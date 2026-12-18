# Corrida dos Primos — fechamento em 1.7 trilhão de ordinais

Perna de 1.6 trilhão a 1.7 trilhão de ordinais, rodada em 2026-12-18 a
pedido de Joel ("Vamos para 2 trilhões ok já descansou eu também rumo aos
2 trilhões"), primo a primo, sem pular, a partir do checkpoint oficial
de 1600B. Registro completo dos 14 tipos de empate por padrão e corte exato
a cada 1 bilhão de ordinais (1601B–1700B).

## Fechamento exato

| | |
|---|---|
| Ordinal | 1.700.000.000.000 |
| Último primo | 51.927.692.163.857 |
| T1 | 424.999.922.018 |
| T3 | 425.000.070.306 |
| T7 | 425.000.070.789 |
| T9 | 424.999.936.885 |
| Ordem | T7 > T3 > T9 > T1 |
| Líder | T7, margem de 483 sobre o T3 |
| Amplitude (1º−4º) | 148.771 |
| Miolo (2º−4º) | 148.288 |
| Triplos acumulados | 291 (0 novos no trecho) |
| Quádruplos | 0 |

Invariante conferida: T1+T3+T7+T9+2 = 1.700.000.000.000.

Duplo-duplos novos no trecho: 7 (ledger completo em `eventos-1600-1700.csv`).

## Empates do trecho 1.6T–1.7T (14 tipos)

- Pares simples: **3.531.813** (T1=T3 0 · T1=T7 0 · T1=T9 1.422.787 · T3=T7 2.109.026 · T3=T9 0 · T7=T9 0)
- Duplo-duplos: **7** (ABBA 7 · AABB 0 · ABAB 0)
- Triplos: **0** (T1=T3=T7 0 · T1=T3=T9 0 · T1=T7=T9 0 · T3=T7=T9 0)
- Quádruplo: **0**
- Event ties do trecho: **3.531.820**

## Empates acumulados 0–1.7T (14 tipos)

- Pares simples: **56.648.993** (T1=T3 3.503.447 · T1=T7 4.212.918 · T1=T9 23.578.551 · T3=T7 19.972.021 · T3=T9 2.507.101 · T7=T9 2.874.955)
- Duplo-duplos: **899** (ABBA 887, AABB 12, ABAB 0)
- Triplos: **291** (T1=T3=T7 73 · T1=T3=T9 111 · T1=T7=T9 80 · T3=T7=T9 27)
- Quádruplo: **0**
- Event ties: **56.650.183**

## Desertos abertos

- Triplos: **646.299.593.036 ordinais** desde o último triplo
  (ordinal 1.053.700.406.964).
- Duplo-duplos: **13.161.428.834 ordinais** desde o ordinal
  1.686.838.571.166.

## Cortes de 1 bilhão

100 cortes exatos (1601B–1700B) em `cortes-1601-1700.csv`, com relatório
de cada bilhão em `relatorios-1b.md`. Nos cortes, liderança: T7 56, T3 44;
último lugar: T9 84, T1 16; menor amplitude em corte: 148.771
(1700B); maior: 264.089 (1666B); menor miolo em corte: 148.288 (1700B).

## Método e validação

Contrato de registro em `CONTRATO-REGISTRO.md`, escrito antes da largada.
Motor `motor_perna.cpp` (mesmo código validado das pernas anteriores, só
nomes de arquivo): peneira segmentada roda-30, varredura em ordem
estritamente crescente, salto de trecho só com prova de que nenhum empate
cabe nele; corte de 1 bilhão sempre em varredura detalhada, no primo exato.

Validação:
- Antes da perna: 1599B→1600B reproduzido exato (contadores, último primo)
  em `validacao/`.
- Auditoria do primeiro bloco (1601B) contra o contrato: aprovada (14
  tipos com zeros explícitos, soma fechando).
- Depois do fechamento: 1699B→1700B recalculado em `validacao2/`
  reproduziu estado final idêntico.
- 100 cortes validados por soma (T1+T3+T7+T9+2 = ordinal) e monotonia.
- A máquina reiniciou após o fechamento computacional desta perna, antes/durante a publicação no Drive; retomada sem recontar nem pular (conferido: nenhum arquivo da perna estava no Drive).

Retomada, se Joel pedir: exatamente de 1.7T ordinais, estado em
`estado.json` (próximo valor a examinar: 51.927.692.163.858).
GitHub não atualizado nesta perna (só com sim novo de Joel).
