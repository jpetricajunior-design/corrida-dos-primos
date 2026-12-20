#!/usr/bin/env python3
"""
Corrida em Blocos — terminais de primos.

Regra: percorre os primos a partir do 3 (excluindo o 5), sem pular
nenhum, e agrupa os terminais em blocos. Um bloco fecha no instante
em que os quatro terminais possiveis {1, 3, 7, 9} ja apareceram
dentro dele. O proximo primo comeca um bloco novo.

A cada fechamento de bloco, registra:
    - quem lidera a contagem acumulada (sozinho ou empatado)
    - quadraticos (1+9) contra nao-quadraticos (3+7)
    - recorde de tamanho de bloco
    - maior deserto (sequencia sem cada terminal)

Uso: python3 blocos.py [numero_de_blocos]
Exemplo: python3 blocos.py 10000

Autor: Joel Petrica Junior (20 de dezembro de 2026).
"""
import sys
import numpy as np
TARGET = int(sys.argv[1]) if len(sys.argv) > 1 else 1000000
SEG = 10000000
LIMIT = 10**15
r = int(LIMIT**0.5) + 1
bs = np.ones(r + 1, dtype=bool); bs[:2] = False
for i in range(2, int(r**0.5) + 1):
    if bs[i]: bs[i*i::i] = False
BASE = [int(x) for x in np.flatnonzero(bs) if x >= 3]
def segment_primes(low, high):
    size = (high - low) // 2 + 1
    seg = np.ones(size, dtype=bool)
    for p in BASE:
        if p * p > high: break
        start = max(p * p, ((low + p - 1) // p) * p)
        if start % 2 == 0: start += p
        if start <= high: seg[(start - low) // 2::p] = False
    return low + 2 * np.flatnonzero(seg)
counts={1:0,3:0,7:0,9:0}; sole={1:0,3:0,7:0,9:0}; ties=0; quad_ahead=quad_tie=0
blocks=terminals=0; seen=set(); block=[]; record=0
last_pos={1:0,3:0,7:0,9:0}; desert={1:0,3:0,7:0,9:0}; last_prime=None; done=False
low=3
while not done:
    high=low+SEG-1
    if high%2==0: high-=1
    for p in segment_primes(low,high):
        p=int(p)
        if p==5: continue
        d=p%10; terminals+=1; counts[d]+=1; block.append(d); seen.add(d)
        gap=terminals-last_pos[d]-1
        if gap>desert[d]: desert[d]=gap
        last_pos[d]=terminals
        if len(seen)==4:
            blocks+=1; last_prime=p
            if len(block)>record:
                record=len(block)
                print(f"recorde bloco {blocks} tamanho {record} fecha primo {p} seq {''.join(map(str,block))}")
            mx=max(counts.values()); leaders=[d for d in counts if counts[d]==mx]
            if len(leaders)==1: sole[leaders[0]]+=1
            else: ties+=1
            q=counts[1]+counts[9]; n=counts[3]+counts[7]
            if q>n: quad_ahead+=1
            elif q==n: quad_tie+=1
            seen=set(); block=[]
            if blocks>=TARGET: done=True; break
    low=high+2
print(f"\nblocos {blocks} ultimo primo {last_prime} terminais {terminals}")
print(f"tamanho medio {terminals/blocks:.4f}")
print(f"contagem final 1={counts[1]} 3={counts[3]} 7={counts[7]} 9={counts[9]}")
print(f"lideranca isolada 1={sole[1]} 3={sole[3]} 7={sole[7]} 9={sole[9]} empates={ties}")
print(f"quadratico na frente {quad_ahead} empates {quad_tie} nao-quadratico na frente {blocks-quad_ahead-quad_tie}")
print(f"desertos 1={desert[1]} 3={desert[3]} 7={desert[7]} 9={desert[9]}")
