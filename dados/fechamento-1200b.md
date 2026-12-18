# Corrida dos Primos — fechamento em 1,2 trilhão de ordinais

Perna de 1,1 trilhão a 1,2 trilhão de ordinais, rodada em 2026-12-18 a
pedido de Joel ("Sim, roda a próxima perna de 100 bilhões, de 1,1T a
1,2T"), primo a primo, sem pular, a partir do checkpoint oficial de 1,1T.
Registro completo dos 14 tipos de empate por padrão e corte exato a cada
1 bilhão de ordinais (1101B–1200B). Contrato em `CONTRATO-REGISTRO.md`,
escrito antes da largada.

## Fechamento exato

| | |
|---|---|
| Ordinal | 1.200.000.000.000 |
| Último primo | 36.222.082.559.783 |
| T1 | 299.999.958.649 |
| T3 | 300.000.046.824 |
| T7 | 300.000.063.723 |
| T9 | 299.999.930.802 |
| Ordem | T7 > T3 > T1 > T9 |
| Líder | T7, margem de 16.899 sobre o T3 |
| Amplitude (1º−4º) | 132.921 |
| Miolo (2º−4º) | 116.022 |
| Triplos acumulados | 291 (nenhum novo no trecho) |
| Quádruplos | 0 |

Invariante conferida: T1+T3+T7+T9+2 = 1.200.000.000.000.

## Desertos abertos ao fechar 1,2T

- Triplos: **146.299.593.036 ordinais** desde o triplo 291
  (ordinal 1.053.700.406.964). Nenhum triplo novo na perna.
- Duplo-duplos: **299.648.109.354 ordinais** desde o último duplo-duplo
  (ordinal 900.351.890.646). Nenhum duplo-duplo novo na perna;
  `eventos-1100-1200.csv` tem só o cabeçalho.

## Empates do trecho 1,1T–1,2T (14 tipos)

- Pares simples: **1.208.273**
  - T3=T7: 1.016.635
  - T1=T9: 191.638
  - T1=T3: 0 · T1=T7: 0 · T3=T9: 0 · T7=T9: 0
- Duplo-duplos: **0** (ABBA 0 · AABB 0 · ABAB 0)
- Triplos: **0** (T1=T3=T7 0 · T1=T3=T9 0 · T1=T7=T9 0 · T3=T7=T9 0)
- Quádruplo: **0**
- Event ties do trecho: **1.208.273**

## Empates acumulados 0–1,2T (14 tipos)

- Pares simples: **44.935.883** (T1=T9 16.176.662 · T3=T7 15.798.570 ·
  T1=T7 4.212.918 · T1=T3 3.503.447 · T7=T9 2.874.955 · T3=T9 2.369.331)
- Duplo-duplos: **872** (ABBA 860 · AABB 12 · ABAB 0)
- Triplos: **291** (T1=T3=T9 111 · T1=T7=T9 80 · T1=T3=T7 73 ·
  T3=T7=T9 27)
- Quádruplo: **0**
- Event ties: **44.937.046**

## Cortes de 1 bilhão

100 cortes exatos (1101B–1200B) em `cortes-1101-1200.csv`, com relatório
de cada bilhão em `relatorios-1b-1101-1200.md`. Nos cortes, T7 liderou
70 e T3 liderou 30; T9 ficou em último nos 100 cortes; menor amplitude
em corte: 111.283 (1162B); maior: 207.968 (1129B); menor miolo em corte:
69.864 (1177B); maior miolo: 165.080 (1151B).

## Método e validação

Motor `motor_perna.cpp` (mesmo código validado das pernas anteriores, só
nomes de arquivo): peneira segmentada roda-30, varredura em ordem
estritamente crescente, salto de trecho só com prova de que nenhum empate
cabe nele; corte de 1 bilhão sempre em varredura detalhada, no primo exato.

Validação:
- Antes da perna: 1099B→1,1T reproduzido exato (contadores, último primo,
  pares do bilhão T1=T7 12.650 e T3=T7 37.115) em `validacao/`.
- Auditoria do primeiro bloco (1101B) contra o contrato: aprovada (14
  tipos com zeros explícitos, soma fechando).
- Depois do fechamento: 1199B→1,2T recalculado em `validacao2/`
  reproduziu estado final idêntico (pares do bilhão: 0).
- 100 cortes validados por soma (T1+T3+T7+T9+2 = ordinal) e monotonia
  dos contadores.

Retomada, se Joel pedir: exatamente de 1,2T ordinais, estado em
`estado.json` (próximo valor a examinar: 36.222.082.559.784).
GitHub não atualizado nesta perna (só com sim novo de Joel).
