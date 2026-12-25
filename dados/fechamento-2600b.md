# Corrida dos Primos — fechamento em 2.6 trilhão de ordinais

Perna de 2.5 trilhão a 2.6 trilhão de ordinais, retomada em
2026-12-24 por ordem de Joel (correr até 3 trilhões de ordinais),
primo a primo, sem pular, a partir do checkpoint oficial
de 2500B. Registro completo dos 14 tipos de empate por padrão e corte exato
a cada 1 bilhão de ordinais (2501B–2600B).

## Fechamento exato

| | |
|---|---|
| Ordinal | 2.600.000.000.000 |
| Último primo | 80.562.077.557.177 |
| T1 | 649.999.919.468 |
| T3 | 650.000.122.719 |
| T7 | 650.000.032.699 |
| T9 | 649.999.925.112 |
| Ordem | T3 > T7 > T9 > T1 |
| Líder | T3, margem de 90.020 sobre o T7 |
| Amplitude (1º−4º) | 203.251 |
| Miolo (2º−4º) | 113.231 |
| Triplos acumulados | 291 (0 novos no trecho) |
| Quádruplos | 0 |

Invariante conferida: T1+T3+T7+T9+2 = 2.600.000.000.000.

## Empates do trecho 2.5T–2.6T (14 tipos)

- Pares simples: **993.256** (T1=T3 0 · T1=T7 0 · T1=T9 811.713 · T3=T7 181.543 · T3=T9 0 · T7=T9 0)
- Duplo-duplos: **0** (ABBA 0 · AABB 0 · ABAB 0)
- Triplos: **0** (T1=T3=T7 0 · T1=T3=T9 0 · T1=T7=T9 0 · T3=T7=T9 0)
- Quádruplo: **0**
- Event ties do trecho: **993.256**

## Empates acumulados 0–2.6T (14 tipos)

- Pares simples: **71.872.987** (T1=T3 3.620.004 · T1=T7 6.125.313 · T1=T9 27.178.389 · T3=T7 24.452.531 · T3=T9 3.214.160 · T7=T9 7.282.590)
- Duplo-duplos: **899** (ABBA 887, AABB 12, ABAB 0)
- Triplos: **291** (T1=T3=T7 73 · T1=T3=T9 111 · T1=T7=T9 80 · T3=T7=T9 27)
- Quádruplo: **0**
- Event ties: **71.874.177**

## Liderança do trecho

- Líder ao fechar: T3 (margem 90.020).
- Tomadas de 1º isolado no trecho: T1 0 · T3 45.602 · T7 45.094 · T9 0.
- Tempo em 1º isolado no trecho (ordinais): T1 0 · T3 97.190.626.058 · T7 2.809.192.399 · T9 0.
- Empates de liderança no trecho: 181.543 ordinais em 90.696 episódios (por conjunto em `estado.json`).
- Conferência: tempo isolado + ordinais de empate = 100.000.000.000 (trecho de 100.000.000.000 ordinais).

## Desertos abertos

- Triplos: **1.546.299.593.036 ordinais** desde o último triplo
  (ordinal 1.053.700.406.964).
- Duplo-duplos: **913.161.428.834 ordinais** desde o ordinal
  1.686.838.571.166.

## Cortes de 1 bilhão

100 cortes exatos (2501B–2600B) em `cortes-2501-2600.csv`, com relatório
de cada bilhão em `relatorios-1b.md`. Nos cortes, liderança: T3 97, T7 3;
último lugar: T9 52, T1 48; menor amplitude em corte: 166.626
(2543B); maior: 279.335 (2525B); menor miolo em corte: 88.870 (2544B).

## Método e validação

Contrato de registro em `CONTRATO-REGISTRO.md`, escrito antes da largada.
Motor `motor_perna.cpp` (mesmo código validado das pernas anteriores, só
nomes de arquivo): peneira segmentada roda-30, varredura em ordem
estritamente crescente, salto de trecho só com prova de que nenhum empate
cabe nele; corte de 1 bilhão sempre em varredura detalhada, no primo exato.

Validação:
- Antes da perna: 2499B→2500B reproduzido exato (contadores, último primo)
  em `validacao/`.
- Auditoria do primeiro bloco (2501B) contra o contrato: aprovada (14
  tipos com zeros explícitos, soma fechando).
- Depois do fechamento: 2599B→2600B recalculado em `validacao2/`
  reproduziu estado final idêntico.
- 100 cortes validados por soma (T1+T3+T7+T9+2 = ordinal) e monotonia.
- Sem reinício de máquina nesta perna (ou retomada do checkpoint, ver log).

Estado em `estado.json` (próximo valor a examinar: 80.562.077.557.178).
Drive: arquivos da perna sobem sem lacunas pela autorização permanente de
Joel, com MD5/leitura de volta; prova em `drive-publicado.json`.
GitHub/Instagram: nada sem sim novo de Joel.
