# Corrida dos Primos — fechamento em 1.9 trilhão de ordinais

Perna de 1.8 trilhão a 1.9 trilhão de ordinais, rodada em 2026-12-18 a
pedido de Joel ("Vamos para 2 trilhões ok já descansou eu também rumo aos
2 trilhões"), primo a primo, sem pular, a partir do checkpoint oficial
de 1800B. Registro completo dos 14 tipos de empate por padrão e corte exato
a cada 1 bilhão de ordinais (1801B–1900B).

## Fechamento exato

| | |
|---|---|
| Ordinal | 1.900.000.000.000 |
| Último primo | 58.255.582.281.469 |
| T1 | 474.999.986.447 |
| T3 | 475.000.091.126 |
| T7 | 475.000.037.696 |
| T9 | 474.999.884.729 |
| Ordem | T3 > T7 > T1 > T9 |
| Líder | T3, margem de 53.430 sobre o T7 |
| Amplitude (1º−4º) | 206.397 |
| Miolo (2º−4º) | 152.967 |
| Triplos acumulados | 291 (0 novos no trecho) |
| Quádruplos | 0 |

Invariante conferida: T1+T3+T7+T9+2 = 1.900.000.000.000.

## Empates do trecho 1.8T–1.9T (14 tipos)

- Pares simples: **1.052.415** (T1=T3 0 · T1=T7 0 · T1=T9 0 · T3=T7 1.052.415 · T3=T9 0 · T7=T9 0)
- Duplo-duplos: **0** (ABBA 0 · AABB 0 · ABAB 0)
- Triplos: **0** (T1=T3=T7 0 · T1=T3=T9 0 · T1=T7=T9 0 · T3=T7=T9 0)
- Quádruplo: **0**
- Event ties do trecho: **1.052.415**

## Empates acumulados 0–1.9T (14 tipos)

- Pares simples: **59.048.134** (T1=T3 3.503.447 · T1=T7 4.353.515 · T1=T9 23.703.577 · T3=T7 22.105.539 · T3=T9 2.507.101 · T7=T9 2.874.955)
- Duplo-duplos: **899** (ABBA 887, AABB 12, ABAB 0)
- Triplos: **291** (T1=T3=T7 73 · T1=T3=T9 111 · T1=T7=T9 80 · T3=T7=T9 27)
- Quádruplo: **0**
- Event ties: **59.049.324**

## Desertos abertos

- Triplos: **846.299.593.036 ordinais** desde o último triplo
  (ordinal 1.053.700.406.964).
- Duplo-duplos: **213.161.428.834 ordinais** desde o ordinal
  1.686.838.571.166.

## Cortes de 1 bilhão

100 cortes exatos (1801B–1900B) em `cortes-1801-1900.csv`, com relatório
de cada bilhão em `relatorios-1b.md`. Nos cortes, liderança: T3 86, T7 14;
último lugar: T9 100; menor amplitude em corte: 127.815
(1874B); maior: 253.468 (1835B); menor miolo em corte: 105.721 (1824B).

## Método e validação

Contrato de registro em `CONTRATO-REGISTRO.md`, escrito antes da largada.
Motor `motor_perna.cpp` (mesmo código validado das pernas anteriores, só
nomes de arquivo): peneira segmentada roda-30, varredura em ordem
estritamente crescente, salto de trecho só com prova de que nenhum empate
cabe nele; corte de 1 bilhão sempre em varredura detalhada, no primo exato.

Validação:
- Antes da perna: 1799B→1800B reproduzido exato (contadores, último primo)
  em `validacao/`.
- Auditoria do primeiro bloco (1801B) contra o contrato: aprovada (14
  tipos com zeros explícitos, soma fechando).
- Depois do fechamento: 1899B→1900B recalculado em `validacao2/`
  reproduziu estado final idêntico.
- 100 cortes validados por soma (T1+T3+T7+T9+2 = ordinal) e monotonia.
- Retomada do checkpoint validado de 1888B sem recontar nem pular.

Retomada, se Joel pedir: exatamente de 1.9T ordinais, estado em
`estado.json` (próximo valor a examinar: 58.255.582.281.470).
GitHub não atualizado nesta perna (só com sim novo de Joel).
