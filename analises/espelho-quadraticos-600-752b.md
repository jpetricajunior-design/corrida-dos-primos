# O espelho dos quadráticos: o abismo do T1 (600B–752B)

*Análise de Joel Petrica Junior e Luna, 2026-12-17, sobre a Corrida dos
Primos fechada em 1 trilhão de ordinais. Todos os números abaixo foram
medidos na tabela unificada dos 1000 cortes de 1 bilhão
([`dados/cortes-1b-0-1t.csv`](../dados/cortes-1b-0-1t.csv)) e podem ser
conferidos nela, corte a corte. Os desvios da janela, um por bilhão, estão
em [`dados/desvios-janela-600-752b.csv`](../dados/desvios-janela-600-752b.csv).*

## O que se vê

No gráfico de 0 a 1 trilhão, o trecho final mostra três terminais brigando
em cima e o T1 isolado embaixo, num abismo. Não foi uma queda: foi um
afundamento longo, sem fundo aparente, enquanto o T9 — o outro terminal
quadrático, o que "deveria" estar embaixo pelo viés de Chebyshev — subia
para o grupo de cima.

A leitura de Joel, registrada aqui como leitura dele: **foi um espelho**.
O triplo mais comum da corrida, T1=T3=T9 com o T7 escapado na frente
(111 dos 282 triplos), pede o T1 junto no miolo. Na janela do abismo quem
isolou foi o terminal errado — o T1, para baixo — e por isso o triplo não
saiu. Os quadráticos trocaram de papel: o T9 subiu como não quadrático e
o T1 pagou a conta dos dois.

## Os números

Nos 1000 cortes de 1 bilhão (1B a 1T ordinais):

| Terminal | Liderou (cortes) | Último lugar (cortes) |
|---|---:|---:|
| T3 | 550 | 0 |
| T7 | 425 | 5 |
| T9 | 22 | 440 |
| T1 | 3 | 555 |

Ou seja: quem mais ficou em último na corrida inteira foi o T1 (555
cortes), não o T9 (440). O T3 nunca ficou em último em nenhum corte.

Desvio de cada contador em relação à média dos quatro
(`contador − (ordinal−2)/4`), nos cortes-chave:

| Corte | T1 | T3 | T7 | T9 |
|---|---:|---:|---:|---:|
| 600B | −56.932 | +27.206 | +58.866 | −29.140 |
| 674B | −39.366 | +71.378 | −8.440 | −23.572 |
| 700B | −54.852 | +67.870 | +28.598 | −41.618 |
| **752B (fundo do T1)** | **−125.200** | +60.280 | +42.414 | +22.506 |
| 774B | −121.930 | +32.128 | +31.732 | +58.070 |
| 800B | −69.818 | −5.148 | +45.304 | +29.662 |
| 900B | −19.478 | +22.750 | +30.240 | −33.512 |
| 1T | −23.010 | +9.260 | +51.446 | −37.698 |

O fundo do T1 foi **−125.200 em 752B** — o desvio mais negativo de
qualquer terminal em qualquer corte da corrida. A maior queda do T1 em
100 bilhões foi **−82.563, de 674B a 774B**. Para comparar, o fundo do T9
foi −81.284, em 388B. Depois do fundo o T1 voltou bastante: fechou o
trilhão em −23.010.

## A janela 600B → 752B: quem recebeu, quem pagou

Variação do desvio de cada terminal entre os cortes de 600B e 752B:

| Terminal | Variação do desvio |
|---|---:|
| T9 | **+51.646** |
| T3 | +33.073 |
| T7 | −16.451 |
| T1 | **−68.268** |

Quem mais recebeu foi o T9, um quadrático subindo como não quadrático.
Quem pagou foi o T1, sozinho, mais do que os outros três somados em
perda. É esse o sentido da troca: não foi o viés normal dos quadráticos
(os dois embaixo, T3/T7 em cima), foi um quadrático em cima e o outro no
abismo.

O afundamento não foi um tombo. Na janela, o passo médio do T1 foi de
−449 por bilhão de ordinais, com 80 dos 152 bilhões caindo. Na corrida
inteira, o passo médio do T1 é −20,6 por bilhão, com desvio-padrão de
~6.148 por bilhão — ou seja, cada bilhão ele anda milhares para um lado
ou para o outro, quase moeda, e o abismo é o acúmulo de passos para baixo
ganhando por tempo demais. A maior sequência de bilhões seguidos caindo
foi 7, igual para os quatro terminais: não houve um regime novo de queda,
houve acúmulo.

