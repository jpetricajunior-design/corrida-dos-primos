# Corrida dos Primos — fechamento em 600 bilhões de ordinais

Perna de 500 a 600 bilhões de ordinais, rodada em 2026-12-16 a pedido de Joel
("relatório a cada bilhão"), primo a primo, sem pular, a partir do checkpoint
oficial de 500B. Registro completo dos 14 tipos de empate por padrão e corte
exato a cada 1 bilhão de ordinais (501B–600B).

## Fechamento exato

| | |
|---|---|
| Ordinal | 600.000.000.000 |
| Último primo | 17.680.139.794.171 |
| T1 | 149.999.943.067 |
| T3 | 150.000.027.206 |
| T7 | 150.000.058.865 |
| T9 | 149.999.970.860 |
| Ordem | T7 > T3 > T9 > T1 |
| Líder | T7, margem de 31.659 sobre o T3 |
| Amplitude (1º−4º) | 115.798 |
| Miolo (2º−4º) | 84.139 |
| Triplos acumulados | 282 (nenhum novo no trecho) |
| Quádruplos | 0 |

Invariante conferida: T1+T3+T7+T9+2 = 600.000.000.000.

## Empates do trecho 500B–600B (14 tipos)

- Pares simples: **2.165.588**
  - T1=T9: 1.202.691
  - T3=T7: 943.686
  - T3=T9: 19.211
  - T1=T3: 0 · T1=T7: 0 · T7=T9: 0
- Duplo-duplos: **0** (ABBA 0 · AABB 0 · ABAB 0)
- Triplos: **0** (T1=T3=T7 0 · T1=T3=T9 0 · T1=T7=T9 0 · T3=T7=T9 0)
- Quádruplo: **0**
- Event ties do trecho: **2.165.588**

O arquivo de eventos (duplo-duplos/triplos/quádruplo um a um) ficou só com o
cabeçalho: nenhum evento desse tipo no trecho.

## Deserto

Último triplo continua o nº 282, no ordinal 308.379.608.985. Deserto ao
fechar 600B: **291.620.391.015 ordinais** sem triplo — maior que o deserto
anterior de 255.686.082.646 ordinais que terminou no triplo 201. Novo recorde
de deserto da corrida.

## Cortes de 1 bilhão

100 cortes exatos (501B–600B) em `cortes-501-600.csv`, com relatório de cada
bilhão em `relatorios-1b.md`. Nos cortes, T7 liderou 71 e T3 liderou 29;
menor amplitude em corte: 57.809 (550B); menor miolo em corte: 7.362 (574B).

## Método e validação

Motor novo `motor_perna.cpp`: peneira segmentada roda-30 com pré-peneira
7/11/13/17/19, duas threads de peneira em lotes de segmentos e varredura em
ordem estritamente crescente. Trechos só são saltados com prova: se a menor
diferença absoluta entre contadores é maior que o ganho máximo de qualquer
terminal no trecho, nenhum empate pode ocorrer dentro dele; caso contrário o
trecho é varrido primo a primo classificando os 14 tipos. Corte de 1 bilhão
sempre cai em varredura detalhada, no primo exato.

Validação antes da perna:
- 499B→499,1B: contadores e último primo idênticos aos conhecidos.
- 308B→308,2B (ilha): contadores, pares simples por padrão (94.176) e os 18
  triplos idênticos ao motor anterior (`motor_recalculo`), evento a evento.

A máquina reiniciou perto do fim; a corrida retomou do checkpoint validado de
594B ordinais sem recontar nem pular (relatórios de 595B–600B mostram o tempo
decorrido desde a retomada). Tempo de motor somado: cerca de 96 minutos para
os 100 bilhões de ordinais.

Retomada, se Joel pedir: exatamente dos 600B ordinais, estado em
`estado-final-600b.json` (próximo valor a examinar: 17.680.139.794.172).
