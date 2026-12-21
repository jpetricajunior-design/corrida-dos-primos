# Corrida em Blocos — Terminais de Primos

> Um instrumento para medir a corrida entre os terminais **1, 3, 7 e 9**
> dos números primos, tirando a foto da liderança **só no fechamento de
> cada bloco**.

**Autor:** Joel Petrica Junior
**Registro:** 20 de dezembro de 2026

---

## A regra

Percorra os primos a partir do **3**, excluindo o **5**, sem pular nenhum.
Agrupe os terminais em **blocos**: um bloco **fecha** no instante em que
os quatro terminais possíveis {1, 3, 7, 9} já apareceram dentro dele.
O próximo primo começa um bloco novo.

Os primeiros blocos:

```text
371379 | 3917 | 13739 | 17139 | 3971 | ...
```

O primeiro bloco tem tamanho 6 e fecha com o terminal 9, no primo 19.

## O que se mede

A cada fechamento de bloco, registra-se:

- **Liderança** — quem lidera a contagem acumulada de terminais
  (sozinho ou empatado no topo), fotografada apenas nesse instante;
- **Quadráticos contra não-quadráticos** — (1 + 9) contra (3 + 7);
- **Recorde de tamanho de bloco** — a maior espera até completar os
  quatro terminais;
- **Deserto** — a maior sequência de terminais sem cada dígito.

## Como rodar

Requer Python 3 e NumPy:

```bash
pip install numpy
python3 blocos.py 10000
```

O argumento é o número de blocos a computar (padrão: 1.000.000).
O crivo é segmentado e nenhum primo é pulado.

## Conferência — 10.000 blocos

Estes valores têm que bater exatamente:

| Medida | Valor |
| --- | --- |
| Último primo | 868.487 |
| Terminais contados | 68.978 |
| Contagem final | 1 = 17.224 · 3 = 17.281 · 7 = 17.252 · 9 = 17.221 |
| Liderança isolada | 3 com 5.078 · 7 com 4.580 · 1 e 9 com 0 |
| Empates no topo | 342 |
| Quadrático na frente | 0 vezes |

## Resultados — até 1 bilhão de blocos

Computado primo a primo, sem pular nenhum, até o primo
**187.829.701.571**, com **7.538.840.192** terminais e tamanho médio
de bloco **7,539**.

### Classificação final

| Terminal | Contagem |
| ---: | ---: |
| 3 | 1.884.716.902 |
| 9 | 1.884.709.626 |
| 7 | 1.884.709.455 |
| 1 | 1.884.704.209 |

### Liderança nos fechamentos de bloco

| Terminal | Blocos liderando sozinho |
| ---: | ---: |
| 3 | 573.426.598 |
| 7 | 419.654.631 |
| 1 | 5.617.738 |
| 9 | 1.174.882 |
| Empate no topo | 126.151 |

### Quadráticos contra não-quadráticos

Nas fotos de fechamento de bloco:

| Situação | Blocos |
| --- | ---: |
| Não-quadráticos (3 + 7) na frente | 999.864.152 |
| Quadráticos (1 + 9) na frente | 134.545 |
| Empates | 1.303 |

Três episódios de virada em 1 bilhão de blocos: nos blocos
13,8 milhões, 87,5 milhões e 547,9 milhões.
Maior vantagem do quadrático: **322**, no bloco 548.822.624.

### Recordes de tamanho de bloco

| Bloco | Tamanho | Fecha no primo | Fecha com |
| ---: | ---: | ---: | ---: |
| 1 | 6 | 19 | 9 |
| 13 | 11 | 349 | 9 |
| 31 | 12 | 1.087 | 7 |
| 106 | 13 | 4.787 | 7 |
| 219 | 17 | 11.071 | 1 |
| 406 | 18 | 23.029 | 9 |
| 474 | 24 | 27.583 | 3 |
| 5.289 | 25 | 425.837 | 7 |
| 12.246 | 27 | 1.087.423 | 3 |
| 15.517 | 30 | 1.410.301 | 1 |
| 52.749 | 33 | 5.377.051 | 1 |
| 75.454 | 34 | 7.930.031 | 1 |
| 508.177 | 37 | 62.025.409 | 9 |
| 1.037.531 | 43 | 133.126.013 | 3 |
| 1.153.329 | 47 | 149.055.281 | 1 |
| 8.242.309 | 51 | 1.206.645.551 | 1 |
| 11.842.469 | 53 | 1.770.848.449 | 9 |
| 15.434.484 | 54 | 2.343.370.033 | 3 |
| 16.174.818 | 55 | 2.462.373.733 | 3 |
| 299.388.473 | 56 | 53.128.504.111 | 1 |
| 477.860.914 | 62 | 86.722.360.567 | 7 |
| 895.021.805 | 65 | 167.257.361.191 | 1 |
| 1.246.323.201 | 74 | 236.455.712.959 | 9 |
| 72.040.021.375 | 76 | 16.171.698.961.477 | 7 |

