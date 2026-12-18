# Corrida dos Primos — fechamento em 2 trilhão de ordinais

Perna de 1.9 trilhão a 2 trilhão de ordinais, rodada em 2026-12-18 a
pedido de Joel ("Vamos para 2 trilhões ok já descansou eu também rumo aos
2 trilhões"), primo a primo, sem pular, a partir do checkpoint oficial
de 1900B. Registro completo dos 14 tipos de empate por padrão e corte exato
a cada 1 bilhão de ordinais (1901B–2000B).

## Fechamento exato

| | |
|---|---|
| Ordinal | 2.000.000.000.000 |
| Último primo | 61.427.839.512.211 |
| T1 | 499.999.981.684 |
| T3 | 500.000.027.390 |
| T7 | 500.000.063.742 |
| T9 | 499.999.927.182 |
| Ordem | T7 > T3 > T1 > T9 |
| Líder | T7, margem de 36.352 sobre o T3 |
| Amplitude (1º−4º) | 136.560 |
| Miolo (2º−4º) | 100.208 |
| Triplos acumulados | 291 (0 novos no trecho) |
| Quádruplos | 0 |

Invariante conferida: T1+T3+T7+T9+2 = 2.000.000.000.000.

## Empates do trecho 1.9T–2T (14 tipos)

- Pares simples: **1.453.162** (T1=T3 116.557 · T1=T7 23.914 · T1=T9 0 · T3=T7 1.312.691 · T3=T9 0 · T7=T9 0)
- Duplo-duplos: **0** (ABBA 0 · AABB 0 · ABAB 0)
- Triplos: **0** (T1=T3=T7 0 · T1=T3=T9 0 · T1=T7=T9 0 · T3=T7=T9 0)
- Quádruplo: **0**
- Event ties do trecho: **1.453.162**

## Empates acumulados 0–2T (14 tipos)

- Pares simples: **60.501.296** (T1=T3 3.620.004 · T1=T7 4.377.429 · T1=T9 23.703.577 · T3=T7 23.418.230 · T3=T9 2.507.101 · T7=T9 2.874.955)
- Duplo-duplos: **899** (ABBA 887, AABB 12, ABAB 0)
- Triplos: **291** (T1=T3=T7 73 · T1=T3=T9 111 · T1=T7=T9 80 · T3=T7=T9 27)
- Quádruplo: **0**
- Event ties: **60.502.486**

## Desertos abertos

- Triplos: **946.299.593.036 ordinais** desde o último triplo
  (ordinal 1.053.700.406.964).
- Duplo-duplos: **313.161.428.834 ordinais** desde o ordinal
  1.686.838.571.166.

## Cortes de 1 bilhão

100 cortes exatos (1901B–2000B) em `cortes-1901-2000.csv`, com relatório
de cada bilhão em `relatorios-1b.md`. Nos cortes, liderança: T7 75, T3 25;
último lugar: T9 100; menor amplitude em corte: 85.348
(1949B); maior: 232.205 (1912B); menor miolo em corte: 78.364 (1949B).

## Método e validação

Contrato de registro em `CONTRATO-REGISTRO.md`, escrito antes da largada.
Motor `motor_perna.cpp` (mesmo código validado das pernas anteriores, só
nomes de arquivo): peneira segmentada roda-30, varredura em ordem
estritamente crescente, salto de trecho só com prova de que nenhum empate
cabe nele; corte de 1 bilhão sempre em varredura detalhada, no primo exato.

Validação:
- Antes da perna: 1899B→1900B reproduzido exato (contadores, último primo)
  em `validacao/`.
- Auditoria do primeiro bloco (1901B) contra o contrato: aprovada (14
  tipos com zeros explícitos, soma fechando).
- Depois do fechamento: 1999B→2000B recalculado em `validacao2/`
  reproduziu estado final idêntico.
- 100 cortes validados por soma (T1+T3+T7+T9+2 = ordinal) e monotonia.
- Sem reinício de máquina nesta perna.

Retomada, se Joel pedir: exatamente de 2T ordinais, estado em
`estado.json` (próximo valor a examinar: 61.427.839.512.212).
GitHub não atualizado nesta perna (só com sim novo de Joel).
