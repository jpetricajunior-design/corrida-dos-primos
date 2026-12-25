# Corrida em Blocos — relatório geral final

**Autor: Joel Petrica Junior**

Relatório geral da Corrida em Blocos, com a reconstituição bloco a bloco
auditada. Regra, método e verificação em
[METODO-E-VERIFICACAO.md](METODO-E-VERIFICACAO.md); estado final e top 300
no [README](README.md); seleção mod 210 e cauda sub-geométrica em
[ANALISE-MOD210-CAUDA.md](ANALISE-MOD210-CAUDA.md).

## A regra, em uma linha

Primos desde o 3, excluindo o 5, primo a primo, sem pular nenhum; um
bloco fecha quando os quatro terminais {1, 3, 7, 9} já apareceram dentro
dele; o próximo primo começa um bloco novo. Liderança fotografada só no
fechamento. Primeiro bloco: `371379`.

## Estado final

Parada por ordem de Joel em 2026-12-22, no primeiro checkpoint após
1 trilhão ordinal:

- **130.670.000.000 blocos**; **1.000.051.747.030 terminais**; ordinal
  **1.000.051.747.032**
- Último primo: **29.997.830.208.077**
- Tamanho médio de bloco: **7,6532620114**
- Contadores: T1 **250.012.913.996** · T3 **250.012.944.779** ·
  T7 **250.012.988.305** · T9 **250.012.899.950**
- Ordem **T7 > T3 > T1 > T9**; T7 líder por **43.526**; amplitude
  **88.355**; miolo (2º−4º) **44.829**
- Liderança isolada nos fechamentos: T3 **72.096.282.888** ·
  T7 **55.203.040.713** · T9 **2.928.369.242** · T1 **440.521.081**;
  empates de liderança no fechamento: **1.786.076**
- Quadráticos (1 e 9) à frente dos não-quadráticos (3 e 7) em
  **321.781.105** fechamentos; empates quadráticos **34.610**
- Desertos finais por terminal: T1 **76** · T3 **80** · T7 **107** ·
  T9 **79** primos
- Fechamentos por terminal: T1 **32.693.238.224** ·
  T3 **32.641.823.509** · T7 **32.652.521.768** · T9 **32.682.416.499**
  (soma 130.670.000.000)

## Recordes de tamanho de bloco

- **103** — bloco **86.229.013.795**, fecha no primo
  **19.489.355.560.387** com terminal 7; dentro do bloco: T1 35, T3 35,
  T9 32, T7 1 (o 7 some por 102 primos)
- **81** — bloco **96.505.392.033**, primo **21.904.847.818.787**,
  fecha com 7
- **79** — bloco **87.824.213.088**, primo **19.863.657.395.623**,
  fecha com 3
- Progressão completa dos recordes: 6, 11, 12, 13, 17, 18, 24, 25, 27,
  30, 33, 34, 37, 43, 47, 51, 53, 54, 55, 56, 62, 65, 74, 76, 77, 103
- Top 300 final no [README](README.md), corte em tamanho **64**

Autópsia do bloco 103 (quais primos pequenos mataram cada candidato
terminado em 7): [AUTOPSIA-BLOCO-103.md](AUTOPSIA-BLOCO-103.md), dados em
[autopsia-candidatos.csv](autopsia-candidatos.csv). Resultado: nenhuma
cobertura especial dos primos pequenos — a raridade está na cauda.

## Reconstituição bloco a bloco (2026-12-23/24)

O banco original guardava fechamentos a cada 100 milhões de blocos,
estado final, recordes e só os 76.225 candidatos de tamanho ≥ 48
individuais. Por ordem de Joel, os blocos **1 a 130.670.000.000** foram
reconstituídos primo a primo, em **130.670 faixas de 1.000.000 de
blocos**, sem lacuna, e o estado final bateu exato com o original
(último primo, líder e margem, amplitude, miolo, desertos 76/80/107/79,
recorde 103).

### Empates no fechamento dos 130.670.000.000 blocos