Sequência do recorde de tamanho 65 — o terminal 1 só aparece
no fim, para fechar o bloco:

```text
93773379373337797979733793779379793973997799393933397977997733991
```

Sequência do recorde de tamanho 74, fechando com 9:

```text
73771331331371373173337133737731113171311313713777311371311373117731373379
```

Sequência do segundo bloco de tamanho 74 (bloco 20.818.180.053,
fecha no primo 4.452.287.624.639, com 9) — o terminal 9 só
aparece no fim, para fechar o bloco:

```text
71311313733317177171777717313773711313131117371131711373733773337737771379
```

Sequência do recorde atual, tamanho 76 (bloco 72.040.021.375,
fecha no primo 16.171.698.961.477, com 7) — o terminal 7 só
aparece no fim, para fechar o bloco:

```text
1939313991131313331993939939931133931319119991111319133331911391391393931397
```

## Top 20 maiores blocos — até 72,98 bilhões de blocos

Base recalculada primo a primo, em trechos validados por delta
exato contra os estados salvos da corrida, até
**23.000.000.000 de blocos**, ponto em que o recálculo igualou a
corrida. Daí em diante o motor registra direto todo bloco de
tamanho 48 ou mais, e o top 20 só atualiza quando aparecer
candidato novo. Tabela abaixo com a corrida em
**72.980.000.000 de blocos**.

| # | Tamanho | Bloco | Primo que fecha | Fecha com |
| ---: | ---: | ---: | ---: | ---: |
| 1 | 76 | 72.040.021.375 | 16.171.698.961.477 | 7 |
| 2 | 74 | 1.246.323.201 | 236.455.712.959 | 9 |
| 3 | 74 | 20.818.180.053 | 4.452.287.624.639 | 9 |
| 4 | 73 | 4.827.214.782 | 971.930.987.737 | 7 |
| 5 | 73 | 14.692.921.050 | 3.098.477.988.523 | 3 |
| 6 | 73 | 68.032.918.942 | 15.238.906.351.589 | 9 |
| 7 | 72 | 17.370.111.527 | 3.687.941.673.961 | 1 |
| 8 | 72 | 18.649.753.186 | 3.970.977.727.471 | 1 |
| 9 | 72 | 19.615.010.708 | 4.184.977.302.853 | 3 |
| 10 | 72 | 36.540.191.085 | 7.990.572.974.257 | 7 |
| 11 | 72 | 60.945.472.881 | 13.594.063.398.697 | 7 |
| 12 | 72 | 68.910.934.073 | 15.443.126.790.277 | 7 |
| 13 | 71 | 5.781.324.624 | 1.172.976.565.667 | 7 |
| 14 | 71 | 8.707.020.926 | 1.797.134.088.973 | 3 |
| 15 | 71 | 38.527.788.172 | 8.442.669.220.129 | 9 |
| 16 | 71 | 55.582.283.490 | 12.354.022.507.531 | 1 |
| 17 | 71 | 70.242.141.067 | 15.752.937.057.997 | 7 |
| 18 | 70 | 17.090.773.048 | 3.626.260.736.089 | 9 |
| 19 | 70 | 36.166.923.585 | 7.905.770.318.189 | 9 |
| 20 | 70 | 39.167.140.284 | 8.588.283.783.721 | 1 |

### Desertos

Maior sequência sem cada terminal, até 1 bilhão de blocos:

| Terminal | Maior deserto |
| ---: | ---: |
| 1 | 66 |
| 9 | 65 |
| 7 | 62 |
| 3 | 60 |

## Contexto

O fenômeno por trás é o **viés de Chebyshev**: os terminais
não-quadráticos 3 e 7 costumam ter mais primos que os quadráticos
1 e 9. A repulsão entre terminais iguais em primos consecutivos é o
efeito de **Lemke Oliver e Soundararajan (2016)**.

A proposta aqui é o instrumento: o bloco que fecha ao completar os
quatro terminais, e a liderança medida só nesse instante — uma foto
tirada sempre no mesmo ponto do ciclo, em vez de cortes arbitrários.

## Autor

**Joel Petrica Junior** — regra, instrumento e computação.
