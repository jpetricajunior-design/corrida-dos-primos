# Corrida dos Primos — fechamento em 1,4 trilhão de ordinais

Perna de 1,3 trilhão a 1,4 trilhão de ordinais, rodada em 2026-12-18 a
pedido de Joel ("Sim, roda a próxima perna de 100 bilhões, de 1,3T a
1,4T"), primo a primo, sem pular, a partir do checkpoint oficial de 1,3T.
Registro completo dos 14 tipos de empate por padrão e corte exato a cada
1 bilhão de ordinais (1301B–1400B).

## Fechamento exato

| | |
|---|---|
| Ordinal | 1.400.000.000.000 |
| Último primo | 42.482.567.965.289 |
| T1 | 349.999.924.001 |
| T3 | 350.000.023.385 |
| T7 | 350.000.112.801 |
| T9 | 349.999.939.811 |
| Ordem | T7 > T3 > T9 > T1 |
| Líder | T7, margem de 89.416 sobre o T3 |
| Amplitude (1º−4º) | 188.800 |
| Miolo (2º−4º) | 99.384 |
| Triplos acumulados | 291 (nenhum novo no trecho) |
| Quádruplos | 0 |

Invariante conferida: T1+T3+T7+T9+2 = 1.400.000.000.000.

## Duplo-duplos novos — o deserto deles também acabou

Vieram **16 duplo-duplos ABBA** em cacho perto de 1377,18B ordinais
(ordinals 1.377.182.530.970 a 1.377.186.459.980), pares separados por
~149 mil. Ledger completo em `eventos-1300-1400.csv`. O deserto de
duplo-duplos fechou em **476.830.640.324 ordinais** (900.351.890.646 →
1.377.182.530.970); deserto aberto ao fechar 1,4T: 22.813.540.020
ordinais desde o último (ordinal 1.377.186.459.980).

Nenhum triplo novo: deserto aberto de triplos de **346.299.593.036**
ordinais desde o triplo 291 (ordinal 1.053.700.406.964).

## Empates do trecho 1,3T–1,4T (14 tipos)

- Pares simples: **3.833.665**
  - T1=T9: 2.814.666
  - T3=T7: 1.018.999
  - T1=T3: 0 · T1=T7: 0 · T3=T9: 0 · T7=T9: 0
- Duplo-duplos: **16** (ABBA 16 · AABB 0 · ABAB 0)
- Triplos: **0** (T1=T3=T7 0 · T1=T3=T9 0 · T1=T7=T9 0 · T3=T7=T9 0)
- Quádruplo: **0**
- Event ties do trecho: **3.833.681**

## Empates acumulados 0–1,4T (14 tipos)

- Pares simples: **50.364.621** (T1=T9 20.586.401 · T3=T7 16.817.569 ·
  T1=T7 4.212.918 · T1=T3 3.503.447 · T7=T9 2.874.955 · T3=T9 2.369.331)
- Duplo-duplos: **888** (ABBA 876, AABB 12, ABAB 0)
- Triplos: **291** (T1=T3=T9 111 · T1=T7=T9 80 · T1=T3=T7 73 ·
  T3=T7=T9 27)
- Quádruplo: **0**
- Event ties: **50.365.800**

## Cortes de 1 bilhão

100 cortes exatos (1301B–1400B) em `cortes-1301-1400.csv`, com relatório
de cada bilhão em `relatorios-1b.md`. Nos cortes, T7 liderou 95 e T3
liderou 5; último lugar T1 em 54, T9 em 46; menor amplitude em corte:
82.603 (1362B); maior: 188.800 (1400B); menor miolo em corte: 57.219
(1349B).

## Método e validação

Contrato de registro em `CONTRATO-REGISTRO.md`, escrito antes da largada.
Motor `motor_perna.cpp` (mesmo código validado das pernas anteriores, só
nomes de arquivo): peneira segmentada roda-30, varredura em ordem
estritamente crescente, salto de trecho só com prova de que nenhum empate
cabe nele; corte de 1 bilhão sempre em varredura detalhada, no primo exato.

Validação:
- Antes da perna: 1299B→1,3T reproduzido exato (contadores, último primo,
  pares do bilhão) em `validacao/`.
- Auditoria do primeiro bloco (1301B) contra o contrato: aprovada (14
  tipos com zeros explícitos, soma fechando).
- Depois do fechamento: 1399B→1,4T recalculado em `validacao2/`
  reproduziu estado final idêntico.
- 100 cortes validados por soma (T1+T3+T7+T9+2 = ordinal) e monotonia.
- A máquina reiniciou no meio da perna; a corrida retomou do checkpoint
  validado de 1343B sem recontar nem pular.

Retomada, se Joel pedir: exatamente de 1,4T ordinais, estado em
`estado.json` (próximo valor a examinar: 42.482.567.965.290).
GitHub não atualizado nesta perna (só com sim novo de Joel).
