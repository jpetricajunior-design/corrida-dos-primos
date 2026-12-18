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
**T1=T3=T9 com o T7 escapado, 111 das 291 vezes** (contagem até
1,1 trilhão; ver a atualização do deserto abaixo): o terminal que mais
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

**Atualização (18/12/2026): o deserto acabou.** Na perna de 1T a
1,1 trilhão, o deserto recorde fechou em **723.193.137.778 ordinais**
(308.379.608.985 → 1.031.572.746.763) com o triplo 283, e vieram 9
triplos novos (283–291), todos **T1=T3=T7 com o T9 atrás** — o desenho
girado, quem ficou fora foi o outro quadrático. Acumulados em 1,1T:
291 triplos; deserto aberto de 46.299.593.036 ordinais desde o
triplo 291. Detalhes em
[`dados/fechamento-1100b.md`](../dados/fechamento-1100b.md) e
[`dados/triplos-283-291.csv`](../dados/triplos-283-291.csv). A leitura
não muda: foram 723 bilhões de espera para 9 instantes.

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

O deserto aberto ao fechar 1 trilhão era de **99.648.109.354
ordinais**: do último duplo-duplo, no ordinal 900.351.890.646, até
1T. Somando os dois — o maior fechado e esse aberto — são
**633.939.574.670 ordinais** de espera em só dois intervalos. Em
1,1 trilhão o aberto cresceu para **199.648.109.354 ordinais**,
sem duplo-duplo novo na perna 1T–1,1T.

E somando todos os desertos fechados entre os 872 eventos, são
**900.351.890.642 ordinais** em 871 intervalos, média de
~1.033.699.071 ordinais por intervalo. A soma fecha por telescópio
(último evento menos o primeiro). A lacuna que existia nesta medição
foi **fechada em 18 de dezembro de 2026**: os 108 duplo-duplos entre
125 e 200 bilhões de ordinais (nº 678 a 785, todos ABBA, do ordinal
155.949.657.376 ao 175.326.886.084, nenhum entre 180 e 200 bilhões)
foram recuperados por recálculo primo a primo a partir do corte de
125B, reproduzindo exatos os cortes salvos de 131B a 141B e de 151B a
200B, e estão listados um a um em
[`dados/duplo-duplos-abba-125b-200b.csv`](../dados/duplo-duplos-abba-125b-200b.csv).
O acumulado conferiu: 785 duplo-duplos até 200B, 835 até 250B. O
recálculo também achou divergência de ±1 entre terminais nos cortes
salvos de 145B e 146B, corrigida nas tabelas de cortes. Com o ledger
completo, o maior deserto fechado do trecho 125B–200B fica muito
abaixo dos 534 bilhões do recorde, que se mantém.

Leitura dele, de novo: **corrida de desertos.** Triplo ou duplo-duplo,
o evento é instante e a espera é a corrida. Quem só olha o fechamento
vê empate; quem corre primo a primo vê o tamanho do deserto entre um
evento e outro.

## Os desertos dos pares simples

Um degrau abaixo dos duplo-duplos, o mesmo desenho — só que a espera
encolhe. Em 1 trilhão de ordinais saíram **39.514.290 pares simples**,
mas eles não vêm espalhados: vêm em cacho quando dois contadores estão
colados, e somem quando os quatro soltam as mãos.

No trecho com relatório por bilhão (500B–1T), o maior deserto fechado
foi de **43.082.464.967 ordinais**: do último par simples no ordinal
641.548.565.518 (T1=T9) até o próximo, no ordinal 684.631.030.485
(T1=T9 de novo). No meio, 42 bilhões seguidos sem um único par simples
(cortes 643B–684B zerados nos relatórios por bilhão).

O deserto aberto agora é de **2.333.926.019 ordinais**: o último par
simples foi no ordinal 997.666.073.981 (T1=T9, primo
29.923.800.263.869) e os dois bilhões finais (999B e 1T) fecharam sem
nenhum par. Somando o maior fechado medido e o aberto:
**45.416.390.986 ordinais** de espera em só dois intervalos.

Medição: os três bilhões de fronteira (641B–642B, 684B–685B e
997B–998B) foram recalculados primo a primo em 2026-12-17 a partir dos
cortes salvos, reproduzindo exatos contadores, último primo e pares de
cada bilhão (25.055, 47.686 e 120.908). Lacuna declarada: de 0 a 500B
não há relatório de pares por bilhão nos arquivos — só totais por
trecho — então o maior deserto fechado acima é o do trecho 500B–1T,
não uma afirmação sobre a corrida inteira.

Leitura dele, de novo: **corrida de desertos**, em todos os degraus da
hierarquia. Triplo espera centenas de bilhões, duplo-duplo espera
dezenas a centenas de bilhões, par simples espera bilhões — mas todos
esperam. O evento é instante; a espera é a corrida.
