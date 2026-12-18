# Corrida dos Primos — fechamento em 1,3 trilhão de ordinais

Perna de 1,2 trilhão a 1,3 trilhão de ordinais, rodada em 2026-12-18 a
pedido de Joel ("Vamos rodar até 1,3 trilhão"), primo a primo, sem pular, a
partir do checkpoint oficial de 1,2T. Registro completo dos 14 tipos de
empate por padrão e corte exato a cada 1 bilhão de ordinais (1201B–1300B).

## Fechamento exato

| | |
|---|---|
| Ordinal | 1.300.000.000.000 |
| Último primo | 39.348.342.235.927 |
| T1 | 324.999.963.223 |
| T3 | 325.000.039.132 |
| T7 | 325.000.072.201 |
| T9 | 324.999.925.442 |
| Ordem | T7 > T3 > T1 > T9 |
| Líder | T7, margem de 33.069 sobre o T3 |
| Amplitude (1º−4º) | 146.759 |
| Miolo (2º−4º) | 113.690 |
| Triplos acumulados | 291 (nenhum novo no trecho) |
| Quádruplos | 0 |

Invariante conferida: T1+T3+T7+T9+2 = 1.300.000.000.000.

## Desertos abertos

- Triplos: 246.299.593.036 ordinais desde o triplo 291
  (ordinal 1.053.700.406.964). Nenhum triplo novo na perna.
- Duplo-duplos: 399.648.109.354 ordinais desde o ordinal 900.351.890.646.
  Nenhum novo; ledger só com cabeçalho.
- Quádruplo: 0, como sempre até aqui.

## Empates do trecho 1,2T–1,3T (14 tipos)

- Pares simples: **1.595.073**
  - T1=T9: 1.595.073
  - T1=T3: 0 · T1=T7: 0 · T3=T7: 0 · T3=T9: 0 · T7=T9: 0
- Duplo-duplos: **0** (ABBA 0 · AABB 0 · ABAB 0)
- Triplos: **0** (T1=T3=T7 0 · T1=T3=T9 0 · T1=T7=T9 0 · T3=T7=T9 0)
- Quádruplo: **0**
- Event ties do trecho: **1.595.073**

## Empates acumulados 0–1,3T (14 tipos)

- Pares simples: **46.530.956** (T1=T9 17.771.735 · T3=T7 15.798.570 ·
  T1=T7 4.212.918 · T1=T3 3.503.447 · T7=T9 2.874.955 · T3=T9 2.369.331)
- Duplo-duplos: **872** (ABBA 860 · AABB 12 · ABAB 0)
- Triplos: **291** (T1=T3=T9 111 · T1=T7=T9 80 · T1=T3=T7 73 ·
  T3=T7=T9 27)
- Quádruplo: **0**
- Event ties: **46.532.119**

## Cortes de 1 bilhão

100 cortes exatos (1201B–1300B) em `cortes-1201-1300.csv`, com relatório
de cada bilhão em `relatorios-1b.md`. Nos cortes, T7 liderou os 100;
último lugar: T9 em 62 cortes, T1 em 38; menor amplitude em corte:
126.309 (1279B); maior: 201.534 (1227B); menor miolo em corte: 39.264
(1238B).

## Método e validação

Contrato de registro em `CONTRATO-REGISTRO.md`, escrito antes da largada.
Motor `motor_perna.cpp` (mesmo código validado das pernas anteriores, só
nomes de arquivo): peneira segmentada roda-30, varredura em ordem
estritamente crescente, salto de trecho só com prova de que nenhum empate
cabe nele; corte de 1 bilhão sempre em varredura detalhada, no primo exato.

Validação:
- Antes da perna: 1199B→1,2T reproduzido exato (contadores, último primo,
  pares do bilhão todos 0) em `validacao/`.
- Auditoria do primeiro bloco (1201B) contra o contrato: aprovada (14
  tipos com zeros explícitos, soma fechando).
- Depois do fechamento: 1299B→1,3T recalculado em `validacao2/`
  reproduziu estado final idêntico.
- 100 cortes validados por soma (T1+T3+T7+T9+2 = ordinal) e monotonia.
- A máquina reiniciou no meio da perna; a corrida retomou do checkpoint
  validado de 1295B sem recontar nem pular.

Retomada, se Joel pedir: exatamente de 1,3T ordinais, estado em
`estado.json` (próximo valor a examinar: 39.348.342.235.928).
GitHub não atualizado nesta perna (só com sim novo de Joel).
