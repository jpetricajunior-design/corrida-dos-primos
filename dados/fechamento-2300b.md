# Corrida dos Primos — fechamento em 2.3 trilhão de ordinais

Perna de 2.2 trilhão a 2.3 trilhão de ordinais, retomada em
2026-12-24 por ordem de Joel (correr até 3 trilhões de ordinais),
primo a primo, sem pular, a partir do checkpoint oficial
de 2200B. Registro completo dos 14 tipos de empate por padrão e corte exato
a cada 1 bilhão de ordinais (2201B–2300B).

## Fechamento exato

| | |
|---|---|
| Ordinal | 2.300.000.000.000 |
| Último primo | 70.974.678.104.597 |
| T1 | 574.999.907.652 |
| T3 | 575.000.117.102 |
| T7 | 574.999.972.546 |
| T9 | 575.000.002.698 |
| Ordem | T3 > T9 > T7 > T1 |
| Líder | T3, margem de 114.404 sobre o T9 |
| Amplitude (1º−4º) | 209.450 |
| Miolo (2º−4º) | 95.046 |
| Triplos acumulados | 291 (0 novos no trecho) |
| Quádruplos | 0 |

Invariante conferida: T1+T3+T7+T9+2 = 2.300.000.000.000.

## Empates do trecho 2.2T–2.3T (14 tipos)

- Pares simples: **1.493.884** (T1=T3 0 · T1=T7 42.838 · T1=T9 275.738 · T3=T7 0 · T3=T9 0 · T7=T9 1.175.308)
- Duplo-duplos: **0** (ABBA 0 · AABB 0 · ABAB 0)
- Triplos: **0** (T1=T3=T7 0 · T1=T3=T9 0 · T1=T7=T9 0 · T3=T7=T9 0)
- Quádruplo: **0**
- Event ties do trecho: **1.493.884**

## Empates acumulados 0–2.3T (14 tipos)

- Pares simples: **68.193.529** (T1=T3 3.620.004 · T1=T7 5.738.689 · T1=T9 26.329.914 · T3=T7 24.270.988 · T3=T9 2.507.101 · T7=T9 5.726.833)
- Duplo-duplos: **899** (ABBA 887, AABB 12, ABAB 0)
- Triplos: **291** (T1=T3=T7 73 · T1=T3=T9 111 · T1=T7=T9 80 · T3=T7=T9 27)
- Quádruplo: **0**
- Event ties: **68.194.719**

## Liderança do trecho

- Líder ao fechar: T3 (margem 114.404).
- Tomadas de 1º isolado no trecho: T1 0 · T3 0 · T7 0 · T9 0.
- Tempo em 1º isolado no trecho (ordinais): T1 0 · T3 100.000.000.000 · T7 0 · T9 0.
- Empates de liderança no trecho: 0 ordinais em 0 episódios (por conjunto em `estado.json`).
- Conferência: tempo isolado + ordinais de empate = 100.000.000.000 (trecho de 100.000.000.000 ordinais).

## Desertos abertos

- Triplos: **1.246.299.593.036 ordinais** desde o último triplo
  (ordinal 1.053.700.406.964).
- Duplo-duplos: **613.161.428.834 ordinais** desde o ordinal
  1.686.838.571.166.

## Cortes de 1 bilhão

100 cortes exatos (2201B–2300B) em `cortes-2201-2300.csv`, com relatório
de cada bilhão em `relatorios-1b.md`. Nos cortes, liderança: T3 100;
último lugar: T1 89, T9 11; menor amplitude em corte: 114.633
(2210B); maior: 256.790 (2258B); menor miolo em corte: 11.762 (2211B).

## Método e validação

Contrato de registro em `CONTRATO-REGISTRO.md`, escrito antes da largada.
Motor `motor_perna.cpp` (mesmo código validado das pernas anteriores, só
nomes de arquivo): peneira segmentada roda-30, varredura em ordem
estritamente crescente, salto de trecho só com prova de que nenhum empate
cabe nele; corte de 1 bilhão sempre em varredura detalhada, no primo exato.

Validação:
- Antes da perna: 2199B→2200B reproduzido exato (contadores, último primo)
  em `validacao/`.
- Auditoria do primeiro bloco (2201B) contra o contrato: aprovada (14
  tipos com zeros explícitos, soma fechando).
- Depois do fechamento: 2299B→2300B recalculado em `validacao2/`
  reproduziu estado final idêntico.
- 100 cortes validados por soma (T1+T3+T7+T9+2 = ordinal) e monotonia.
- Sem reinício de máquina nesta perna (ou retomada do checkpoint, ver log).

Estado em `estado.json` (próximo valor a examinar: 70.974.678.104.598).
Drive: arquivos da perna sobem sem lacunas pela autorização permanente de
Joel, com MD5/leitura de volta; prova em `drive-publicado.json`.
GitHub/Instagram: nada sem sim novo de Joel.
