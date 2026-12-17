# Proporção por magnitude: empate eterno no limite, viés no caminho

**Corrida dos Primos — Joel Petrica Junior**

Quantos primos cada terminal (1, 3, 7, 9) recebeu ao fechar cada magnitude
de ordinais, de 10 primos a 1 trilhão. Números primeiro, como o Joel
pediu: contagem, não percentual de manchete.

| Ordinais | T1 | T3 | T7 | T9 | Amplitude (1º−4º) |
|---:|---:|---:|---:|---:|---:|
| 10 | 1 | 3 | 2 | 2 | 2 |
| 100 | 24 | 26 | 24 | 24 | 2 |
| 1.000 | 245 | 253 | 254 | 246 | 9 |
| 10.000 | 2.484 | 2.515 | 2.508 | 2.491 | 31 |
| 100.000 | 24.967 | 25.007 | 25.015 | 25.009 | 48 |
| 1.000.000 | 249.934 | 250.110 | 250.014 | 249.940 | 176 |
| 10.000.000 | 2.499.755 | 2.500.209 | 2.500.283 | 2.499.751 | 532 |
| 100.000.000 | 24.999.435 | 25.000.135 | 25.000.402 | 25.000.026 | 967 |
| 1.000.000.000 | 249.997.579 | 250.002.220 | 250.002.505 | 249.997.694 | 4.926 |
| 10.000.000.000 | 2.499.995.131 | 2.500.000.243 | 2.500.005.319 | 2.499.999.305 | 10.188 |
| 100.000.000.000 | 24.999.983.109 | 25.000.027.724 | 25.000.014.226 | 24.999.974.939 | 52.785 |
| 1.000.000.000.000 | 249.999.976.990 | 250.000.009.260 | 250.000.051.446 | 249.999.962.302 | 89.144 |

Em toda linha, `T1+T3+T7+T9 = ordinais − 2` (os primos 2 e 5 não têm
terminal). Tabela em CSV, com somas de quadráticos e não quadráticos:
[`dados/proporcao-por-magnitude.csv`](../dados/proporcao-por-magnitude.csv).

## Como foi medido

- **10 a 100.000.000 ordinais:** peneira segmentada contando terminal a
  terminal até o primo exato de cada magnitude (o 100.000.000º primo é
  2.038.074.743). Recalculado e conferido em 2026-12-17; sem lacuna —
  10 milhões e 100 milhões, que não existem nos cortes de 1 bilhão da
  corrida, foram calculados por essa peneira.
- **1 bilhão a 1 trilhão:** cortes exatos da própria corrida
  ([`dados/cortes-1b-0-1t.csv`](../dados/cortes-1b-0-1t.csv)), primo a
  primo, sem pular.

## Leitura

A frase do Joel resume a tabela: **empate eterno no limite, viés no
caminho.** No limite, cada terminal fica com um quarto dos primos — em
1 trilhão, os quatro contadores estão colados em 250 bilhões. Mas em
nenhuma magnitude finita há empate: a amplitude absoluta cresce devagar
(2 em 10 primos, 89.144 em 1 trilhão) enquanto a diferença relativa
some. Quem ganha é onde você para de contar — sempre existe o próximo
primo, o n+1.

E o viés tem lado: **os não quadráticos (T3+T7) ganharam mais que os
quadráticos (T1+T9) em todas as magnitudes da tabela** — por 2 em
10 primos, por 121.414 em 1 trilhão. É o viés de Chebyshev medido
magnitude a magnitude. A revolta registrada na corrida — o T9 subindo
sozinho na janela 600B–752B enquanto o T1 caía no abismo (ver
[`espelho-quadraticos-600-752b.md`](espelho-quadraticos-600-752b.md)) —
não aparece nesta tabela de magnitudes: ela mora no caminho entre os
cortes, não nos fechamentos.

É esse desenho que alimenta o triplo campeão da corrida,
**T1=T3=T9 com o T7 escapado, 111 das 282 vezes**: o terminal que mais
escapa é o T7, e os outros três se encontram no miolo. A tabela mostra
o destino (empate); a corrida mostra o caminho (viés, ilhas, desertos).

## A proporção do deserto

E o caminho, medido em triplos, é quase só espera. Em 1 trilhão de
ordinais saíram **282 triplos**, todos nos primeiros
**308.379.608.985 ordinais** (o triplo 282 fecha aí). Os
**691.620.391.015 ordinais** restantes são um deserto só, ainda aberto:
mais de dois terços da corrida sem um triplo novo.

Na hipótese do Joel: se os 282 triplos tivessem saído seguidos logo no
começo, o deserto até 1 trilhão seria de **999.999.999.718 ordinais** —
praticamente a corrida inteira esperando. É quase o que aconteceu, só
que as ilhas ficaram nos primeiros 308 bilhões.

Leitura dele, e os números concordam: **a corrida é deserto, ilha é
exceção.** 282 instantes de triplo contra centenas de bilhões de
ordinais de espera. Quem só olha o fechamento vê empate; quem corre
primo a primo vê o tamanho do deserto entre uma ilha e outra.

## Os desertos dos duplo-duplos

O mesmo desenho aparece um degrau abaixo na hierarquia. Em 1 trilhão
de ordinais saíram **872 duplo-duplos** (ABBA 860, AABB 12, ABAB 0) —
e entre um e outro, espera. O maior deserto fechado foi de
**534.291.465.316 ordinais**: do último AABB, no ordinal
364.974.289.514, até o primeiro ABBA dos 899 bilhões, no ordinal
899.265.754.830. Mais de meio trilhão sem um único duplo-duplo.

O deserto aberto agora é de **99.648.109.354 ordinais**: do último
duplo-duplo, no ordinal 900.351.890.646, até o fechamento de
1 trilhão. Somando os dois — o maior fechado e o aberto — são
**633.939.574.670 ordinais** de espera em só dois intervalos.

E somando todos os desertos fechados entre os 872 eventos, são
**900.351.890.642 ordinais** em 871 intervalos, média de
~1.033.699.071 ordinais por intervalo. A soma fecha por telescópio
(último evento menos o primeiro), então vale exata mesmo com a lacuna
declarada: 108 duplo-duplos entre 125 e 200 bilhões de ordinais não
têm ledger um a um nos arquivos locais desta medição — só o acumulado
é conhecido (nenhum entre 180 e 200 bilhões). O recorde fechado vale
mesmo com a lacuna: o maior buraco possível nesse trecho é bem menor
que 534 bilhões.

Leitura dele, de novo: **corrida de desertos.** Triplo ou duplo-duplo,
o evento é instante e a espera é a corrida. Quem só olha o fechamento
vê empate; quem corre primo a primo vê o tamanho do deserto entre um
evento e outro.
