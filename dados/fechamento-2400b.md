# Corrida dos Primos — fechamento em 2.4 trilhão de ordinais

Perna de 2.3 trilhão a 2.4 trilhão de ordinais, retomada em
2026-12-24 por ordem de Joel (correr até 3 trilhões de ordinais),
primo a primo, sem pular, a partir do checkpoint oficial
de 2300B. Registro completo dos 14 tipos de empate por padrão e corte exato
a cada 1 bilhão de ordinais (2301B–2400B).

## Fechamento exato

| | |
|---|---|
| Ordinal | 2.400.000.000.000 |
| Último primo | 74.166.228.536.753 |
| T1 | 599.999.925.197 |
| T3 | 600.000.036.358 |
| T7 | 600.000.000.283 |
| T9 | 600.000.038.160 |
| Ordem | T9 > T3 > T7 > T1 |
| Líder | T9, margem de 1.802 sobre o T3 |
| Amplitude (1º−4º) | 112.963 |
| Miolo (2º−4º) | 111.161 |
| Triplos acumulados | 291 (0 novos no trecho) |
| Quádruplos | 0 |

Invariante conferida: T1+T3+T7+T9+2 = 2.400.000.000.000.

## Empates do trecho 2.3T–2.4T (14 tipos)

- Pares simples: **1.578.285** (T1=T3 0 · T1=T7 0 · T1=T9 0 · T3=T7 0 · T3=T9 372.515 · T7=T9 1.205.770)
- Duplo-duplos: **0** (ABBA 0 · AABB 0 · ABAB 0)
- Triplos: **0** (T1=T3=T7 0 · T1=T3=T9 0 · T1=T7=T9 0 · T3=T7=T9 0)
- Quádruplo: **0**
- Event ties do trecho: **1.578.285**

## Empates acumulados 0–2.4T (14 tipos)

- Pares simples: **69.771.814** (T1=T3 3.620.004 · T1=T7 5.738.689 · T1=T9 26.329.914 · T3=T7 24.270.988 · T3=T9 2.879.616 · T7=T9 6.932.603)
- Duplo-duplos: **899** (ABBA 887, AABB 12, ABAB 0)
- Triplos: **291** (T1=T3=T7 73 · T1=T3=T9 111 · T1=T7=T9 80 · T3=T7=T9 27)
- Quádruplo: **0**
- Event ties: **69.773.004**

## Liderança do trecho

- Líder ao fechar: T9 (margem 1.802).
- Tomadas de 1º isolado no trecho: T1 0 · T3 92.691 · T7 0 · T9 92.938.
- Tempo em 1º isolado no trecho (ordinais): T1 0 · T3 97.285.488.008 · T7 0 · T9 2.714.139.477.
- Empates de liderança no trecho: 372.515 ordinais em 185.629 episódios (por conjunto em `estado.json`).
- Conferência: tempo isolado + ordinais de empate = 100.000.000.000 (trecho de 100.000.000.000 ordinais).

## Desertos abertos

- Triplos: **1.346.299.593.036 ordinais** desde o último triplo
  (ordinal 1.053.700.406.964).
- Duplo-duplos: **713.161.428.834 ordinais** desde o ordinal
  1.686.838.571.166.

## Cortes de 1 bilhão

100 cortes exatos (2301B–2400B) em `cortes-2301-2400.csv`, com relatório
de cada bilhão em `relatorios-1b.md`. Nos cortes, liderança: T3 96, T9 4;
último lugar: T1 100; menor amplitude em corte: 112.963
(2400B); maior: 218.953 (2346B); menor miolo em corte: 64.980 (2325B).

## Método e validação

Contrato de registro em `CONTRATO-REGISTRO.md`, escrito antes da largada.
Motor `motor_perna.cpp` (mesmo código validado das pernas anteriores, só
nomes de arquivo): peneira segmentada roda-30, varredura em ordem
estritamente crescente, salto de trecho só com prova de que nenhum empate
cabe nele; corte de 1 bilhão sempre em varredura detalhada, no primo exato.

Validação:
- Antes da perna: 2299B→2300B reproduzido exato (contadores, último primo)
  em `validacao/`.
- Auditoria do primeiro bloco (2301B) contra o contrato: aprovada (14
  tipos com zeros explícitos, soma fechando).
- Depois do fechamento: 2399B→2400B recalculado em `validacao2/`
  reproduziu estado final idêntico.
- 100 cortes validados por soma (T1+T3+T7+T9+2 = ordinal) e monotonia.
- Sem reinício de máquina nesta perna (ou retomada do checkpoint, ver log).

Estado em `estado.json` (próximo valor a examinar: 74.166.228.536.754).
Drive: arquivos da perna sobem sem lacunas pela autorização permanente de
Joel, com MD5/leitura de volta; prova em `drive-publicado.json`.
GitHub/Instagram: nada sem sim novo de Joel.
