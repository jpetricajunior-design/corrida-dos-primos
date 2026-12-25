# Corrida dos Primos — relatório geral final

**Autor da corrida: Joel Petrica Junior**

Fechamento exato em **3.000.000.000.000 ordinais**, em 2026-12-25.
Contagem primo a primo, sem pular primo, dos primos por dígito terminal
(1, 3, 7, 9). Unidades deste relatório: ordinais, salvo dito o contrário.

## Fechamento

- Ordinal final: **3.000.000.000.000 ordinais** — parou exato, não passou.
- Último primo: **93.400.375.993.241**
- Motor concluiu às 20:33:01 -03 de 2026-12-25; supervisor encerrou às
  20:33:56 -03.
- Contadores:
  - T3: **750.000.119.574** — líder
  - T7: **750.000.077.367**
  - T9: **749.999.938.912**
  - T1: **749.999.864.145**
- Ordem: **T3 > T7 > T9 > T1**
- Margem do T3 sobre o T7: **42.207**
- Amplitude (1º−4º): **255.429**
- Miolo (2º−4º): **213.222**
- Invariante conferida: T1+T3+T7+T9+2 = **3.000.000.000.000**

## Trecho 2.200.000.000.000 → 3.000.000.000.000 ordinais

800.000.000.000 ordinais, retomados em 2026-12-24 por ordem de Joel a
partir do fechamento de 2,2 trilhões de ordinais (último primo
67.787.626.112.971, T3 líder por 82.683, amplitude 133.689, miolo 51.006).

Empates do trecho (14 tipos):

- Pares simples: **12.220.126** (T1=T3 0 · T1=T7 1.079.778 ·
  T1=T9 6.024.945 · T3=T7 597.439 · T3=T9 707.059 · T7=T9 3.810.905)
- Duplo-duplos: **0** (ABBA 0 · AABB 0 · ABAB 0)
- Triplos novos: **0** (T1=T3=T7 0 · T1=T3=T9 0 · T1=T7=T9 0 ·
  T3=T7=T9 0)
- Quádruplo: **0**
- Event ties do trecho: **12.220.126**

**Nenhum triplo, duplo-duplo ou quádruplo novo nos 800.000.000.000
ordinais deste trecho.**

## Empates acumulados, 0 → 3.000.000.000.000 ordinais (14 tipos)

- Pares simples: **78.919.771** (T1=T3 3.620.004 · T1=T7 6.775.629 ·
  T1=T9 32.079.121 · T3=T7 24.868.427 · T3=T9 3.214.160 ·
  T7=T9 8.362.430)
- Duplo-duplos: **899** (ABBA 887 · AABB 12 · ABAB 0)
- Triplos: **291** (T1=T3=T7 73 · T1=T3=T9 111 · T1=T7=T9 80 ·
  T3=T7=T9 27)
- Quádruplo: **0**
- Event ties acumulados: **78.920.961**

## Liderança no trecho 2,2T → 3T ordinais

- Líder ao fechar: T3, margem 42.207.
- Tomadas de 1º isolado: T1 0 · T3 **326.003** · T7 **149.690** ·
  T9 **175.998**
- Tempo em 1º isolado (ordinais): T1 0 · T3 **780.185.544.907** ·
  T7 **8.805.104.242** · T9 **11.008.046.353**
- Empates de liderança: **1.304.498 ordinais** em **651.691 episódios**
- Conferência: tempo isolado + ordinais de empate =
  **800.000.000.000 ordinais**, fechando exato o trecho.

## Desertos abertos ao fechar

- Triplo: **1.946.299.593.036 ordinais** desde o último triplo, o de
  número 291, padrão T1=T3=T7, no ordinal **1.053.700.406.964**, primo
  **31.664.127.091.951**, contadores T1/T3/T7 **263.425.126.829** cada e
  T9 **263.425.026.475** (atrás por 100.354).
- Duplo-duplo: **1.313.161.428.834 ordinais** desde o ordinal
  **1.686.838.571.166**.
- Quádruplo: nenhum até 3.000.000.000.000 ordinais.

## Fechamentos por perna

| Fechamento (ordinais) | Último primo | Líder e margem | Amplitude | Miolo | Pares simples da perna |
|---:|---:|---|---:|---:|---:|
| 2.300.000.000.000 | 70.974.678.104.597 | T3 por 114.404 | 209.450 | 95.046 | 1.493.884 |
| 2.400.000.000.000 | 74.166.228.536.753 | T9 por 1.802 | 112.963 | 111.161 | 1.578.285 |
| 2.500.000.000.000 | 77.362.086.801.983 | T3 por 124.233 | 288.251 | 164.018 | 1.107.917 |
| 2.600.000.000.000 | 80.562.077.557.177 | T3 por 90.020 | 203.251 | 113.231 | 993.256 |
| 2.700.000.000.000 | 83.766.046.913.267 | T3 por 179.043 | 217.783 | 38.740 | 1.465.478 |
| 2.800.000.000.000 | 86.973.843.605.687 | T3 por 102.378 | 230.378 | 128.000 | 3.049.054 |
| 2.900.000.000.000 | 90.185.329.952.147 | T3 por 113.819 | 221.809 | 107.990 | 434.416 |
| 3.000.000.000.000 | 93.400.375.993.241 | T3 por 42.207 | 255.429 | 213.222 | 2.097.836 |

Em todas as oito pernas: duplo-duplos 0, triplos 0, quádruplo 0.

## Arquivos deste trecho neste repositório

Para cada perna de 100.000.000.000 ordinais, de 2,2T a 3T, em `dados/`:

- `cortes-<início+1>-<fim>.csv` — cortes exatos a cada
  1.000.000.000 ordinais (100 cortes por perna, 800 no trecho);
- `relatorios-1b-<início+1>-<fim>.md` — relatório de cada bilhão;
- `eventos-<início>-<fim>.csv` — duplo-duplos/triplos/quádruplo do
  trecho (nenhum: só cabeçalho, nas oito pernas);
- `estado-final-<fim>b.json` — estado final da perna;
- `fechamento-<fim>b.md` — fechamento da perna, com os 14 tipos.

Exemplo da perna final: [`fechamento-3000b.md`](fechamento-3000b.md),
[`cortes-2901-3000.csv`](cortes-2901-3000.csv),
[`estado-final-3000b.json`](estado-final-3000b.json).

## Validação e arquivo

Cada perna: reprodução exata do último bilhão antes da largada,
auditoria do primeiro bloco contra o contrato de registro (14 tipos com
zeros explícitos), recálculo do último bilhão após o fechamento
reproduzindo estado final idêntico, e 100 cortes de 1.000.000.000
ordinais validados por soma (T1+T3+T7+T9+2 = ordinal) e monotonia —
800 cortes no trecho.

As oito pernas também estão publicadas no Google Drive do autor, cada
uma com leitura de volta conferida (SHA/MD5). Fechamento final no
Drive:
https://docs.google.com/document/d/1rC1IKBuknyjR-4zJXlzj9Lg4GHGuQEn9/edit?usp=drivesdk

Paradas e trocas de máquina ao longo do trecho foram relatadas span a
span, sem perda de contagem; a última foi o relançamento às 20:32:30 -03
de 2026-12-25, do checkpoint 2.999.133.000.000 ordinais.

Estado: corrida encerrada exatamente em 3.000.000.000.000 ordinais,
aguardando a próxima ordem do autor — sem passar do limite.
