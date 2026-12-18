# Corrida dos Primos — fechamento em 1,5 trilhão de ordinais

Perna de 1,4 trilhão a 1,5 trilhão de ordinais, rodada em 2026-12-18 a
pedido de Joel ("Roda até 1,5 trilhão para fechar ok, daí vc descansa"),
primo a primo, sem pular, a partir do checkpoint oficial de 1,4T.
Registro completo dos 14 tipos de empate por padrão e corte exato a cada
1 bilhão de ordinais (1401B–1500B).

## Fechamento exato

| | |
|---|---|
| Ordinal | 1.500.000.000.000 |
| Último primo | 45.624.190.113.149 |
| T1 | 374.999.958.195 |
| T3 | 375.000.035.490 |
| T7 | 375.000.126.803 |
| T9 | 374.999.879.510 |
| Ordem | T7 > T3 > T1 > T9 |
| Líder | T7, margem de 91.313 sobre o T3 |
| Amplitude (1º−4º) | 247.293 |
| Miolo (2º−4º) | 155.980 |
| Triplos acumulados | 291 (nenhum novo no trecho) |
| Quádruplos | 0 |

Invariante conferida: T1+T3+T7+T9+2 = 1.500.000.000.000.

## Empates do trecho 1,4T–1,5T (14 tipos)

- Pares simples: **704.918**
  - T1=T9: 567.148
  - T3=T9: 137.770
  - T1=T3: 0 · T1=T7: 0 · T3=T7: 0 · T7=T9: 0
- Duplo-duplos: **0** (ABBA 0 · AABB 0 · ABAB 0) — ledger
  `eventos-1400-1500.csv` só com cabeçalho.
- Triplos: **0** (T1=T3=T7 0 · T1=T3=T9 0 · T1=T7=T9 0 · T3=T7=T9 0)
- Quádruplo: **0**
- Event ties do trecho: **704.918**

## Empates acumulados 0–1,5T (14 tipos)

- Pares simples: **51.069.539** (T1=T9 21.153.549 · T3=T7 16.817.569 ·
  T1=T7 4.212.918 · T1=T3 3.503.447 · T7=T9 2.874.955 · T3=T9 2.507.101)
- Duplo-duplos: **888** (ABBA 876, AABB 12, ABAB 0)
- Triplos: **291** (T1=T3=T9 111 · T1=T7=T9 80 · T1=T3=T7 73 ·
  T3=T7=T9 27)
- Quádruplo: **0**
- Event ties: **51.070.718**

## Desertos abertos

- Triplos: **446.299.593.036 ordinais** desde o triplo 291
  (ordinal 1.053.700.406.964).
- Duplo-duplos: **122.813.540.020 ordinais** desde o ordinal
  1.377.186.459.980.

## Cortes de 1 bilhão

100 cortes exatos (1401B–1500B) em `cortes-1401-1500.csv`, com relatório
de cada bilhão em `relatorios-1b.md`. Nos cortes, T7 liderou os 100;
último lugar T1 em 50 e T9 em 50; menor amplitude em corte: 173.157
(1460B); maior: 250.537 (1408B); menor miolo em corte: 39.326 (1438B).

## Método e validação

Contrato de registro em `CONTRATO-REGISTRO.md`, escrito antes da largada.
Motor `motor_perna.cpp` (mesmo código validado das pernas anteriores, só
nomes de arquivo): peneira segmentada roda-30, varredura em ordem
estritamente crescente, salto de trecho só com prova de que nenhum empate
cabe nele; corte de 1 bilhão sempre em varredura detalhada, no primo exato.

Validação:
- Antes da perna: 1399B→1,4T reproduzido exato (contadores, último primo,
  pares do bilhão: todos 0) em `validacao/`.
- Auditoria do primeiro bloco (1401B) contra o contrato: aprovada (14
  tipos com zeros explícitos, soma fechando).
- Depois do fechamento: 1499B→1,5T recalculado em `validacao2/`
  reproduziu estado final idêntico.
- 100 cortes validados por soma (T1+T3+T7+T9+2 = ordinal) e monotonia.
- Sem reinício de máquina nesta perna (~58 min de motor).

Retomada, se Joel pedir: exatamente de 1,5T ordinais, estado em
`estado.json` (próximo valor a examinar: 45.624.190.113.150).
GitHub não atualizado nesta perna (só com sim novo de Joel).
Depois do fechamento, nada rodando.
