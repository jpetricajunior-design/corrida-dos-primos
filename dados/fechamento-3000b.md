# Corrida dos Primos — fechamento em 3 trilhão de ordinais

Perna de 2.9 trilhão a 3 trilhão de ordinais, retomada em
2026-12-24 por ordem de Joel (correr até 3 trilhões de ordinais),
primo a primo, sem pular, a partir do checkpoint oficial
de 2900B. Registro completo dos 14 tipos de empate por padrão e corte exato
a cada 1 bilhão de ordinais (2901B–3000B).

## Fechamento exato

| | |
|---|---|
| Ordinal | 3.000.000.000.000 |
| Último primo | 93.400.375.993.241 |
| T1 | 749.999.864.145 |
| T3 | 750.000.119.574 |
| T7 | 750.000.077.367 |
| T9 | 749.999.938.912 |
| Ordem | T3 > T7 > T9 > T1 |
| Líder | T3, margem de 42.207 sobre o T7 |
| Amplitude (1º−4º) | 255.429 |
| Miolo (2º−4º) | 213.222 |
| Triplos acumulados | 291 (0 novos no trecho) |
| Quádruplos | 0 |

Invariante conferida: T1+T3+T7+T9+2 = 3.000.000.000.000.

## Empates do trecho 2.9T–3T (14 tipos)

- Pares simples: **2.097.836** (T1=T3 0 · T1=T7 0 · T1=T9 1.681.940 · T3=T7 415.896 · T3=T9 0 · T7=T9 0)
- Duplo-duplos: **0** (ABBA 0 · AABB 0 · ABAB 0)
- Triplos: **0** (T1=T3=T7 0 · T1=T3=T9 0 · T1=T7=T9 0 · T3=T7=T9 0)
- Quádruplo: **0**
- Event ties do trecho: **2.097.836**

## Empates acumulados 0–3T (14 tipos)

- Pares simples: **78.919.771** (T1=T3 3.620.004 · T1=T7 6.775.629 · T1=T9 32.079.121 · T3=T7 24.868.427 · T3=T9 3.214.160 · T7=T9 8.362.430)
- Duplo-duplos: **899** (ABBA 887, AABB 12, ABAB 0)
- Triplos: **291** (T1=T3=T7 73 · T1=T3=T9 111 · T1=T7=T9 80 · T3=T7=T9 27)
- Quádruplo: **0**
- Event ties: **78.920.961**

## Liderança do trecho

- Líder ao fechar: T3 (margem 42.207).
- Tomadas de 1º isolado no trecho: T1 0 · T3 103.518 · T7 104.596 · T9 0.
- Tempo em 1º isolado no trecho (ordinais): T1 0 · T3 94.003.672.261 · T7 5.995.911.843 · T9 0.
- Empates de liderança no trecho: 415.896 ordinais em 208.114 episódios (por conjunto em `estado.json`).
- Conferência: tempo isolado + ordinais de empate = 100.000.000.000 (trecho de 100.000.000.000 ordinais).

## Desertos abertos

- Triplos: **1.946.299.593.036 ordinais** desde o último triplo
  (ordinal 1.053.700.406.964).
- Duplo-duplos: **1.313.161.428.834 ordinais** desde o ordinal
  1.686.838.571.166.

## Cortes de 1 bilhão

100 cortes exatos (2901B–3000B) em `cortes-2901-3000.csv`, com relatório
de cada bilhão em `relatorios-1b.md`. Nos cortes, liderança: T3 93, T7 7;
último lugar: T1 66, T9 34; menor amplitude em corte: 180.102
(2974B); maior: 260.794 (2930B); menor miolo em corte: 101.329 (2916B).

## Método e validação

Contrato de registro em `CONTRATO-REGISTRO.md`, escrito antes da largada.
Motor `motor_perna.cpp` (mesmo código validado das pernas anteriores, só
nomes de arquivo): peneira segmentada roda-30, varredura em ordem
estritamente crescente, salto de trecho só com prova de que nenhum empate
cabe nele; corte de 1 bilhão sempre em varredura detalhada, no primo exato.

Validação:
- Antes da perna: 2899B→2900B reproduzido exato (contadores, último primo)
  em `validacao/`.
- Auditoria do primeiro bloco (2901B) contra o contrato: aprovada (14
  tipos com zeros explícitos, soma fechando).
- Depois do fechamento: 2999B→3000B recalculado em `validacao2/`
  reproduziu estado final idêntico.
- 100 cortes validados por soma (T1+T3+T7+T9+2 = ordinal) e monotonia.
- Retomada do checkpoint validado de 2999B sem recontar nem pular.

Estado em `estado.json` (próximo valor a examinar: 93.400.375.993.242).
Drive: arquivos da perna sobem sem lacunas pela autorização permanente de
Joel, com MD5/leitura de volta; prova em `drive-publicado.json`.
GitHub/Instagram: nada sem sim novo de Joel.
