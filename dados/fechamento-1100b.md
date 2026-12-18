# Corrida dos Primos — fechamento em 1,1 trilhão de ordinais

Perna de 1 trilhão a 1,1 trilhão de ordinais, rodada em 2026-12-17/18 a
pedido de Joel ("Sim, roda a próxima perna de 100 bilhões rumo a
1,5 trilhão"), primo a primo, sem pular, a partir do checkpoint oficial
de 1T. Registro completo dos 14 tipos de empate por padrão e corte exato
a cada 1 bilhão de ordinais (1001B–1100B).

## Fechamento exato

| | |
|---|---|
| Ordinal | 1.100.000.000.000 |
| Último primo | 33.104.443.604.521 |
| T1 | 275.000.028.873 |
| T3 | 275.000.048.240 |
| T7 | 275.000.045.264 |
| T9 | 274.999.877.621 |
| Ordem | T3 > T7 > T1 > T9 |
| Líder | T3, margem de 2.976 sobre o T7 |
| Amplitude (1º−4º) | 170.619 |
| Miolo (2º−4º) | 167.643 |
| Triplos acumulados | 291 (9 novos no trecho) |
| Quádruplos | 0 |

Invariante conferida: T1+T3+T7+T9+2 = 1.100.000.000.000.

## Triplos novos — o deserto acabou

O deserto recorde de triplos fechou em **723.193.137.778 ordinais**
(308.379.608.985 → 1.031.572.746.763). Vieram 9 triplos novos, todos no
padrão **T1=T3=T7** com o T9 atrás (61.283 a 100.354), em dois cachos:

| nº | ordinal | primo | T1=T3=T7 | T9 atrás |
|---|---|---|---|---|
| 283 | 1.031.572.746.763 | 30.976.504.019.467 | 257.893.202.011 | 61.283 |
| 284 | 1.031.585.523.390 | 30.976.900.787.177 | 257.896.396.340 | 61.972 |
| 285 | 1.031.585.523.391 | 30.976.900.787.269 | 257.896.396.340 | 61.971 |
| 286 | 1.031.585.523.392 | 30.976.900.787.279 | 257.896.396.340 | 61.970 |
| 287 | 1.053.700.404.826 | 31.664.127.024.581 | 263.425.126.286 | 100.320 |
| 288 | 1.053.700.404.830 | 31.664.127.024.613 | 263.425.126.287 | 100.320 |
| 289 | 1.053.700.404.831 | 31.664.127.024.689 | 263.425.126.287 | 100.319 |
| 290 | 1.053.700.406.948 | 31.664.127.091.483 | 263.425.126.825 | 100.354 |
| 291 | 1.053.700.406.964 | 31.664.127.091.951 | 263.425.126.829 | 100.354 |

Ledger completo em `eventos-1000-1100.csv`. Deserto aberto ao fechar
1,1T: 46.299.593.036 ordinais desde o triplo 291.

## Empates do trecho 1T–1,1T (14 tipos)

- Pares simples: **4.213.320**
  - T3=T7: 2.004.779
  - T1=T7: 1.564.002
  - T1=T3: 644.539
  - T1=T9: 0 · T3=T9: 0 · T7=T9: 0
- Duplo-duplos: **0** (ABBA 0 · AABB 0 · ABAB 0) — deserto aberto de
  duplo-duplos: 199.648.109.354 ordinais desde o ordinal 900.351.890.646.
- Triplos: **9** (T1=T3=T7 9 · T1=T3=T9 0 · T1=T7=T9 0 · T3=T7=T9 0)
- Quádruplo: **0**
- Event ties do trecho: **4.213.329**

## Empates acumulados 0–1,1T (14 tipos)

- Pares simples: **43.727.610** (T1=T9 15.985.024 · T3=T7 14.781.935 ·
  T1=T7 4.212.918 · T1=T3 3.503.447 · T7=T9 2.874.955 · T3=T9 2.369.331)
- Duplo-duplos: **872** (ABBA 860 · AABB 12 · ABAB 0)
- Triplos: **291** (T1=T3=T9 111 · T1=T7=T9 80 · T1=T3=T7 73 ·
  T3=T7=T9 27)
- Quádruplo: **0**
- Event ties: **43.728.773**

## Cortes de 1 bilhão

100 cortes exatos (1001B–1100B) em `cortes-1001-1100.csv`, com relatório
de cada bilhão em `relatorios-1b.md`. Nos cortes, T3 liderou 67, T7
liderou 31 e T1 liderou 2; T9 ficou em último nos 100 cortes; menor
amplitude em corte: 52.814 (1022B); maior: 184.484 (1097B); menor miolo
em corte: 30.912 (1007B).

## Método e validação

Contrato de registro em `CONTRATO-REGISTRO.md`, escrito antes da largada.
Motor `motor_perna.cpp` (mesmo código validado das pernas anteriores, só
nomes de arquivo): peneira segmentada roda-30, varredura em ordem
estritamente crescente, salto de trecho só com prova de que nenhum empate
cabe nele; corte de 1 bilhão sempre em varredura detalhada, no primo exato.

Validação:
- Antes da perna: 999B→1T reproduzido exato (contadores, último primo,
  pares do bilhão) em `validacao/`.
- Auditoria do primeiro bloco (1001B) contra o contrato: aprovada (14
  tipos com zeros explícitos, soma fechando).
- Depois do fechamento: 1099B→1,1T recalculado em `validacao2/`
  reproduziu estado final idêntico.
- 100 cortes validados por soma (T1+T3+T7+T9+2 = ordinal) e monotonia.
- A máquina reiniciou no meio da perna; a corrida retomou do checkpoint
  validado de 1083B sem recontar nem pular.

Retomada, se Joel pedir: exatamente de 1,1T ordinais, estado em
`estado.json` (próximo valor a examinar: 33.104.443.604.522).
Publicado no GitHub em 18 de dezembro de 2026, com o sim de Joel (triplo novo sobe, pela regra dele).