- Sem empate: **130.664.823.581**
- Um par: **5.176.254** (1=3: 374.842 · 1=7: 346.819 ·
  1=9: 2.093.494 · 3=7: 1.674.379 · 3=9: 310.566 · 7=9: 376.154)
- Dois pares: **130** (1=3 e 7=9: 2 · 1=7 e 3=9: 0 · 1=9 e 3=7: 128)
- Triplo no fechamento: **35** (difere o 1: 3 · difere o 3: 7 ·
  difere o 7: 16 · difere o 9: 9)
- Quatro iguais no fechamento: **0**
- Soma: 130.670.000.000, fechando exato

Ledger individual completo dos 165 fechamentos com dois pares ou triplo:
[ledger-empates-fechamento-completo.csv](ledger-empates-fechamento-completo.csv)
(165 linhas: bloco, primo que fecha, tipo, T1/T3/T7/T9).

- Primeiro duplo-duplo: bloco **1**, primo **19**, T1=1, T3=2, T7=2,
  T9=1
- Primeiro triplo no fechamento: bloco **61.035**, primo **6.297.131**,
  T1 atrás por 102 (T1 107.893; T3=T7=T9 107.995)

Um par tem contagem exata por tipo e faixa, sem linha individual — os
5,18 milhões de linhas não foram gerados, por contrato de registro.

### Distribuição de tamanhos e candidatos

- Mais comum: tamanho 5 (21.864.220.116 blocos, 16,73%), depois 6
  (16,28%), 7 (13,75%), 4 (12,00%), 8 (10,83%), 9 (8,22%), 10 (6,10%)
- Cauda completa: 64=**79**, 65=**77** (o "buraco no 64" confirmado na
  distribuição completa), 66=52, 67=28, 68=19, 69=14, 70=10, 71=8,
  72=9, 73=4, 74=4, 75=1, 76=1, 77=1, 78=1, 79=1, 81=1, 103=1;
  tamanhos 80 e 82–102: **zero**
- Candidatos individuais completos, tamanho 30 a 103:
  **35.994.924 linhas** (30–47: 35.918.699; ≥48: 76.225), sem
  duplicados, blocos 1 a 130.670.000.000

A lista completa de candidatos (35.994.924 linhas, ~375 MB comprimida)
não cabe neste repositório pela rota de publicação usada; fica no Google
Drive do autor, com MD5 conferido:
https://drive.google.com/file/d/1z54gZWpi3kK3k2nEUyuNbv2Bwcks4nRW/view?usp=drivesdk

## Arquivo completo

Drive do autor, pasta da reconstituição
(`empates-desertos-por-bloco`): **131/131 pacotes** de faixas publicados
com MD5 conferido, sem lacuna, mais o relatório final e o ledger de
empates. Relatório final no Drive:
https://docs.google.com/document/d/1J-d3RhTEepf_zdIciYTBVLnd4EzLQkGx/edit?usp=drivesdk
· Ledger no Drive:
https://drive.google.com/file/d/1UCuwL4hEgnS-MY6xQF9eu9kIxzQe6AwG/view?usp=drivesdk
· Pasta:
https://drive.google.com/drive/folders/1x85jDN1GqFNuNmYmYivJpQWY99xJL6LX

Neste repositório, em `blocos/`: este relatório, o
[README](README.md) com estado final e top 300,
[METODO-E-VERIFICACAO.md](METODO-E-VERIFICACAO.md),
[ANALISE-MOD210-CAUDA.md](ANALISE-MOD210-CAUDA.md) com
[mod210-primo-fecha.csv](mod210-primo-fecha.csv),
[cauda-ajustes.csv](cauda-ajustes.csv) e
[mod210-cauda.svg](mod210-cauda.svg),
[mapa-oasis-100m.csv](mapa-oasis-100m.csv),
[ledger-empates-fechamento-completo.csv](ledger-empates-fechamento-completo.csv),
[AUTOPSIA-BLOCO-103.md](AUTOPSIA-BLOCO-103.md) com
[autopsia-candidatos.csv](autopsia-candidatos.csv) e o código
[blocos.py](blocos.py).

Nada além de 130.670.000.000 blocos foi contado nesta corrida.
