# Corrida dos Primos — fechamento em 800 bilhões de ordinais

Perna de 700 a 800 bilhões de ordinais, rodada em 2026-12-17 a pedido de Joel
("Vamos subir para 800 bilhões"), primo a primo, sem pular, a partir do
checkpoint oficial de 700B. Registro completo dos 14 tipos de empate por
padrão e corte exato a cada 1 bilhão de ordinais (701B–800B), conforme
`CONTRATO-REGISTRO.md`.

## Fechamento exato

| | |
|---|---|
| Ordinal | 800.000.000.000 |
| Último primo | 23.812.036.414.963 |
| T1 | 199.999.930.181 |
| T3 | 199.999.994.852 |
| T7 | 200.000.045.304 |
| T9 | 200.000.029.661 |
| Ordem | T7 > T9 > T3 > T1 |
| Líder | T7, margem de 15.643 sobre o T9 |
| Amplitude (1º−4º) | 115.123 |
| Miolo (2º−4º) | 99.480 |
| Triplos acumulados | 282 (nenhum novo no trecho) |
| Quádruplos | 0 |

Invariante conferida: T1+T3+T7+T9+2 = 800.000.000.000.

## Empates do trecho 700B–800B (14 tipos)

- Pares simples: **2.019.946**
  - T7=T9: 781.786
  - T3=T7: 650.184
  - T3=T9: 587.976
  - T1=T3: 0 · T1=T7: 0 · T1=T9: 0
- Duplo-duplos: **0** (ABBA 0 · AABB 0 · ABAB 0)
- Triplos: **0** (T1=T3=T7 0 · T1=T3=T9 0 · T1=T7=T9 0 · T3=T7=T9 0)
- Quádruplo: **0**
- Event ties do trecho: **2.019.946**

O arquivo de eventos (duplo-duplos/triplos/quádruplo um a um) ficou só com o
cabeçalho: nenhum evento desse tipo no trecho.

## Empates acumulados 0–800B (14 tipos)

- Pares simples: **34.388.059**
  - T1=T9: 14.427.706 · T3=T7: 10.818.437 · T1=T7: 2.648.916
  - T1=T3: 1.878.045 · T7=T9: 2.630.334 · T3=T9: 1.984.621
- Duplo-duplos: **847** (ABBA 835 · AABB 12 · ABAB 0)
- Triplos: **282** (T1=T3=T9 111 · T1=T7=T9 80 · T1=T3=T7 64 · T3=T7=T9 27)
- Quádruplo: **0**
- Event ties: **34.389.188**

## Deserto

Último triplo continua o nº 282, no ordinal 308.379.608.985. Deserto ao
fechar 800B: **491.620.391.015 ordinais** sem triplo — novo recorde,
estendendo o de 391.620.391.015 dos 700B.

## Cortes de 1 bilhão

100 cortes exatos (701B–800B) em `cortes-701-800.csv`, com relatório de cada
bilhão em `relatorios-1b.md`. Nos cortes, T3 liderou 62, T9 liderou 21 e
T7 liderou 17; menor amplitude em corte: 109.720 (799B); menor miolo em
corte: 78.153 (708B) — nunca apertou.

## Método e validação

Motor `motor_perna.cpp` (mesmo código validado das pernas 500–600 e
600–700, só nomes de arquivo): peneira segmentada roda-30 com pré-peneira
7/11/13/17/19, duas threads de peneira e varredura em ordem estritamente
crescente, com salto de trecho só com prova de que nenhum empate cabe nele;
corte de 1 bilhão sempre em varredura detalhada, no primo exato.

Validação:
- Antes da largada: 699B→700B reproduzido exato em `validacao/`
  (contadores, último primo, zeros de empate).
- Auditoria do primeiro bloco (701B) contra o contrato aprovada antes de
  seguir para 800B.
- Depois do fechamento: conferência 799B→800B em `validacao2/` reproduziu
  contadores e último primo exatos; 100 cortes validados por soma e
  monotonia.

A máquina reiniciou no meio da perna; a corrida retomou do checkpoint
validado de 753B ordinais sem recontar nem pular (runner trunca saídas além
do estado ao retomar).

Retomada, se Joel pedir: exatamente dos 800B ordinais, estado em
`estado.json` (próximo valor a examinar: 23.812.036.414.964).

Publicação: Drive pasta 01 com leitura de volta. GitHub NÃO publicado nesta
perna (push dos 700B recusado no cartão de aprovação em 2026-12-17; sem sim
explícito de Joel para retentar) — arquivos prontos no espelho local.
