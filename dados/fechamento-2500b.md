# Corrida dos Primos — fechamento em 2.5 trilhão de ordinais

Perna de 2.4 trilhão a 2.5 trilhão de ordinais, retomada em
2026-12-24 por ordem de Joel (correr até 3 trilhões de ordinais),
primo a primo, sem pular, a partir do checkpoint oficial
de 2400B. Registro completo dos 14 tipos de empate por padrão e corte exato
a cada 1 bilhão de ordinais (2401B–2500B).

## Fechamento exato

| | |
|---|---|
| Ordinal | 2.500.000.000.000 |
| Último primo | 77.362.086.801.983 |
| T1 | 624.999.880.182 |
| T3 | 625.000.168.433 |
| T7 | 625.000.044.200 |
| T9 | 624.999.907.183 |
| Ordem | T3 > T7 > T9 > T1 |
| Líder | T3, margem de 124.233 sobre o T7 |
| Amplitude (1º−4º) | 288.251 |
| Miolo (2º−4º) | 164.018 |
| Triplos acumulados | 291 (0 novos no trecho) |
| Quádruplos | 0 |

Invariante conferida: T1+T3+T7+T9+2 = 2.500.000.000.000.

## Empates do trecho 2.4T–2.5T (14 tipos)

- Pares simples: **1.107.917** (T1=T3 0 · T1=T7 386.624 · T1=T9 36.762 · T3=T7 0 · T3=T9 334.544 · T7=T9 349.987)
- Duplo-duplos: **0** (ABBA 0 · AABB 0 · ABAB 0)
- Triplos: **0** (T1=T3=T7 0 · T1=T3=T9 0 · T1=T7=T9 0 · T3=T7=T9 0)
- Quádruplo: **0**
- Event ties do trecho: **1.107.917**

## Empates acumulados 0–2.5T (14 tipos)

- Pares simples: **70.879.731** (T1=T3 3.620.004 · T1=T7 6.125.313 · T1=T9 26.366.676 · T3=T7 24.270.988 · T3=T9 3.214.160 · T7=T9 7.282.590)
- Duplo-duplos: **899** (ABBA 887, AABB 12, ABAB 0)
- Triplos: **291** (T1=T3=T7 73 · T1=T3=T9 111 · T1=T7=T9 80 · T3=T7=T9 27)
- Quádruplo: **0**
- Event ties: **70.880.921**

## Liderança do trecho

- Líder ao fechar: T3 (margem 124.233).
- Tomadas de 1º isolado no trecho: T1 0 · T3 84.192 · T7 0 · T9 83.060.
- Tempo em 1º isolado no trecho (ordinais): T1 0 · T3 91.705.758.580 · T7 0 · T9 8.293.906.876.
- Empates de liderança no trecho: 334.544 ordinais em 167.252 episódios (por conjunto em `estado.json`).
- Conferência: tempo isolado + ordinais de empate = 100.000.000.000 (trecho de 100.000.000.000 ordinais).

## Desertos abertos

- Triplos: **1.446.299.593.036 ordinais** desde o último triplo
  (ordinal 1.053.700.406.964).
- Duplo-duplos: **813.161.428.834 ordinais** desde o ordinal
  1.686.838.571.166.

## Cortes de 1 bilhão

100 cortes exatos (2401B–2500B) em `cortes-2401-2500.csv`, com relatório
de cada bilhão em `relatorios-1b.md`. Nos cortes, liderança: T3 91, T9 9;
último lugar: T1 95, T7 4, T9 1; menor amplitude em corte: 114.333
(2401B); maior: 312.140 (2498B); menor miolo em corte: 34.860 (2449B).

## Método e validação

Contrato de registro em `CONTRATO-REGISTRO.md`, escrito antes da largada.
Motor `motor_perna.cpp` (mesmo código validado das pernas anteriores, só
nomes de arquivo): peneira segmentada roda-30, varredura em ordem
estritamente crescente, salto de trecho só com prova de que nenhum empate
cabe nele; corte de 1 bilhão sempre em varredura detalhada, no primo exato.

Validação:
- Antes da perna: 2399B→2400B reproduzido exato (contadores, último primo)
  em `validacao/`.
- Auditoria do primeiro bloco (2401B) contra o contrato: aprovada (14
  tipos com zeros explícitos, soma fechando).
- Depois do fechamento: 2499B→2500B recalculado em `validacao2/`
  reproduziu estado final idêntico.
- 100 cortes validados por soma (T1+T3+T7+T9+2 = ordinal) e monotonia.
- Sem reinício de máquina nesta perna (ou retomada do checkpoint, ver log).

Estado em `estado.json` (próximo valor a examinar: 77.362.086.801.984).
Drive: arquivos da perna sobem sem lacunas pela autorização permanente de
Joel, com MD5/leitura de volta; prova em `drive-publicado.json`.
GitHub/Instagram: nada sem sim novo de Joel.
