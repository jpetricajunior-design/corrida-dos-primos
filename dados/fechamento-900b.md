# Corrida dos Primos — fechamento em 900 bilhões de ordinais

Perna de 800 a 900 bilhões de ordinais, rodada em 2026-12-17 a pedido de Joel
("Sobe para 900 bilhões"), primo a primo, sem pular, a partir do checkpoint
oficial de 800B. Registro completo dos 14 tipos de empate por padrão e corte
exato a cada 1 bilhão de ordinais (801B–900B).

## Fechamento exato

| | |
|---|---|
| Ordinal | 900.000.000.000 |
| Último primo | 26.898.370.231.697 |
| T1 | 224.999.980.521 |
| T3 | 225.000.022.749 |
| T7 | 225.000.030.240 |
| T9 | 224.999.966.488 |
| Ordem | T7 > T3 > T1 > T9 |
| Líder | T7, margem de 7.491 sobre o T3 |
| Amplitude (1º−4º) | 63.752 |
| Miolo (2º−4º) | 56.261 |
| Triplos acumulados | 282 (nenhum novo no trecho) |
| Quádruplos | 0 |

Invariante conferida: T1+T3+T7+T9+2 = 900.000.000.000.

## Empates do trecho 800B–900B (14 tipos)

- Pares simples: **1.880.252**
  - T3=T7: 954.068
  - T3=T9: 384.710
  - T1=T9: 296.853
  - T7=T9: 244.621
  - T1=T3: 0 · T1=T7: 0
- Duplo-duplos: **3** (ABBA 3 · AABB 0 · ABAB 0) — primeiros desde os
  12 AABB de ~364B; ledger em `eventos-800-900.csv`:
  - ordinal 899.265.754.830, primo 26.875.666.342.597 (T1=T9, T3=T7, pares a 53.758)
  - ordinal 899.265.892.708, primo 26.875.670.611.123 (pares a 53.685)
  - ordinal 899.265.897.478, primo 26.875.670.755.511 (pares a 53.700)
- Triplos: **0** (T1=T3=T7 0 · T1=T3=T9 0 · T1=T7=T9 0 · T3=T7=T9 0)
- Quádruplo: **0**
- Event ties do trecho: **1.880.255**

## Empates acumulados 0–900B (14 tipos)

- Pares simples: **36.268.311** (T1=T9 14.724.559 · T3=T7 11.772.505 ·
  T7=T9 2.874.955 · T1=T7 2.648.916 · T3=T9 2.369.331 · T1=T3 1.878.045)
- Duplo-duplos: **850** (ABBA 838 · AABB 12 · ABAB 0)
- Triplos: **282** (T1=T3=T9 111 · T1=T7=T9 80 · T1=T3=T7 64 · T3=T7=T9 27)
- Quádruplo: **0**
- Event ties: **36.269.443**

## Deserto

Último triplo continua o nº 282, no ordinal 308.379.608.985. Deserto ao
fechar 900B: **591.620.391.015 ordinais** sem triplo — novo recorde,
bem acima do deserto anterior de 255.686.082.646 ordinais.

## Cortes de 1 bilhão

100 cortes exatos (801B–900B) em `cortes-801-900.csv`, com relatório de cada
bilhão em `relatorios-1b.md`. Nos cortes, T3 liderou 60 e T7 liderou 40;
T1 ficou em último em 95 e T9 em 5; menor amplitude em corte: 53.631 (895B);
menor miolo em corte: 36.151 (892B).

## Método e validação

Contrato de registro em `CONTRATO-REGISTRO.md`, escrito antes da largada.
Motor `motor_perna.cpp` (mesmo código validado das pernas anteriores, só
nomes de arquivo): peneira segmentada roda-30, varredura em ordem
estritamente crescente, salto de trecho só com prova de que nenhum empate
cabe nele; corte de 1 bilhão sempre em varredura detalhada, no primo exato.

Validação:
- Antes da perna: 799B→800B reproduzido exato (contadores, último primo,
  zeros de empate) em `validacao/`.
- Auditoria do primeiro bloco (801B) contra o contrato: aprovada.
- Depois do fechamento: 899B→900B recalculado em `validacao2/` reproduziu
  contadores, último primo, pares do bilhão e os 3 duplo-duplos ABBA
  evento a evento.
- 100 cortes validados por soma (T1+T3+T7+T9+2 = ordinal) e monotonia.
- Tempo de motor: ~53 min para os 100 bilhões (801B isolado + 802B–900B),
  sem queda de máquina.

Retomada, se Joel pedir: exatamente dos 900B ordinais, estado em
`estado.json` (próximo valor a examinar: 26.898.370.231.698).
