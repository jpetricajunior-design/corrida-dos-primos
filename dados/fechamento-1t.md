# Corrida dos Primos — fechamento em 1 trilhão de ordinais

Perna de 900 bilhões a 1 trilhão de ordinais, rodada em 2026-12-17 a pedido
de Joel ("Vamos subir 1 trilhão será um marco será um banco de dados de
respeito não acha"), primo a primo, sem pular, a partir do checkpoint
oficial de 900B. Registro completo dos 14 tipos de empate por padrão e corte
exato a cada 1 bilhão de ordinais (901B–1000B).

## Fechamento exato

| | |
|---|---|
| Ordinal | 1.000.000.000.000 |
| Último primo | 29.996.224.275.833 |
| T1 | 249.999.976.990 |
| T3 | 250.000.009.260 |
| T7 | 250.000.051.446 |
| T9 | 249.999.962.302 |
| Ordem | T7 > T3 > T1 > T9 |
| Líder | T7, margem de 42.186 sobre o T3 |
| Amplitude (1º−4º) | 89.144 |
| Miolo (2º−4º) | 46.958 |
| Triplos acumulados | 282 (nenhum novo no trecho) |
| Quádruplos | 0 |

Invariante conferida: T1+T3+T7+T9+2 = 1.000.000.000.000.

## Empates do trecho 900B–1T (14 tipos)

- Pares simples: **3.245.979**
  - T1=T9: 1.260.465
  - T3=T7: 1.004.651
  - T1=T3: 980.863
  - T1=T7: 0 · T3=T9: 0 · T7=T9: 0
- Duplo-duplos: **22** (ABBA 22 · AABB 0 · ABAB 0) — todos em cacho logo no
  primeiro bilhão, entre os ordinais 900.351.163.408 e 900.351.890.646,
  pares separados por ~59,7 mil; ledger em `eventos-900-1000.csv`.
- Triplos: **0** (T1=T3=T7 0 · T1=T3=T9 0 · T1=T7=T9 0 · T3=T7=T9 0)
- Quádruplo: **0**
- Event ties do trecho: **3.246.001**

## Empates acumulados 0–1T (14 tipos)

- Pares simples: **39.514.290** (T1=T9 15.985.024 · T3=T7 12.777.156 ·
  T1=T3 2.858.908 · T7=T9 2.874.955 · T1=T7 2.648.916 · T3=T9 2.369.331)
- Duplo-duplos: **872** (ABBA 860 · AABB 12 · ABAB 0)
- Triplos: **282** (T1=T3=T9 111 · T1=T7=T9 80 · T1=T3=T7 64 · T3=T7=T9 27)
- Quádruplo: **0**
- Event ties: **39.515.444**

## Deserto

Último triplo continua o nº 282, no ordinal 308.379.608.985. Deserto ao
fechar 1T: **691.620.391.015 ordinais** sem triplo — novo recorde, bem
acima do deserto anterior de 255.686.082.646 ordinais.

## Cortes de 1 bilhão

100 cortes exatos (901B–1000B) em `cortes-901-1000.csv`, com relatório de
cada bilhão em `relatorios-1b.md`. Nos cortes, T7 liderou 92 e T3 liderou 8;
T9 ficou em último em 76 e T1 em 24; menor amplitude em corte: 58.276
(903B); menor miolo em corte: 27.957 (988B).

## Método e validação

Contrato de registro em `CONTRATO-REGISTRO.md`, escrito antes da largada.
Motor `motor_perna.cpp` (mesmo código validado das pernas anteriores, só
nomes de arquivo): peneira segmentada roda-30, varredura em ordem
estritamente crescente, salto de trecho só com prova de que nenhum empate
cabe nele; corte de 1 bilhão sempre em varredura detalhada, no primo exato.

Validação:
- Antes da perna: 899B→900B reproduzido exato (contadores, último primo,
  pares do bilhão e os 3 duplo-duplos ABBA evento a evento) em `validacao/`.
- Auditoria do primeiro bloco (901B) contra o contrato: aprovada (os 22
  ABBA do cacho já estavam no ledger, somas fechando).
- Depois do fechamento: 999B→1T recalculado em `validacao2/` reproduziu
  contadores e último primo exatos, com zeros de empate no bilhão final.
- 100 cortes validados por soma (T1+T3+T7+T9+2 = ordinal) e monotonia.
- A máquina reiniciou no meio da perna; a corrida retomou do checkpoint
  validado de 946B sem recontar nem pular.

Retomada, se Joel pedir: exatamente de 1T ordinais, estado em
`estado.json` (próximo valor a examinar: 29.996.224.275.834).
