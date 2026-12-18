# Corrida dos Primos — fechamento em 1.6 trilhão de ordinais

Perna de 1.5 trilhão a 1.6 trilhão de ordinais, rodada em 2026-12-18 a
pedido de Joel ("Vamos para 2 trilhões ok já descansou eu também rumo aos
2 trilhões"), primo a primo, sem pular, a partir do checkpoint oficial
de 1500B. Registro completo dos 14 tipos de empate por padrão e corte exato
a cada 1 bilhão de ordinais (1501B–1600B).

## Fechamento exato

| | |
|---|---|
| Ordinal | 1.600.000.000.000 |
| Último primo | 48.772.705.582.613 |
| T1 | 399.999.926.597 |
| T3 | 400.000.084.341 |
| T7 | 400.000.094.355 |
| T9 | 399.999.894.705 |
| Ordem | T7 > T3 > T1 > T9 |
| Líder | T7, margem de 10.014 sobre o T3 |
| Amplitude (1º−4º) | 199.650 |
| Miolo (2º−4º) | 189.636 |
| Triplos acumulados | 291 (0 novos no trecho) |
| Quádruplos | 0 |

Invariante conferida: T1+T3+T7+T9+2 = 1.600.000.000.000.

Duplo-duplos novos no trecho: 4 (ledger completo em `eventos-1500-1600.csv`).

## Empates do trecho 1.5T–1.6T (14 tipos)

- Pares simples: **2.047.641** (T1=T3 0 · T1=T7 0 · T1=T9 1.002.215 · T3=T7 1.045.426 · T3=T9 0 · T7=T9 0)
- Duplo-duplos: **4** (ABBA 4 · AABB 0 · ABAB 0)
- Triplos: **0** (T1=T3=T7 0 · T1=T3=T9 0 · T1=T7=T9 0 · T3=T7=T9 0)
- Quádruplo: **0**
- Event ties do trecho: **2.047.645**

## Empates acumulados 0–1.6T (14 tipos)

- Pares simples: **53.117.180** (T1=T3 3.503.447 · T1=T7 4.212.918 · T1=T9 22.155.764 · T3=T7 17.862.995 · T3=T9 2.507.101 · T7=T9 2.874.955)
- Duplo-duplos: **892** (ABBA 880, AABB 12, ABAB 0)
- Triplos: **291** (T1=T3=T7 73 · T1=T3=T9 111 · T1=T7=T9 80 · T3=T7=T9 27)
- Quádruplo: **0**
- Event ties: **53.118.363**

## Desertos abertos

- Triplos: **546.299.593.036 ordinais** desde o último triplo
  (ordinal 1.053.700.406.964).
- Duplo-duplos: **29.785.984.634 ordinais** desde o ordinal
  1.570.214.015.366.

## Cortes de 1 bilhão

100 cortes exatos (1501B–1600B) em `cortes-1501-1600.csv`, com relatório
de cada bilhão em `relatorios-1b.md`. Nos cortes, liderança: T7 72, T3 28;
último lugar: T9 95, T1 5; menor amplitude em corte: 164.168
(1584B); maior: 272.288 (1517B); menor miolo em corte: 150.562 (1572B).

## Método e validação

Contrato de registro em `CONTRATO-REGISTRO.md`, escrito antes da largada.
Motor `motor_perna.cpp` (mesmo código validado das pernas anteriores, só
nomes de arquivo): peneira segmentada roda-30, varredura em ordem
estritamente crescente, salto de trecho só com prova de que nenhum empate
cabe nele; corte de 1 bilhão sempre em varredura detalhada, no primo exato.

Validação:
- Antes da perna: 1499B→1500B reproduzido exato (contadores, último primo)
  em `validacao/`.
- Auditoria do primeiro bloco (1501B) contra o contrato: aprovada (14
  tipos com zeros explícitos, soma fechando).
- Depois do fechamento: 1599B→1600B recalculado em `validacao2/`
  reproduziu estado final idêntico.
- 100 cortes validados por soma (T1+T3+T7+T9+2 = ordinal) e monotonia.
- A máquina reiniciou após o fechamento computacional desta perna, antes/durante a publicação no Drive; retomada sem recontar nem pular (conferido: nenhum arquivo da perna estava no Drive).

Retomada, se Joel pedir: exatamente de 1.6T ordinais, estado em
`estado.json` (próximo valor a examinar: 48.772.705.582.614).
GitHub não atualizado nesta perna (só com sim novo de Joel).