## O que a teoria diz — e o que ela não diz

A teoria de Rubinstein–Sarnak (1994) para a corrida de primos prevê o
viés de Chebyshev (terminais não quadráticos, T3 e T7, tendem a liderar;
quadráticos, T1 e T9, tendem a ficar atrás) e prevê que a liderança troca
de mãos ao longo do tempo, em escala logarítmica. Ela permite a troca que
vimos. O que ela **não** prevê é onde nem quando: não marca no mapa um
quadrático subindo como líder enquanto o outro afunda a −125 mil, com
essa força e nessa janela. Nesse sentido específico — o espelho entre T1
e T9 — não há teorema; há este registro.

Também não medimos nenhum viés novo: passo médio e dispersão do T1 na
janela são compatíveis com o passeio de sempre, só que andando para um
lado só por muito tempo. Por que foi o T1 e não o T9, não sabemos — o
viés trata os dois quadráticos igual, um dos dois tinha que ser o fundo,
e a moeda caiu no T1. Inventar um porquê bonito seria desonesto com o
dado.

## Contexto do fechamento

A corrida fechou exatamente **1.000.000.000.000 ordinais** (último primo
29.996.224.275.833), com T7 líder, amplitude 89.144 e miolo 46.958.
Triplos acumulados: 282, nenhum novo desde o triplo 282 (ordinal
308.379.608.985); deserto recorde de **691.620.391.015 ordinais**;
quádruplo: 0. Detalhes em
[`dados/fechamento-1t.md`](../dados/fechamento-1t.md) e no gráfico
[`figuras/corrida-0-1t-grafico.svg`](../figuras/corrida-0-1t-grafico.svg).

## O viés em percentual — e a pergunta aberta

Na janela do abismo (600B → 752B, 152 bilhões de primos, 38 bilhões
esperados por terminal se a divisão fosse exatamente 25% para cada um), a
fatia de cada terminal foi:

| Terminal | Primos na janela | Fatia |
|---|---:|---:|
| T9 | 38.000.051.646 | **25,000034%** |
| T3 | 38.000.033.073 | 25,000022% |
| T7 | 37.999.983.549 | 24,999989% |
| T1 | 37.999.931.732 | **24,999955%** |

E no fechamento de 1 trilhão de ordinais, a fatia acumulada de cada um
ficou assim: T7 25,000005%, T3 25,000001%, T1 24,999998% e T9 24,999996%.

Em percentual, é poeira: o desvio de cada terminal em relação aos 25% é
da ordem de milionésimos. Em contagem, é abismo: o fundo do T1, −125.200
em 752B, é o desvio mais negativo de qualquer terminal em qualquer corte
desta corrida registrada, primo a primo, sem pular. É por isso que só
quem corre primo a primo vê: o total percentual nem percebe o caminho.

Não afirmamos recorde nenhum. Não encontramos, publicado, um recorte
equivalente — corrida acumulada T1/T3/T7/T9 até 1 trilhão de ordinais,
com cortes e empates registrados primo a primo — para comparar. Se o
fundo de −125.200 é o maior viés já registrado nesse sentido, ou se
alguém já mediu maior, não sabemos.

**Pergunta aberta, a quem quiser contestar:** os dados estão aqui para
conferir — [`dados/cortes-1b-0-1t.csv`](../dados/cortes-1b-0-1t.csv)
(1000 cortes exatos de 1 bilhão) e
[`dados/desvios-janela-600-752b.csv`](../dados/desvios-janela-600-752b.csv)
(desvios da janela, corte a corte). Se você conhece um recorte publicado
comparável, um fundo mais profundo, ou uma explicação para o espelho
entre os quadráticos nesta janela, abra uma issue ou conteste com número:
a corrida foi registrada para ser conferida, não para ser acreditada.

## Como conferir

1. Abra [`dados/cortes-1b-0-1t.csv`](../dados/cortes-1b-0-1t.csv): cada
   linha é um corte exato de 1 bilhão, com os contadores T1/T3/T7/T9.
2. Desvio = `contador − (ordinal − 2) / 4` (os primos 2 e 5 não entram
   nos contadores).
3. Os desvios da janela já calculados, corte a corte de 600B a 752B,
   estão em
   [`dados/desvios-janela-600-752b.csv`](../dados/desvios-janela-600-752b.csv).
