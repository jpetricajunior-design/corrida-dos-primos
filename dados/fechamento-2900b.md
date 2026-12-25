# Corrida dos Primos — fechamento em 2.9 trilhão de ordinais

Perna de 2.8 trilhão a 2.9 trilhão de ordinais, retomada em
2026-12-24 por ordem de Joel (correr até 3 trilhões de ordinais),
primo a primo, sem pular, a partir do checkpoint oficial
de 2800B. Registro completo dos 14 tipos de empate por padrão e corte exato
a cada 1 bilhão de ordinais (2801B–2900B).

## Fechamento exato

| | |
|---|---|
| Ordinal | 2.900.000.000.000 |
| Último primo | 90.185.329.952.147 |
| T1 | 724.999.914.616 |
| T3 | 725.000.136.425 |
| T7 | 725.000.022.606 |
| T9 | 724.999.926.351 |
| Ordem | T3 > T7 > T9 > T1 |
| Líder | T3, margem de 113.819 sobre o T7 |
| Amplitude (1º−4º) | 221.809 |
| Miolo (2º−4º) | 107.990 |
| Triplos acumulados | 291 (0 novos no trecho) |
| Quádruplos | 0 |

Invariante conferida: T1+T3+T7+T9+2 = 2.900.000.000.000.

## Empates do trecho 2.8T–2.9T (14 tipos)

- Pares simples: **434.416** (T1=T3 0 · T1=T7 0 · T1=T9 434.416 · T3=T7 0 · T3=T9 0 · T7=T9 0)
- Duplo-duplos: **0** (ABBA 0 · AABB 0 · ABAB 0)
- Triplos: **0** (T1=T3=T7 0 · T1=T3=T9 0 · T1=T7=T9 0 · T3=T7=T9 0)
- Quádruplo: **0**
- Event ties do trecho: **434.416**

## Empates acumulados 0–2.9T (14 tipos)

- Pares simples: **76.821.935** (T1=T3 3.620.004 · T1=T7 6.775.629 · T1=T9 30.397.181 · T3=T7 24.452.531 · T3=T9 3.214.160 · T7=T9 8.362.430)
- Duplo-duplos: **899** (ABBA 887, AABB 12, ABAB 0)
- Triplos: **291** (T1=T3=T7 73 · T1=T3=T9 111 · T1=T7=T9 80 · T3=T7=T9 27)
- Quádruplo: **0**
- Event ties: **76.823.125**

## Liderança do trecho

- Líder ao fechar: T3 (margem 113.819).
- Tomadas de 1º isolado no trecho: T1 0 · T3 0 · T7 0 · T9 0.
- Tempo em 1º isolado no trecho (ordinais): T1 0 · T3 100.000.000.000 · T7 0 · T9 0.
- Empates de liderança no trecho: 0 ordinais em 0 episódios (por conjunto em `estado.json`).
- Conferência: tempo isolado + ordinais de empate = 100.000.000.000 (trecho de 100.000.000.000 ordinais).

## Desertos abertos

- Triplos: **1.846.299.593.036 ordinais** desde o último triplo
  (ordinal 1.053.700.406.964).
- Duplo-duplos: **1.213.161.428.834 ordinais** desde o ordinal
  1.686.838.571.166.

## Cortes de 1 bilhão

100 cortes exatos (2801B–2900B) em `cortes-2801-2900.csv`, com relatório
de cada bilhão em `relatorios-1b.md`. Nos cortes, liderança: T3 100;
último lugar: T1 97, T9 3; menor amplitude em corte: 148.553
(2861B); maior: 260.357 (2816B); menor miolo em corte: 72.190 (2871B).

## Método e validação

Contrato de registro em `CONTRATO-REGISTRO.md`, escrito antes da largada.
Motor `motor_perna.cpp` (mesmo código validado das pernas anteriores, só
nomes de arquivo): peneira segmentada roda-30, varredura em ordem
estritamente crescente, salto de trecho só com prova de que nenhum empate
cabe nele; corte de 1 bilhão sempre em varredura detalhada, no primo exato.

Validação:
- Antes da perna: 2799B→2800B reproduzido exato (contadores, último primo)
  em `validacao/`.
- Auditoria do primeiro bloco (2801B) contra o contrato: aprovada (14
  tipos com zeros explícitos, soma fechando).
- Depois do fechamento: 2899B→2900B recalculado em `validacao2/`
  reproduziu estado final idêntico.
- 100 cortes validados por soma (T1+T3+T7+T9+2 = ordinal) e monotonia.
- Sem reinício de máquina nesta perna (ou retomada do checkpoint, ver log).

Estado em `estado.json` (próximo valor a examinar: 90.185.329.952.148).
Drive: arquivos da perna sobem sem lacunas pela autorização permanente de
Joel, com MD5/leitura de volta; prova em `drive-publicado.json`.
GitHub/Instagram: nada sem sim novo de Joel.
