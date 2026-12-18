# Corrida dos Primos — fechamento em 1.8 trilhão de ordinais

Perna de 1.7 trilhão a 1.8 trilhão de ordinais, rodada em 2026-12-18 a
pedido de Joel ("Vamos para 2 trilhões ok já descansou eu também rumo aos
2 trilhões"), primo a primo, sem pular, a partir do checkpoint oficial
de 1700B. Registro completo dos 14 tipos de empate por padrão e corte exato
a cada 1 bilhão de ordinais (1701B–1800B).

## Fechamento exato

| | |
|---|---|
| Ordinal | 1.800.000.000.000 |
| Último primo | 55.088.764.206.233 |
| T1 | 449.999.988.156 |
| T3 | 450.000.064.484 |
| T7 | 450.000.044.364 |
| T9 | 449.999.902.994 |
| Ordem | T3 > T7 > T1 > T9 |
| Líder | T3, margem de 20.120 sobre o T7 |
| Amplitude (1º−4º) | 161.490 |
| Miolo (2º−4º) | 141.370 |
| Triplos acumulados | 291 (0 novos no trecho) |
| Quádruplos | 0 |

Invariante conferida: T1+T3+T7+T9+2 = 1.800.000.000.000.

## Empates do trecho 1.7T–1.8T (14 tipos)

- Pares simples: **1.346.726** (T1=T3 0 · T1=T7 140.597 · T1=T9 125.026 · T3=T7 1.081.103 · T3=T9 0 · T7=T9 0)
- Duplo-duplos: **0** (ABBA 0 · AABB 0 · ABAB 0)
- Triplos: **0** (T1=T3=T7 0 · T1=T3=T9 0 · T1=T7=T9 0 · T3=T7=T9 0)
- Quádruplo: **0**
- Event ties do trecho: **1.346.726**

## Empates acumulados 0–1.8T (14 tipos)

- Pares simples: **57.995.719** (T1=T3 3.503.447 · T1=T7 4.353.515 · T1=T9 23.703.577 · T3=T7 21.053.124 · T3=T9 2.507.101 · T7=T9 2.874.955)
- Duplo-duplos: **899** (ABBA 887, AABB 12, ABAB 0)
- Triplos: **291** (T1=T3=T7 73 · T1=T3=T9 111 · T1=T7=T9 80 · T3=T7=T9 27)
- Quádruplo: **0**
- Event ties: **57.996.909**

## Desertos abertos

- Triplos: **746.299.593.036 ordinais** desde o último triplo
  (ordinal 1.053.700.406.964).
- Duplo-duplos: **113.161.428.834 ordinais** desde o ordinal
  1.686.838.571.166.

## Cortes de 1 bilhão

100 cortes exatos (1701B–1800B) em `cortes-1701-1800.csv`, com relatório
de cada bilhão em `relatorios-1b.md`. Nos cortes, liderança: T3 75, T7 25;
último lugar: T9 84, T1 16; menor amplitude em corte: 124.883
(1715B); maior: 224.488 (1763B); menor miolo em corte: 101.810 (1715B).

## Método e validação

Contrato de registro em `CONTRATO-REGISTRO.md`, escrito antes da largada.
Motor `motor_perna.cpp` (mesmo código validado das pernas anteriores, só
nomes de arquivo): peneira segmentada roda-30, varredura em ordem
estritamente crescente, salto de trecho só com prova de que nenhum empate
cabe nele; corte de 1 bilhão sempre em varredura detalhada, no primo exato.

Validação:
- Antes da perna: 1699B→1700B reproduzido exato (contadores, último primo)
  em `validacao/`.
- Auditoria do primeiro bloco (1701B) contra o contrato: aprovada (14
  tipos com zeros explícitos, soma fechando).
- Depois do fechamento: 1799B→1800B recalculado em `validacao2/`
  reproduziu estado final idêntico.
- 100 cortes validados por soma (T1+T3+T7+T9+2 = ordinal) e monotonia.
- A máquina reiniciou após o fechamento computacional desta perna, antes/durante a publicação no Drive; retomada sem recontar nem pular (conferido: nenhum arquivo da perna estava no Drive).

Retomada, se Joel pedir: exatamente de 1.8T ordinais, estado em
`estado.json` (próximo valor a examinar: 55.088.764.206.234).
GitHub não atualizado nesta perna (só com sim novo de Joel).
