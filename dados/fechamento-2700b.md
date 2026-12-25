# Corrida dos Primos — fechamento em 2.7 trilhão de ordinais

Perna de 2.6 trilhão a 2.7 trilhão de ordinais, retomada em
2026-12-24 por ordem de Joel (correr até 3 trilhões de ordinais),
primo a primo, sem pular, a partir do checkpoint oficial
de 2600B. Registro completo dos 14 tipos de empate por padrão e corte exato
a cada 1 bilhão de ordinais (2601B–2700B).

## Fechamento exato

| | |
|---|---|
| Ordinal | 2.700.000.000.000 |
| Último primo | 83.766.046.913.267 |
| T1 | 674.999.926.236 |
| T3 | 675.000.144.019 |
| T7 | 674.999.964.976 |
| T9 | 674.999.964.767 |
| Ordem | T3 > T7 > T9 > T1 |
| Líder | T3, margem de 179.043 sobre o T7 |
| Amplitude (1º−4º) | 217.783 |
| Miolo (2º−4º) | 38.740 |
| Triplos acumulados | 291 (0 novos no trecho) |
| Quádruplos | 0 |

Invariante conferida: T1+T3+T7+T9+2 = 2.700.000.000.000.

## Empates do trecho 2.6T–2.7T (14 tipos)

- Pares simples: **1.465.478** (T1=T3 0 · T1=T7 0 · T1=T9 952.238 · T3=T7 0 · T3=T9 0 · T7=T9 513.240)
- Duplo-duplos: **0** (ABBA 0 · AABB 0 · ABAB 0)
- Triplos: **0** (T1=T3=T7 0 · T1=T3=T9 0 · T1=T7=T9 0 · T3=T7=T9 0)
- Quádruplo: **0**
- Event ties do trecho: **1.465.478**

## Empates acumulados 0–2.7T (14 tipos)

- Pares simples: **73.338.465** (T1=T3 3.620.004 · T1=T7 6.125.313 · T1=T9 28.130.627 · T3=T7 24.452.531 · T3=T9 3.214.160 · T7=T9 7.795.830)
- Duplo-duplos: **899** (ABBA 887, AABB 12, ABAB 0)
- Triplos: **291** (T1=T3=T7 73 · T1=T3=T9 111 · T1=T7=T9 80 · T3=T7=T9 27)
- Quádruplo: **0**
- Event ties: **73.339.655**

## Liderança do trecho

- Líder ao fechar: T3 (margem 179.043).
- Tomadas de 1º isolado no trecho: T1 0 · T3 0 · T7 0 · T9 0.
- Tempo em 1º isolado no trecho (ordinais): T1 0 · T3 100.000.000.000 · T7 0 · T9 0.
- Empates de liderança no trecho: 0 ordinais em 0 episódios (por conjunto em `estado.json`).
- Conferência: tempo isolado + ordinais de empate = 100.000.000.000 (trecho de 100.000.000.000 ordinais).

## Desertos abertos

- Triplos: **1.646.299.593.036 ordinais** desde o último triplo
  (ordinal 1.053.700.406.964).
- Duplo-duplos: **1.013.161.428.834 ordinais** desde o ordinal
  1.686.838.571.166.

## Cortes de 1 bilhão

100 cortes exatos (2601B–2700B) em `cortes-2601-2700.csv`, com relatório
de cada bilhão em `relatorios-1b.md`. Nos cortes, liderança: T3 100;
último lugar: T1 85, T9 15; menor amplitude em corte: 137.099
(2621B); maior: 255.480 (2690B); menor miolo em corte: 38.740 (2700B).

## Método e validação

Contrato de registro em `CONTRATO-REGISTRO.md`, escrito antes da largada.
Motor `motor_perna.cpp` (mesmo código validado das pernas anteriores, só
nomes de arquivo): peneira segmentada roda-30, varredura em ordem
estritamente crescente, salto de trecho só com prova de que nenhum empate
cabe nele; corte de 1 bilhão sempre em varredura detalhada, no primo exato.

Validação:
- Antes da perna: 2599B→2600B reproduzido exato (contadores, último primo)
  em `validacao/`.
- Auditoria do primeiro bloco (2601B) contra o contrato: aprovada (14
  tipos com zeros explícitos, soma fechando).
- Depois do fechamento: 2699B→2700B recalculado em `validacao2/`
  reproduziu estado final idêntico.
- 100 cortes validados por soma (T1+T3+T7+T9+2 = ordinal) e monotonia.
- Sem reinício de máquina nesta perna (ou retomada do checkpoint, ver log).

Estado em `estado.json` (próximo valor a examinar: 83.766.046.913.268).
Drive: arquivos da perna sobem sem lacunas pela autorização permanente de
Joel, com MD5/leitura de volta; prova em `drive-publicado.json`.
GitHub/Instagram: nada sem sim novo de Joel.
