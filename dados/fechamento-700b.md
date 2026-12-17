# Corrida dos Primos — fechamento em 700 bilhões de ordinais

Perna de 600 a 700 bilhões de ordinais, rodada em 2026-12-17 a pedido de Joel
("Vamos fazer mais 100 bilhões chegar a 700"), primo a primo, sem pular, a
partir do checkpoint oficial de 600B. Registro completo dos 14 tipos de empate
por padrão e corte exato a cada 1 bilhão de ordinais (601B–700B), conforme
`CONTRATO-REGISTRO.md`.

## Fechamento exato

| | |
|---|---|
| Ordinal | 700.000.000.000 |
| Último primo | 20.738.669.482.799 |
| T1 | 174.999.945.148 |
| T3 | 175.000.067.870 |
| T7 | 175.000.028.598 |
| T9 | 174.999.958.382 |
| Ordem | T3 > T7 > T9 > T1 |
| Líder | T3, margem de 39.272 sobre o T7 |
| Amplitude (1º−4º) | 122.722 |
| Miolo (2º−4º) | 83.450 |
| Triplos acumulados | 282 (nenhum novo no trecho) |
| Quádruplos | 0 |

Invariante conferida: T1+T3+T7+T9+2 = 700.000.000.000.

## Empates do trecho 600B–700B (14 tipos)

- Pares simples: **1.358.445**
  - T1=T9: 784.829
  - T3=T7: 573.616
  - T1=T3: 0 · T1=T7: 0 · T3=T9: 0 · T7=T9: 0
- Duplo-duplos: **0** (ABBA 0 · AABB 0 · ABAB 0)
- Triplos: **0** (T1=T3=T7 0 · T1=T3=T9 0 · T1=T7=T9 0 · T3=T7=T9 0)
- Quádruplo: **0**
- Event ties do trecho: **1.358.445**

O arquivo de eventos (duplo-duplos/triplos/quádruplo um a um) ficou só com o
cabeçalho: nenhum evento desse tipo no trecho.

## Empates acumulados 0–700B (14 tipos)

- Pares simples: **32.368.113**
  - T1=T9: 14.427.706 · T3=T7: 10.168.253 · T1=T7: 2.648.916
  - T1=T3: 1.878.045 · T7=T9: 1.848.548 · T3=T9: 1.396.645
- Duplo-duplos: **847** (ABBA 835 · AABB 12 · ABAB 0)
- Triplos: **282** (T1=T3=T9 111 · T1=T7=T9 80 · T1=T3=T7 64 · T3=T7=T9 27)
- Quádruplo: **0**
- Event ties acumulados: **32.369.242**

## Deserto

Último triplo continua o nº 282, no ordinal 308.379.608.985. Deserto ao
fechar 700B: **391.620.391.015 ordinais** sem triplo — novo recorde,
estendendo o de 291.620.391.015 ao fechar 600B.

## Cortes de 1 bilhão

100 cortes exatos (601B–700B) em `cortes-601-700.csv`, com relatório de cada
bilhão em `relatorios-1b.md`. Nos cortes, T3 liderou 89 e T7 liderou 11;
menor amplitude em corte: 95.541 (604B); menor miolo em corte: 30.927 (674B).
O miolo nunca apertou como nos 574B (7.362) da perna anterior.

## Método e validação

Mesmo motor da perna 500B–600B (`motor_perna.cpp`, roda-30, pré-peneira
7/11/13/17/19, salto de trecho só com prova de que nenhum empate cabe nele;
corte sempre em varredura detalhada), recompilado com os nomes de arquivo da
perna nova. Validação antes da largada: 599B→600B reproduzido exato
(contadores, último primo, zeros de empate). Auditoria do primeiro bloco
(601B) contra o contrato: todos os campos presentes, zeros explícitos, soma
fechando. Depois do fechamento, conferência 699B→700B reproduziu contadores
e último primo exatos; os 100 cortes validados por soma e monotonia.
Tempo de motor: 5.939 s (~99 min) para os 100 bilhões de ordinais, sem
reinício de máquina.

Retomada, se Joel pedir: exatamente dos 700B ordinais, estado em
`estado-final-700b.json` (próximo valor a examinar: 20.738.669.482.800).
