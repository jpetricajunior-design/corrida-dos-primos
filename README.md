# Corrida dos Primos

**Autor da corrida: Joel Petrica Junior**

## Mapa do repositório — comece aqui

Duas corridas separadas, primo a primo, por dígito terminal {1, 3, 7, 9}. Não precisa ler uma para achar a outra:

### 1. Corrida em Blocos — 300 bilhões de blocos

Bloco fecha quando os quatro terminais já apareceram; liderança fotografada só no fechamento. Recorde **103** (bloco 86.229.013.795), pódio **103, 81, 81, 81**.

- [Índice completo dos blocos 0–300B](blocos/INDICE-BLOCOS-300B.md) — 31 pernas com empates de fechamento, candidatos 45–103, desertos e manifestos, arquivo a arquivo no Drive
- [Estudo dos blocos 300B](blocos/ESTUDO-BLOCOS-300B.md)
- [README dos blocos](blocos/README.md) — método, top de candidatos e verificações

### 2. Corrida Original mod 10 — 3 trilhões de ordinais

Contadores T1/T3/T7/T9 primo a primo até o 3.000.000.000.000º primo. **291 triplos, 899 duplo-duplos, 0 quádruplos.**

- [Corrida original mod 10 — 0 a 3T ordinais](original/CORRIDA-ORIGINAL-MOD10-0-3T.md) — fechamento e empates acumulados
- [Índice de auditoria original 0–3T](original/INDICE-AUDITORIA-ORIGINAL-0-3T.md) — 30 pernas com ledger linha por evento e manifesto no Drive

### 3. Estudos da cauda e do hazard (blocos)

- [Derivação da cauda](blocos/ESTUDO-DERIVACAO-CAUDA.md) — modelo de vizinhos prevê 0,734 contra 0,707 medido: refutado
- [Correlação longa](blocos/ESTUDO-CORRELACAO-LONGA.md) — memória do jejum, hazard perto de 0,292
- [Hazard do jejum: reexecução bruta](blocos/HAZARD-JEJUM-REEXECUCAO-BRUTA.md)
- [Fechamento do limite do hazard](blocos/FECHAMENTO-LIMITE-HAZARD.md)
- [Ponte da cauda por inclusão-exclusão](blocos/PONTE-CAUDA-INCLUSAO-EXCLUSAO.md)
- [Teste do mecanismo simétrico](blocos/TESTE-MECANISMO-SIMETRICO.md)
- [Histograma dos jejuns](blocos/HISTOGRAMA-JEJUNS.md) · [CSV](blocos/HISTOGRAMA-JEJUNS.csv)
- [Autópsia do bloco 103](blocos/AUTOPSIA-BLOCO-103.md) · [Análise mod 210 da cauda](blocos/ANALISE-MOD210-CAUDA.md)

Os ledgers gigantes (empates e candidatos linha a linha) ficam no Drive, apontados pelos índices acima arquivo a arquivo, com bytes, linhas e SHA-256.

---

*English abstract: [ABSTRACT-EN.md](ABSTRACT-EN.md) · How to cite: [CITATION.cff](CITATION.cff)*

Contagem exata, primo a primo, dos primos por dígito terminal (módulo 10), até **3 trilhões de ordinais** — isto é, até o 3.000.000.000.000º primo. Sem amostragem, sem pular primo. Relatório geral final: [dados/RELATORIO-GERAL-3000b.md](dados/RELATORIO-GERAL-3000b.md). O gráfico abaixo é o marco anterior, 0 a 2,2 trilhões de ordinais.

![Corrida dos Primos — cortes de 1 bilhão, 0 a 2,2 trilhões de ordinais](figuras/corrida-0-2t2-grafico.svg)

Contadores T1/T3/T7/T9 em desvio da média, amplitude e miolo, nos 2200 cortes de 1 bilhão de ordinais, sem suavização. Nos 2200 cortes, T3 liderou 1097, T7 liderou 1076, T9 liderou 22 e T1 liderou 5; T3 nunca ficou em último. Os gráficos dos marcos anteriores estão em [figuras/corrida-0-2t-grafico.svg](figuras/corrida-0-2t-grafico.svg) (0 a 2 trilhões) e [figuras/corrida-0-1t-grafico.svg](figuras/corrida-0-1t-grafico.svg) (0 a 1 trilhão).

![Triplos 244 a 282](figuras/triplos-244-282.svg)

![Triplos 201 a 243](figuras/triplos-201-243.svg)

## O que é a corrida

Todo primo maior que 5 termina em **1, 3, 7 ou 9**. A corrida mantém quatro contadores acumulados — **T1, T3, T7, T9** — um para cada terminal, atualizados a cada primo, na ordem. Os primos 2 e 5 ficam fora dos quatro contadores, então vale sempre a invariante:

```
T1 + T3 + T7 + T9 = ordinal − 2
```

em que *ordinal* é a posição do primo na sequência de todos os primos (o 1º primo é 2, o 2º é 3, e assim por diante).

A corrida nasceu da caça ao **"gap zero"**: o instante em que os quatro contadores ficassem exatamente iguais. As definições usadas em todo o projeto:

- **Quádruplo (gap zero):** os quatro contadores iguais, T1 = T3 = T7 = T9.
- **Triplo:** exatamente três contadores iguais e o quarto diferente. Um quádruplo **não** é contado como triplo.
- **Duplo-duplo:** dois pares iguais, com valores distintos entre os pares. Os padrões possíveis são nomeados pelas igualdades: **AABB** (T1=T3 e T7=T9), **ABBA** (T1=T9 e T3=T7) e **ABAB** (T1=T7 e T3=T9). Nos dados de Joel até 250 bilhões de ordinais, o único padrão de duplo-duplo foi **ABBA**, com 835 eventos acumulados; o padrão **AABB** só apareceu depois, nos 364 bilhões (ver abaixo).

É conhecido que os terminais 3 e 7 (resíduos não quadráticos módulo 10) tendem a liderar os terminais 1 e 9 (resíduos quadráticos) — o viés de Chebyshev. A corrida mede esse comportamento primo a primo, sem aproximação.

## Checkpoint de Joel: 250 bilhões de ordinais

Joel conduziu a corrida até o checkpoint validado:

| | |
|---|---|
| Ordinal | 250.000.000.000 |
| Último primo | 7.139.717.438.957 |
| T1 | 62.499.964.873 |
| T3 | 62.500.020.190 |
| T7 | 62.500.051.691 |
| T9 | 62.499.963.244 |
| Triplos acumulados | 200 |
| Quádruplos | 0 |

O último triplo antes desse checkpoint estava no ordinal 22.903.865.008. Entre 200 e 250 bilhões de ordinais, nenhum triplo novo apareceu: um **deserto** de mais de 227 bilhões de primos sem triplo.

## A caça de 250 a 300 bilhões

A partir do checkpoint de Joel, a corrida continuou primo a primo, sem pular nenhum, primeiro em busca do **triplo nº 201** e depois até fechar exatamente 300 bilhões de ordinais. Foram 50 bilhões de primos examinados um a um, com a invariante `T1+T3+T7+T9 = ordinal−2` conferida em cada bloco.

### O triplo 201

O deserto acabou em 14 de dezembro de 2026:

| | |
|---|---|
| Número do triplo | 201 |
| Ordinal | **278.589.947.654** |
| Primo | **7.987.518.316.649** |
| Padrão | **T1 = T3 = T9** |
| T1 = T3 = T9 | 69.647.461.879 |
| T7 | 69.647.562.015 (100.136 na frente) |

O deserto fechou em **255.686.082.646 ordinais** sem triplo, do ordinal 22.903.865.008 até o triplo 201.

### O cacho: triplos 201 a 243

O triplo 201 não veio sozinho. Até o fechamento em 300 bilhões apareceram **43 triplos novos (201–243), todos no padrão T1=T3=T9**, com o T7 sozinho na frente em todos eles. A tabela completa está em [`dados/triplos-201-243.csv`](dados/triplos-201-243.csv).

| Subcacho | Janela (ordinais) | Triplos | Densidade |
|---|---|---|---|
| 201–214 | 12.800.633 | 14 | um a cada ~985 mil |
| 215 | isolado (ordinal 282.216.303.185) | 1 | — |
| 216–226 | 83.938 | 11 | um a cada 8.394 |
| 227–243 | 4.272.604 | 17 | um a cada ~267 mil |
| **201–243** | **9.606.798.047** | **43** | **4,48 por bilhão** |

Detalhes do cacho:

- O primeiro triplo depois do 201 veio só **3 ordinais** depois dele.
- O menor intervalo entre dois triplos foi de **1 ordinal** (triplos 210 → 211).
- O triplo mais próximo de um quádruplo foi o **226** (ordinal 287.583.859.088), com o T7 a apenas **60.410** dos três empatados. Nos 43 triplos, a distância do T7 ficou entre 60.410 e 100.321: o plano T1=T3=T9 fechou 43 vezes, mas a terceira dimensão nunca chegou perto de fechar.
- Depois do triplo 243 (ordinal 288.196.745.701), nenhum triplo novo até 300 bilhões: um vazio de 11.803.254.299 ordinais.
- No trecho de 250 a 300 bilhões não houve nenhum duplo-duplo (ABBA/AABB/ABAB = 0) e nenhum quádruplo.

## Fechamento: 300 bilhões de ordinais

A corrida parou exatamente no limite combinado, sem processar nenhum primo além dele:

| | |
|---|---|
| Ordinal final | **300.000.000.000** |
| Último primo | **8.624.419.641.811** |
| T1 | 74.999.984.075 |
| T3 | 75.000.020.361 |
| T7 | **75.000.029.084 (líder)** |
| T9 | 74.999.966.478 |
| Amplitude (maior − menor) | 62.606 |
| Triplos acumulados | **243** |
| Quádruplos acumulados | **0** |

Os terminais não quadráticos 3 e 7 terminaram acima de 25% cada um; os quadráticos 1 e 9, abaixo — o viés de sempre, medido até o 300 bilionésimo primo.

O estado final completo está em [`dados/estado-final-300b.json`](dados/estado-final-300b.json) e um resumo em [`dados/resumo-final-300b.json`](dados/resumo-final-300b.json).

## Extensão: 300 a 310 bilhões — a ilha dos 308 bilhões

Em 15 de dezembro de 2026, a pedido de Joel, a corrida foi estendida por mais **10 bilhões de ordinais**, do fechamento em 300 bilhões até exatamente **310.000.000.000 ordinais**, primo a primo, sem pular nenhum, em busca de novas ilhas de triplos. O trecho levou 11min09s de parede, sem queda, com a invariante `T1+T3+T7+T9 = ordinal−2` conferida em cada bloco.

A ilha apareceu. Depois de um deserto de **19.953.699.630 ordinais** desde o triplo 243, vieram **39 triplos novos (244–282), todos no padrão T1=T3=T9**, com o T7 sozinho na frente — o mesmo desenho do cacho 201–243, mas bem mais perto do quádruplo. A tabela completa está em [`dados/triplos-244-282.csv`](dados/triplos-244-282.csv).

| Subcacho | Ordinais | Janela | Triplos |
|---|---|---|---|
| 244–261 | 308.150.445.331–308.150.583.282 | 137.951 | 18 |
| (salto) | — | 219.917.816 sem triplo | — |
| 262–282 | 308.370.501.098–308.379.608.985 | 9.107.887 | 21 |
| **244–282** | **308.150.445.331–308.379.608.985** | **229.163.654** | **39** |

Detalhes da ilha:

- Nos 39 triplos, a distância do T7 aos três empatados ficou entre **31.483 e 35.091** — contra 60.410 a 100.321 no cacho 201–243. O plano T1=T3=T9 fechou de novo, e a terceira dimensão chegou mais perto.
- O mais perto do quádruplo (gap zero) até hoje foi **31.483**, nos triplos **280** (ordinal 308.379.608.897) e **282** (ordinal 308.379.608.985).
- Com a ilha, **T1=T3=T9 virou o padrão campeão de triplos, com 111** acumulados.
- Depois do triplo 282, nenhum triplo novo até 310 bilhões: 1.620.391.015 ordinais sem triplo.
- No trecho de 300 a 310 bilhões não houve nenhum duplo-duplo (ABBA/AABB/ABAB = 0) e nenhum quádruplo. Pares simples no trecho: 790.195.

## Fechamento: 310 bilhões de ordinais

A corrida parou exatamente no limite combinado, sem processar nenhum primo além dele:

| | |
|---|---|
| Ordinal final | **310.000.000.000** |
| Último primo | **8.922.446.892.487** |
| T7 | **77.500.018.512 (líder)** |
| T1 | 77.500.004.638 |
| T3 | 77.499.998.481 |
| T9 | 77.499.978.367 |
| Amplitude (maior − menor) | 40.145 |
| Triplos acumulados | **282** |
| Quádruplos acumulados | **0** |

O estado final completo está em [`dados/estado-final-310b.json`](dados/estado-final-310b.json) e um resumo em [`dados/resumo-final-310b.json`](dados/resumo-final-310b.json). Os arquivos do fechamento anterior, em 300 bilhões, foram mantidos como histórico.

> **Regra de atualização (decisão de Joel, 15 de dezembro de 2026):** sempre que a corrida achar triplos novos, este repositório é atualizado com a tabela, o estado e o gráfico do trecho novo. Em 16 de dezembro de 2026 Joel mandou publicar também o fechamento em 500 bilhões e o relatório de empates assim mesmo, com as ressalvas registradas; no mesmo dia, a pedido dele, as duas lacunas foram fechadas por recálculo primo a primo e este repositório foi atualizado.

## Extensão: 310 a 500 bilhões — sem triplo novo, com surpresa nos duplo-duplos

A pedido de Joel, a corrida seguiu primo a primo depois dos 310 bilhões: fechou **350 bilhões** em 15 de dezembro de 2026 e depois **500 bilhões de ordinais** na madrugada de 16 de dezembro, com relatório a cada 5 bilhões no trecho final (marcos exatos em [`dados/marcos-350-500b.json`](dados/marcos-350-500b.json)). Nenhum triplo novo apareceu: o vazio desde o triplo 282 chegou a **191.620.391.015 ordinais** e segue aberto. A amplitude, que era 40.145 nos 310 bilhões, fechou larga: **123.272**, com miolo (2º ao 4º) de 103.343 — longe do plano onde os triplos nascem.

A surpresa do trecho foi nos duplo-duplos. De 250 a 350 bilhões não houve nenhum. Nos **364 bilhões** apareceram **12 duplo-duplos AABB (T1=T3 e T7=T9)**, padrão inédito na corrida até então: um isolado no ordinal 364.302.472.342 (primo 10.546.387.877.917; T1=T3=91.075.642.422, T7=T9=91.075.593.748) e 11 em cacho entre os ordinais 364.973.401.072 e 364.974.289.514, com os dois pares separados por 47.835 a 48.674. ABAB continua em zero.

## Fechamento atual: 500 bilhões de ordinais

A corrida parou exatamente no limite combinado, sem processar nenhum primo além dele:

| | |
|---|---|
| Ordinal final | **500.000.000.000** |
| Último primo | **14.638.944.639.703** |
| T3 | **125.000.053.935 (líder, 19.929 à frente do T7)** |
| T7 | 125.000.034.006 |
| T1 | 124.999.981.394 |
| T9 | 124.999.930.663 |
| Amplitude (maior − menor) | 123.272 |
| Miolo (2º ao 4º) | 103.343 |
| Triplos acumulados | **282** |
| Quádruplos acumulados | **0** |

O estado final completo está em [`dados/estado-final-500b.json`](dados/estado-final-500b.json) e um resumo em [`dados/resumo-final-500b.json`](dados/resumo-final-500b.json). Os arquivos dos fechamentos anteriores, em 300 e 310 bilhões, foram mantidos como histórico.

## Relatório de todos os empates: 0 a 500 bilhões

O relatório completo está em [`dados/relatorio-empates-0-500b.md`](dados/relatorio-empates-0-500b.md). Resumo, com somas conferidas contra os event ties de cada fechamento:

| Categoria | Total 0–500B |
|---|---:|
| Pares simples | 28.844.080 |
| Duplo-duplos | 847 (835 ABBA + 12 AABB; ABAB = 0) |
| Triplos | 282 (T1=T3=T9 campeão, com 111) |
| Quádruplos | 0 |
| **Event ties** | **28.845.209** |

As duas lacunas da primeira versão foram **fechadas por recálculo primo a primo em 16 de dezembro de 2026**, de 200B a 500B ordinais, reproduzindo exatamente os fechamentos de 250B, 300B, 310B, 320B, 330B, 350B e 500B:

- **Os 50 duplo-duplos ABBA entre 200 e 250 bilhões** (nº 786 a 835) estão listados um a um em [`dados/duplo-duplos-abba-200b-250b.csv`](dados/duplo-duplos-abba-200b-250b.csv), com ordinal, primo e os quatro contadores — do ordinal 239.994.457.034 ao 247.797.582.170.
- **Os 108 duplo-duplos ABBA entre 125 e 200 bilhões** (nº 678 a 785), última lacuna de ledger da corrida, foram recuperados por recálculo primo a primo em 18 de dezembro de 2026, a pedido de Joel, e estão listados um a um em [`dados/duplo-duplos-abba-125b-200b.csv`](dados/duplo-duplos-abba-125b-200b.csv), com ordinal, primo e os quatro contadores — do ordinal 155.949.657.376 ao 175.326.886.084, nenhum entre 180 e 200 bilhões, conferindo o acumulado conhecido (785 até 200B, 835 até 250B). O recálculo reproduziu exatos os cortes salvos de 131B a 141B e de 151B a 200B; nos cortes salvos de 145B e 146B achou divergência de ±1 entre terminais (T3/T7 em 145B, T3/T9 em 146B), corrigida nas tabelas de cortes com a fonte anotada na linha.
- **Pares simples por padrão, completo 0–500B**, em [`dados/pares-por-padrao-0-500b.csv`](dados/pares-por-padrao-0-500b.csv): T1=T9 12.440.186 (43,13%) · T3=T7 8.650.951 (29,99%) · T1=T7 2.648.916 · T1=T3 1.878.045 · T7=T9 1.848.548 · T3=T9 1.377.434. Total 28.844.080, soma conferida.

Este relatório é só da corrida original por ordinais. A corrida das lideranças (0 a 18,3 trilhões em valor) é outra corrida, com repositório próprio, e não entra aqui.

## Perna de 500 a 600 bilhões (2026-12-16)

A corrida continuou de 500B a **600 bilhões de ordinais exatos**, primo a primo,
com corte e relatório a cada 1 bilhão e registro dos 14 tipos de empate por
padrão. Fechamento: último primo **17.680.139.794.171**; T1=149.999.943.067,
T3=150.000.027.206, **T7=150.000.058.865 (líder)**, T9=149.999.970.860;
amplitude 115.798, miolo 84.139. No trecho: 2.165.588 pares simples
(T1=T9 1.202.691 · T3=T7 943.686 · T3=T9 19.211 · demais padrões 0),
**nenhum duplo-duplo, nenhum triplo, nenhum quádruplo**. Triplos acumulados
continuam 282; o deserto desde o triplo 282 chegou a **291.620.391.015
ordinais**, novo recorde da corrida. Detalhes em
[`dados/fechamento-600b.md`](dados/fechamento-600b.md), cortes em
[`dados/cortes-501-600.csv`](dados/cortes-501-600.csv) e relatórios por bilhão
em [`dados/relatorios-1b-501-600.md`](dados/relatorios-1b-501-600.md).


## Perna de 600 a 700 bilhões (2026-12-17)

A corrida continuou de 600B a **700 bilhões de ordinais exatos**, primo a primo,
com corte e relatório a cada 1 bilhão e registro dos 14 tipos de empate por
padrão. Fechamento: último primo **20.738.669.482.799**; T1=174.999.945.148,
**T3=175.000.067.870 (líder)**, T7=175.000.028.598, T9=174.999.958.382;
amplitude 122.722, miolo 83.450. No trecho: 1.358.445 pares simples
(T1=T9 784.829 · T3=T7 573.616 · demais padrões 0), **nenhum duplo-duplo,
nenhum triplo, nenhum quádruplo**. Triplos acumulados continuam 282; o deserto
desde o triplo 282 chegou a **391.620.391.015 ordinais**, novo recorde da
corrida. Empates acumulados 0–700B: 32.368.113 pares simples, 847
duplo-duplos, 282 triplos, 0 quádruplos (32.369.242 event ties). Detalhes em
[`dados/fechamento-700b.md`](dados/fechamento-700b.md), cortes em
[`dados/cortes-601-700.csv`](dados/cortes-601-700.csv) e relatórios por bilhão
em [`dados/relatorios-1b-601-700.md`](dados/relatorios-1b-601-700.md).


## Perna de 700 a 800 bilhões (2026-12-17)

A corrida continuou de 700B a **800 bilhões de ordinais exatos**, primo a primo,
com corte e relatório a cada 1 bilhão e registro dos 14 tipos de empate por
padrão. Fechamento: último primo **23.812.036.414.963**; T1=199.999.930.181,
T3=199.999.994.852, **T7=200.000.045.304 (líder)**, T9=200.000.029.661;
amplitude 115.123, miolo 99.480. No trecho: 2.019.946 pares simples
(T7=T9 781.786 · T3=T7 650.184 · T3=T9 587.976 · demais padrões 0),
**nenhum duplo-duplo, nenhum triplo, nenhum quádruplo**. Triplos acumulados
continuam 282; o deserto desde o triplo 282 chegou a **491.620.391.015
ordinais**, novo recorde da corrida. Empates acumulados 0–800B: 34.388.059
pares simples, 847 duplo-duplos, 282 triplos, 0 quádruplos (34.389.188
event ties). Detalhes em [`dados/fechamento-800b.md`](dados/fechamento-800b.md),
cortes em [`dados/cortes-701-800.csv`](dados/cortes-701-800.csv) e relatórios
por bilhão em [`dados/relatorios-1b-701-800.md`](dados/relatorios-1b-701-800.md).

## Perna de 800 a 900 bilhões (2026-12-17)

A corrida continuou de 800B a **900 bilhões de ordinais exatos**, primo a primo,
com corte e relatório a cada 1 bilhão e registro dos 14 tipos de empate por
padrão. Fechamento: último primo **26.898.370.231.697**; T1=224.999.980.521,
T3=225.000.022.749, **T7=225.000.030.240 (líder)**, T9=224.999.966.488;
amplitude 63.752, miolo 56.261. No trecho: 1.880.252 pares simples
(T3=T7 954.068 · T3=T9 384.710 · T1=T9 296.853 · T7=T9 244.621 · demais
padrões 0) e **3 duplo-duplos ABBA novos em cacho** perto de 899,27B — os
primeiros desde os 12 AABB de ~364B (ledger em
[`dados/eventos-800-900.csv`](dados/eventos-800-900.csv)). Nenhum triplo,
nenhum quádruplo. Triplos acumulados continuam 282; o deserto desde o triplo
282 chegou a **591.620.391.015 ordinais**, novo recorde. Empates acumulados
0–900B: 36.268.311 pares simples, 850 duplo-duplos (838 ABBA + 12 AABB),
282 triplos, 0 quádruplos (36.269.443 event ties). Detalhes em
[`dados/fechamento-900b.md`](dados/fechamento-900b.md), cortes em
[`dados/cortes-801-900.csv`](dados/cortes-801-900.csv) e relatórios por
bilhão em [`dados/relatorios-1b-801-900.md`](dados/relatorios-1b-801-900.md).

## Perna de 900 bilhões a 1 trilhão (2026-12-17) — o marco

A corrida continuou de 900B a **1.000.000.000.000 ordinais exatos**, primo a
primo, com corte e relatório a cada 1 bilhão e registro dos 14 tipos de
empate por padrão. Fechamento: último primo **29.996.224.275.833**;
T1=249.999.976.990, T3=250.000.009.260, **T7=250.000.051.446 (líder, margem
de 42.186 sobre o T3)**, T9=249.999.962.302; amplitude 89.144, miolo 46.958.
No trecho: 3.245.979 pares simples (T1=T9 1.260.465 · T3=T7 1.004.651 ·
T1=T3 980.863 · demais padrões 0) e **22 duplo-duplos ABBA novos em cacho**
logo no primeiro bilhão, entre os ordinais 900.351.163.408 e 900.351.890.646
(ledger em [`dados/eventos-900-1000.csv`](dados/eventos-900-1000.csv)).
Nenhum triplo, nenhum quádruplo. Triplos acumulados continuam 282; o deserto
desde o triplo 282 chegou a **691.620.391.015 ordinais**, novo recorde.

**Empates acumulados 0–1T (14 tipos):** 39.514.290 pares simples
(T1=T9 15.985.024 · T3=T7 12.777.156 · T7=T9 2.874.955 · T1=T3 2.858.908 ·
T1=T7 2.648.916 · T3=T9 2.369.331), 872 duplo-duplos (860 ABBA + 12 AABB;
ABAB = 0), 282 triplos (T1=T3=T9 111 · T1=T7=T9 80 · T1=T3=T7 64 ·
T3=T7=T9 27), 0 quádruplos — 39.515.444 event ties.

A tabela unificada dos 1000 cortes de 1 bilhão, 0 a 1T, com soma conferida
corte a corte, está em [`dados/cortes-1b-0-1t.csv`](dados/cortes-1b-0-1t.csv)
e o gráfico do marco em
[`figuras/corrida-0-1t-grafico.svg`](figuras/corrida-0-1t-grafico.svg).
Detalhes do fechamento em [`dados/fechamento-1t.md`](dados/fechamento-1t.md),
cortes em [`dados/cortes-901-1000.csv`](dados/cortes-901-1000.csv) e
relatórios por bilhão em
[`dados/relatorios-1b-901-1000.md`](dados/relatorios-1b-901-1000.md).

## Perna de 1 trilhão a 1,1 trilhão (2026-12-17/18) — o deserto acabou

A corrida continuou de 1T a **1.100.000.000.000 ordinais exatos**, primo a
primo, rumo à aposta de Joel de 1,5 trilhão, com corte e relatório a cada
1 bilhão e registro dos 14 tipos de empate por padrão. Fechamento: último
primo **33.104.443.604.521**; T1=275.000.028.873,
**T3=275.000.048.240 (líder, margem de 2.976 sobre o T7)**,
T7=275.000.045.264, T9=274.999.877.621; amplitude 170.619, miolo 167.643.

**O deserto recorde de triplos fechou em 723.193.137.778 ordinais**
(308.379.608.985 → 1.031.572.746.763). Vieram **9 triplos novos
(283–291), todos no padrão T1=T3=T7 com o T9 atrás** (61.283 a 100.354),
em dois cachos: 283–286 perto de 1.031,57B e 287–291 perto de
1.053,70B. É o desenho das ilhas girado: desta vez quem ficou fora do
miolo foi o T9, atrás, e o trio que apertou foi T1/T3/T7. Tabela em
[`dados/triplos-283-291.csv`](dados/triplos-283-291.csv), ledger em
[`dados/eventos-1000-1100.csv`](dados/eventos-1000-1100.csv). Deserto
aberto ao fechar 1,1T: 46.299.593.036 ordinais desde o triplo 291.

No trecho: 4.213.320 pares simples (T3=T7 2.004.779 · T1=T7 1.564.002 ·
T1=T3 644.539 · demais padrões 0), **nenhum duplo-duplo** (deserto
aberto de 199.648.109.354 ordinais desde o ordinal 900.351.890.646),
9 triplos, nenhum quádruplo. Nos 100 cortes, T3 liderou 67, T7 liderou
31 e T1 liderou 2; T9 ficou em último nos 100.

**Empates acumulados 0–1,1T (14 tipos):** 43.727.610 pares simples
(T1=T9 15.985.024 · T3=T7 14.781.935 · T1=T7 4.212.918 · T1=T3
3.503.447 · T7=T9 2.874.955 · T3=T9 2.369.331), 872 duplo-duplos
(860 ABBA + 12 AABB; ABAB = 0), 291 triplos (T1=T3=T9 111 · T1=T7=T9
80 · T1=T3=T7 73 · T3=T7=T9 27), 0 quádruplos — 43.728.773 event ties.
Detalhes em [`dados/fechamento-1100b.md`](dados/fechamento-1100b.md),
cortes em [`dados/cortes-1001-1100.csv`](dados/cortes-1001-1100.csv) e
relatórios por bilhão em
[`dados/relatorios-1b-1001-1100.md`](dados/relatorios-1b-1001-1100.md).

## Pernas de 1,1T a 1,5T (2026-12-18) — rumo à marca, sem triplo novo

A corrida seguiu em pernas de 100 bilhões de ordinais, primo a primo, com
corte e relatório a cada 1 bilhão e registro dos 14 tipos de empate por
padrão, até a marca de 1,5 trilhão apontada por Joel. Nenhum triplo novo
em nenhuma das quatro pernas; o quádruplo continua em 0.

- **1,1T→1,2T:** último primo **36.222.082.559.783**; **T7=300.000.063.723
  (líder, margem de 16.899 sobre o T3)**, T3=300.000.046.824,
  T1=299.999.958.649, T9=299.999.930.802; amplitude 132.921, miolo
  116.022. No trecho: 1.208.273 pares simples, nenhum duplo-duplo.
  Deserto de triplos aberto: 146.299.593.036 ordinais.
- **1,2T→1,3T:** último primo **39.348.342.235.927**; **T7=325.000.072.201
  (líder, margem de 33.069)**, T3=325.000.039.132, T1=324.999.963.223,
  T9=324.999.925.442; amplitude 146.759, miolo 113.690. No trecho:
  1.595.073 pares simples (todos T1=T9), nenhum duplo-duplo. Deserto de
  triplos aberto: 246.299.593.036 ordinais.
- **1,3T→1,4T:** último primo **42.482.567.965.289**; **T7=350.000.112.801
  (líder, margem de 89.416)**, T3=350.000.023.385, T9=349.999.939.811,
  T1=349.999.924.001; amplitude 188.800, miolo 99.384. No trecho:
  3.833.665 pares simples e **16 duplo-duplos ABBA novos em cacho** perto
  de 1.377,18B — o deserto dos duplo-duplos fechou em **476.830.640.324
  ordinais** (ledger em [`dados/eventos-1300-1400.csv`](dados/eventos-1300-1400.csv)).
  Deserto de triplos aberto: 346.299.593.036 ordinais.
- **1,4T→1,5T:** último primo **45.624.190.113.149**; **T7=375.000.126.803
  (líder, margem de 91.313)**, T3=375.000.035.490, T1=374.999.958.195,
  T9=374.999.879.510; amplitude 247.293, miolo 155.980. No trecho:
  704.918 pares simples, nenhum duplo-duplo. A marca de 1,5 trilhão de
  Joel fechou sem triplo nem quádruplo; deserto de triplos aberto de
  **446.299.593.036 ordinais**.

**Empates acumulados 0–1,5T (14 tipos):** 51.069.539 pares simples
(T1=T9 21.153.549 · T3=T7 16.817.569 · T1=T7 4.212.918 · T1=T3
3.503.447 · T7=T9 2.874.955 · T3=T9 2.507.101), 888 duplo-duplos
(876 ABBA + 12 AABB; ABAB = 0), 291 triplos, 0 quádruplos — 51.070.718
event ties. Detalhes em [`dados/fechamento-1200b.md`](dados/fechamento-1200b.md),
[`dados/fechamento-1300b.md`](dados/fechamento-1300b.md),
[`dados/fechamento-1400b.md`](dados/fechamento-1400b.md) e
[`dados/fechamento-1500b.md`](dados/fechamento-1500b.md), com cortes,
eventos, relatórios por bilhão e estados finais de cada perna em `dados/`.

## Pernas de 1,5T a 2 trilhões (2026-12-18) — o marco

Depois de descansar, Joel mandou rumo aos 2 trilhões: cinco pernas de
100 bilhões de ordinais, primo a primo, com corte e relatório a cada
1 bilhão e registro dos 14 tipos de empate por padrão. Nenhum triplo
novo; o quádruplo continua em 0. O deserto de triplos aberto **bateu o
recorde fechado de 723.193.137.778 ordinais** e segue contando.

- **1,5T→1,6T:** último primo **48.772.705.582.613**; **T7=400.000.094.355
  (líder, margem de 10.014)**, T3=400.000.084.341, T1=399.999.926.597,
  T9=399.999.894.705; amplitude 199.650, miolo 189.636. No trecho:
  2.047.641 pares simples e **4 duplo-duplos ABBA novos** em cacho perto
  de 1.570,21B.
- **1,6T→1,7T:** último primo **51.927.692.163.857**; **T7=425.000.070.789
  (líder por só 483 sobre o T3)**, T3=425.000.070.306, T9=424.999.936.885,
  T1=424.999.922.018; amplitude 148.771, miolo 148.288. No trecho:
  3.531.813 pares simples e **7 duplo-duplos ABBA novos** (5 em cacho em
  1.647,36B e 2 em 1.686,84B; último no ordinal 1.686.838.571.166).
- **1,7T→1,8T:** último primo **55.088.764.206.233**; **T3=450.000.064.484
  (líder, margem de 20.120)**, T7=450.000.044.364, T1=449.999.988.156,
  T9=449.999.902.994; amplitude 161.490, miolo 141.370. No trecho:
  1.346.726 pares simples, nenhum duplo-duplo.
- **1,8T→1,9T:** último primo **58.255.582.281.469**; **T3=475.000.091.126
  (líder, margem de 53.430)**, T7=475.000.037.696, T1=474.999.986.447,
  T9=474.999.884.729; amplitude 206.397, miolo 152.967. No trecho:
  1.052.415 pares simples (todos T3=T7), nenhum duplo-duplo.
- **1,9T→2T:** fechamento do marco, abaixo.

## Fechamento: 2 trilhões de ordinais

A corrida parou exatamente no limite combinado, sem processar nenhum
primo além dele:

| | |
|---|---|
| Ordinal final | **2.000.000.000.000** |
| Último primo | **61.427.839.512.211** |
| T7 | **500.000.063.742 (líder, margem de 36.352 sobre o T3)** |
| T3 | 500.000.027.390 |
| T1 | 499.999.981.684 |
| T9 | 499.999.927.182 |
| Ordem | T7 > T3 > T1 > T9 |
| Amplitude (1º−4º) | 136.560 |
| Miolo (2º−4º) | 100.208 |
| Triplos acumulados | **291** |
| Quádruplos acumulados | **0** |

No trecho final (1,9T–2T): 1.453.162 pares simples (T3=T7 1.312.691 ·
T1=T3 116.557 · T1=T7 23.914 · demais padrões 0), nenhum duplo-duplo,
nenhum triplo, nenhum quádruplo. Nos 100 cortes da perna, T7 liderou 75
e T3 liderou 25; T9 ficou em último nos 100.

**Empates acumulados 0–2T (14 tipos):** 60.501.296 pares simples
(T1=T9 23.703.577 · T3=T7 23.418.230 · T1=T7 4.377.429 · T1=T3
3.620.004 · T7=T9 2.874.955 · T3=T9 2.507.101), 899 duplo-duplos
(887 ABBA + 12 AABB; ABAB = 0), 291 triplos (T1=T3=T9 111 · T1=T7=T9
80 · T1=T3=T7 73 · T3=T7=T9 27), 0 quádruplos — 60.502.486 event ties.

**Desertos abertos em 2T:** triplos, **946.299.593.036 ordinais** desde
o triplo 291 (ordinal 1.053.700.406.964) — novo recorde da corrida, em
aberto; duplo-duplos, 313.161.428.834 ordinais desde o ordinal
1.686.838.571.166. Detalhes em
[`dados/fechamento-2000b.md`](dados/fechamento-2000b.md), cortes em
[`dados/cortes-1901-2000.csv`](dados/cortes-1901-2000.csv) e relatórios
por bilhão em [`dados/relatorios-1b-1901-2000.md`](dados/relatorios-1b-1901-2000.md).

![Corrida dos Primos — 0 a 2 trilhões de ordinais, corte a corte](figuras/corrida-0-2t-grafico.svg)

O gráfico do marco, 0 a 2 trilhões corte a corte (soma conferida nos
2000 cortes), está em
[`figuras/corrida-0-2t-grafico.svg`](figuras/corrida-0-2t-grafico.svg).
O vídeo do gráfico — 83 segundos, 1 frame por corte de 1 bilhão, com o
triplo 291 marcado — é
[`corrida-0-2t-video.mp4`](https://drive.google.com/file/d/1L6uXv6fgN3rW1Qev8-UOQpjkx78BFgLT/view?usp=drivesdk),
guardado na pasta 01 da Corrida dos Primos no Google Drive do autor: o
arquivo MP4 é binário e não entra neste repositório pela rota de
publicação usada, então o link fica registrado aqui.

## Fechamento: 2,2 trilhões de ordinais (2026-12-20)

Depois do marco de 2 trilhões, a corrida seguiu primo a primo e parou
exatamente em 2,2 trilhões de ordinais, por ordem de Joel:

| | |
|---|---|
| Ordinal final | **2.200.000.000.000** |
| Último primo | **67.787.626.112.971** |
| T3 | **550.000.076.178 (líder, margem de 82.683 sobre o T7)** |
| T7 | 549.999.993.495 |
| T1 | 549.999.987.836 |
| T9 | 549.999.942.489 |
| Ordem | T3 > T7 > T1 > T9 |
| Amplitude (1º−4º) | 133.689 |
| Miolo (2º−4º) | 51.006 |
| Triplos acumulados | **291** |
| Duplo-duplos acumulados | **899** |
| Quádruplos acumulados | **0** |

No trecho 2T–2,2T: 6.198.349 pares simples, nenhum duplo-duplo, nenhum
triplo, nenhum quádruplo. **Empates acumulados 0–2,2T:** 66.699.645
pares simples, 899 duplo-duplos, 291 triplos, 0 quádruplos —
66.700.835 event ties.

**Desertos abertos em 2,2T:** triplos, **1.146.299.593.036 ordinais**
desde o triplo 291 (ordinal 1.053.700.406.964) — o deserto passou de
1 trilhão de ordinais; duplo-duplos, 513.161.428.834 ordinais desde o
ordinal 1.686.838.571.166. Detalhes em
[`dados/fechamento-2200b.md`](dados/fechamento-2200b.md), cortes em
[`dados/cortes-2001-2100.csv`](dados/cortes-2001-2100.csv) e
[`dados/cortes-2101-2200.csv`](dados/cortes-2101-2200.csv).

![Corrida dos Primos — 0 a 2,2 trilhões de ordinais, corte a corte](figuras/corrida-0-2t2-grafico.svg)

O gráfico 0 a 2,2 trilhões corte a corte (soma conferida nos 2200
cortes) está em
[`figuras/corrida-0-2t2-grafico.svg`](figuras/corrida-0-2t2-grafico.svg).
O vídeo do gráfico — 91 segundos, vertical, 1 frame por corte de
1 bilhão, com o triplo 291 marcado e o fechamento em 2,2T — é
[`corrida-0-2t2-video.mp4`](https://drive.google.com/file/d/1ASBhwtCrQDI5eHEEBHYcj2thEHsV6eaA/view?usp=drivesdk),
guardado na pasta 01 da Corrida dos Primos no Google Drive do autor,
junto com o gráfico em PNG
([`corrida-0-2t2-grafico.png`](https://drive.google.com/file/d/1QDCqUAZPdgkFA0AwGxeViNtnmoPJeMQq/view?usp=drivesdk)):
PNG e MP4 são binários e não entram neste repositório pela rota de
publicação usada, então os links ficam registrados aqui.

## Fechamento: 3 trilhões de ordinais (2026-12-25)

Retomada em 2026-12-24, por ordem de Joel, do fechamento de 2,2 trilhões
de ordinais até exatamente **3.000.000.000.000 ordinais**, primo a primo,
sem passar do limite:

| | |
|---|---|
| Ordinal final | **3.000.000.000.000** |
| Último primo | **93.400.375.993.241** |
| T3 | **750.000.119.574 (líder, margem de 42.207 sobre o T7)** |
| T7 | 750.000.077.367 |
| T9 | 749.999.938.912 |
| T1 | 749.999.864.145 |
| Ordem | T3 > T7 > T9 > T1 |
| Amplitude (1º−4º) | 255.429 |
| Miolo (2º−4º) | 213.222 |
| Triplos acumulados | **291** |
| Duplo-duplos acumulados | **899** |
| Quádruplos acumulados | **0** |

Nos 800.000.000.000 ordinais do trecho 2,2T–3T: 12.220.126 pares
simples, nenhum duplo-duplo, nenhum triplo, nenhum quádruplo.
**Empates acumulados 0–3T:** 78.919.771 pares simples, 899
duplo-duplos, 291 triplos, 0 quádruplos — 78.920.961 event ties.

**Desertos abertos em 3T:** triplos, **1.946.299.593.036 ordinais**
desde o triplo 291 (ordinal 1.053.700.406.964); duplo-duplos,
**1.313.161.428.834 ordinais** desde o ordinal 1.686.838.571.166.

Relatório geral final, com liderança do trecho, fechamentos das oito
pernas e validação: [dados/RELATORIO-GERAL-3000b.md](dados/RELATORIO-GERAL-3000b.md).
Dados das oito pernas em `dados/` (cortes de 1 bilhão, relatórios de
cada bilhão, eventos, estado final e fechamento por perna), da perna
2,2T–2,3T à perna final 2,9T–3T:
[dados/fechamento-3000b.md](dados/fechamento-3000b.md),
[dados/cortes-2901-3000.csv](dados/cortes-2901-3000.csv),
[dados/estado-final-3000b.json](dados/estado-final-3000b.json).

## Análise: o espelho dos quadráticos (600B–752B)

No trecho final da corrida, três terminais brigaram em cima e o T1 ficou
isolado num abismo (fundo de −125.200 de desvio em 752B, o mais negativo
da corrida), enquanto o T9 — o outro quadrático — subia para o grupo de
cima. Na janela 600B→752B, T9 ganhou +51.646 de desvio e T1 perdeu
−68.268: os quadráticos trocaram de papel, e quem isolou foi o terminal
errado para o triplo campeão (T1=T3=T9 com T7 escapado). Análise completa,
com tabela da janela e o que a teoria de Rubinstein–Sarnak prevê ou não
prevê, em
[`analises/espelho-quadraticos-600-752b.md`](analises/espelho-quadraticos-600-752b.md);
desvios da janela corte a corte em
[`dados/desvios-janela-600-752b.csv`](dados/desvios-janela-600-752b.csv).

## Análise: cruzamento dos dados e esboço de equação

Cruzando os 1000 cortes, os eventos e as ilhas de triplos, o desenho que
antecede o triplo campeão é real e medido — T7 fora do miolo, trio
T1/T3/T9 apertando, T1 (o termômetro) subindo — mas ele não prevê: em
574B o desenho estava completo e mais apertado que na véspera do triplo
201, e nenhum triplo saiu nos 426B seguintes. São só 4 episódios
independentes de triplo em 1 trilhão, então o que os dados sustentam hoje
é uma taxa de risco, não uma equação de previsão. **Atualização de
18/12/2026:** o positivo fora da amostra chegou — os triplos 283–291,
no padrão girado T1=T3=T7 com o T9 fora — e o estudo ganhou um adendo
com a medição do desenho que antecedeu. Estudo completo, com
teste fora da amostra, em
[`analises/cruzamento-equacao.md`](analises/cruzamento-equacao.md);
variáveis por corte em
[`dados/cruzamento-variaveis-por-corte.csv`](dados/cruzamento-variaveis-por-corte.csv)
e oásis/drenagens de 100B em
[`dados/cruzamento-oasis-drenagens-100b.csv`](dados/cruzamento-oasis-drenagens-100b.csv).

## Análise: proporção por magnitude

Quantos primos cada terminal recebeu ao fechar cada magnitude, de
10 primos a 1 trilhão de ordinais: os quatro contadores colados no
quarto do total, amplitude absoluta crescendo devagar (2 em 10 primos,
89.144 em 1 trilhão) e os não quadráticos (T3+T7) ganhando mais que os
quadráticos (T1+T9) em todas as magnitudes. Empate eterno no limite,
viés no caminho. Tabela e leitura em
[`analises/proporcao-por-magnitude.md`](analises/proporcao-por-magnitude.md);
dados em
[`dados/proporcao-por-magnitude.csv`](dados/proporcao-por-magnitude.csv).
O mesmo texto traz a proporção do deserto dos triplos — o recorde
fechou em 723.193.137.778 ordinais com o triplo 283 — e os desertos
dos duplo-duplos: maior fechado de 534.291.465.316 ordinais, aberto de
199.648.109.354 em 1,1T — corrida de desertos.
E os desertos dos pares simples (39.514.290 em 1T): no trecho com
relatório por bilhão (500B–1T), maior fechado de 43.082.464.967
ordinais, aberto de 2.333.926.019, soma dos dois de 45.416.390.986 —
com a lacuna declarada de 0–500B sem pares por bilhão salvo.

## Método

- **Peneira segmentada** (somente ímpares, com pré-peneira para os primos pequenos 3, 5, 7, 11, 13), com trabalhadores em paralelo gerando segmentos e uma única linha de execução registrando os primos **em ordem estritamente crescente, um a um** — sem amostragem, sem salto, sem reordenação.
- A cada primo, o contador do seu terminal é incrementado e o estado dos quatro contadores é classificado (par simples, duplo-duplo por padrão, triplo, quádruplo).
- O trabalho é dividido em **blocos retomáveis**: ao fim de cada bloco, o estado (ordinal completo, último primo, próximo valor a examinar, quatro contadores, contagens acumuladas) é gravado de forma atômica. Um bloco interrompido não conta nada até ser refeito e validado.
- **Limite exato de ordinal dentro do motor:** as paradas em 300.000.000.000 e em 310.000.000.000 aconteceram no próprio primo desse ordinal, sem processar nenhum primo além.
- Validações em cada bloco: ordinal inicial confere com o estado anterior; o aumento de ordinal confere com a quantidade de primos do bloco; a invariante `T1+T3+T7+T9 = ordinal−2` é verificada; o ordinal nunca passa do limite. O motor foi validado reproduzindo exatamente o checkpoint de 250 bilhões a partir de 249 bilhões.
- Definições exatas de evento: triplo = exatamente três contadores iguais e o quarto diferente (quádruplo não é triplo); duplo-duplo nomeado pelas igualdades (AABB, ABBA, ABAB), com os dois valores de par distintos. Empate de contadores não se confunde com empate na liderança.

## Como reproduzir

O código usado nos trechos de 250 a 300 e de 300 a 310 bilhões está em [`codigo/`](codigo/):

- `corrida_triplo201.cpp` — o motor (peneira segmentada + classificação de eventos + limite exato de ordinal).
- `runner_triplo201.py` — o executor em blocos retomáveis, com estado atômico em `estado.json`.

Compilação do motor:

```bash
g++ -O3 -march=native -std=c++17 -pthread -o corrida_triplo201 codigo/corrida_triplo201.cpp
```

O runner retoma do estado gravado e avança em blocos até o limite de ordinal configurado, registrando cada evento (triplo, quádruplo, duplo-duplo) com ordinal, primo e os quatro contadores. Para reproduzir o trecho publicado, parta do checkpoint de 250 bilhões de ordinais da tabela acima (próximo valor a examinar: 7.139.717.438.958) com limite de ordinal 500.000.000.000 (ou 310.000.000.000 / 300.000.000.000 para os fechamentos anteriores).

## Conteúdo deste repositório

```
README.md                        este arquivo
dados/
  triplos-201-243.csv            os 43 triplos do cacho (número, ordinal, primo, padrão, T1/T3/T7/T9, distância do T7)
  triplos-244-282.csv            os 39 triplos da ilha dos 308 bilhões (mesmas colunas)
  estado-final-300b.json         estado final completo ao fechar 300 bilhões (histórico)
  resumo-final-300b.json         resumo do fechamento em 300 bilhões (histórico)
  estado-final-310b.json         estado final completo ao fechar 310 bilhões (histórico)
  resumo-final-310b.json         resumo do fechamento em 310 bilhões (histórico)
  estado-final-500b.json         estado final completo ao fechar 500 bilhões
  resumo-final-500b.json         resumo do fechamento em 500 bilhões, com os empates 0–500B
  marcos-350-500b.json           marcos exatos a cada 5 bilhões de ordinais, de 355B a 500B
  relatorio-empates-0-500b.md    relatório de todos os empates, do zero a 500 bilhões de ordinais
  duplo-duplos-abba-125b-200b.csv os 108 duplo-duplos ABBA nº 678–785, um a um (recálculo 2026-12-18)
  duplo-duplos-abba-200b-250b.csv os 50 duplo-duplos ABBA nº 786–835, um a um (recálculo)
  pares-por-padrao-0-500b.csv    pares simples por padrão: 0–250B, 250B–500B e total 0–500B
  cortes-1b-0-500b.csv           contadores T1/T3/T7/T9 e último primo em cada corte de 1 bilhão, 1B a 500B
  cortes-501-600.csv             cortes exatos de 1 bilhão, 501B a 600B ordinais
  relatorios-1b-501-600.md       relatório de cada bilhão da perna 500B-600B
  eventos-500-600.csv            duplo-duplos/triplos/quádruplo do trecho (nenhum: só cabeçalho)
  estado-final-600b.json         estado final ao fechar 600 bilhões de ordinais
  fechamento-600b.md             resumo do fechamento em 600B, empates do trecho e deserto recorde
  cortes-601-700.csv             cortes exatos de 1 bilhão, 601B a 700B ordinais
  relatorios-1b-601-700.md       relatório de cada bilhão da perna 600B-700B
  eventos-600-700.csv            duplo-duplos/triplos/quádruplo do trecho (nenhum: só cabeçalho)
  estado-final-700b.json         estado final ao fechar 700 bilhões de ordinais
  fechamento-700b.md             resumo do fechamento em 700B, empates do trecho e acumulados 0-700B
  cortes-701-800.csv             cortes exatos de 1 bilhão, 701B a 800B ordinais
  relatorios-1b-701-800.md       relatório de cada bilhão da perna 700B-800B
  eventos-700-800.csv            duplo-duplos/triplos/quádruplo do trecho (nenhum: só cabeçalho)
  estado-final-800b.json         estado final ao fechar 800 bilhões de ordinais
  fechamento-800b.md             resumo do fechamento em 800B, empates do trecho e acumulados 0-800B
  cortes-801-900.csv             cortes exatos de 1 bilhão, 801B a 900B ordinais
  relatorios-1b-801-900.md       relatório de cada bilhão da perna 800B-900B
  eventos-800-900.csv            3 duplo-duplos ABBA do trecho, um a um
  estado-final-900b.json         estado final ao fechar 900 bilhões de ordinais
  fechamento-900b.md             resumo do fechamento em 900B, empates do trecho e acumulados 0-900B
  cortes-901-1000.csv            cortes exatos de 1 bilhão, 901B a 1T ordinais
  relatorios-1b-901-1000.md      relatório de cada bilhão da perna 900B-1T
  eventos-900-1000.csv           22 duplo-duplos ABBA do trecho, um a um
  estado-final-1t.json           estado final ao fechar 1 trilhão de ordinais
  fechamento-1t.md               resumo do fechamento em 1T, empates do trecho e acumulados 0-1T
  cortes-1b-0-1t.csv             tabela unificada: 1000 cortes de 1 bilhão, 0 a 1T ordinais
  desvios-janela-600-752b.csv    desvios da média por terminal, corte a corte, 600B a 752B
  cruzamento-variaveis-por-corte.csv variáveis de cruzamento nos 1000 cortes de 1 bilhão
  cruzamento-oasis-drenagens-100b.csv maiores altas e quedas de 100B por terminal
  proporcao-por-magnitude.csv    contagens por terminal, de 10 primos a 1 trilhão de ordinais
  triplos-283-291.csv            os 9 triplos de 1,03T (T1=T3=T7, T9 atrás); deserto recorde fechado
  cortes-1001-1100.csv           cortes exatos de 1 bilhão, 1001B a 1,1T ordinais
  relatorios-1b-1001-1100.md     relatório de cada bilhão da perna 1T-1,1T
  eventos-1000-1100.csv          9 triplos do trecho, um a um (nenhum duplo-duplo)
  estado-final-1100b.json        estado final ao fechar 1,1 trilhão de ordinais
  fechamento-1100b.md            resumo do fechamento em 1,1T, triplos 283-291 e acumulados 0-1,1T
  cortes-1101-1200.csv           cortes exatos de 1 bilhão, 1101B a 1,2T ordinais
  relatorios-1b-1101-1200.md     relatório de cada bilhão da perna 1,1T-1,2T
  eventos-1100-1200.csv          duplo-duplos/triplos/quádruplo do trecho (nenhum: só cabeçalho)
  estado-final-1200b.json        estado final ao fechar 1,2 trilhão de ordinais
  fechamento-1200b.md            resumo do fechamento em 1,2T e acumulados 0-1,2T
  cortes-1201-1300.csv           cortes exatos de 1 bilhão, 1201B a 1,3T ordinais
  relatorios-1b-1201-1300.md     relatório de cada bilhão da perna 1,2T-1,3T
  eventos-1200-1300.csv          duplo-duplos/triplos/quádruplo do trecho (nenhum: só cabeçalho)
  estado-final-1300b.json        estado final ao fechar 1,3 trilhão de ordinais
  fechamento-1300b.md            resumo do fechamento em 1,3T e acumulados 0-1,3T
  cortes-1301-1400.csv           cortes exatos de 1 bilhão, 1301B a 1,4T ordinais
  relatorios-1b-1301-1400.md     relatório de cada bilhão da perna 1,3T-1,4T
  eventos-1300-1400.csv          16 duplo-duplos ABBA do trecho, um a um
  estado-final-1400b.json        estado final ao fechar 1,4 trilhão de ordinais
  fechamento-1400b.md            resumo do fechamento em 1,4T e acumulados 0-1,4T
  cortes-1401-1500.csv           cortes exatos de 1 bilhão, 1401B a 1,5T ordinais
  relatorios-1b-1401-1500.md     relatório de cada bilhão da perna 1,4T-1,5T
  eventos-1400-1500.csv          duplo-duplos/triplos/quádruplo do trecho (nenhum: só cabeçalho)
  estado-final-1500b.json        estado final ao fechar 1,5 trilhão de ordinais
  fechamento-1500b.md            resumo do fechamento em 1,5T e acumulados 0-1,5T
  cortes-1501-1600.csv           cortes exatos de 1 bilhão, 1501B a 1,6T ordinais
  relatorios-1b-1501-1600.md     relatório de cada bilhão da perna 1,5T-1,6T
  eventos-1500-1600.csv          4 duplo-duplos ABBA do trecho, um a um
  estado-final-1600b.json        estado final ao fechar 1,6 trilhão de ordinais
  fechamento-1600b.md            resumo do fechamento em 1,6T e acumulados 0-1,6T
  cortes-1601-1700.csv           cortes exatos de 1 bilhão, 1601B a 1,7T ordinais
  relatorios-1b-1601-1700.md     relatório de cada bilhão da perna 1,6T-1,7T
  eventos-1600-1700.csv          7 duplo-duplos ABBA do trecho, um a um
  estado-final-1700b.json        estado final ao fechar 1,7 trilhão de ordinais
  fechamento-1700b.md            resumo do fechamento em 1,7T e acumulados 0-1,7T
  cortes-1701-1800.csv           cortes exatos de 1 bilhão, 1701B a 1,8T ordinais
  relatorios-1b-1701-1800.md     relatório de cada bilhão da perna 1,7T-1,8T
  eventos-1700-1800.csv          duplo-duplos/triplos/quádruplo do trecho (nenhum: só cabeçalho)
  estado-final-1800b.json        estado final ao fechar 1,8 trilhão de ordinais
  fechamento-1800b.md            resumo do fechamento em 1,8T e acumulados 0-1,8T
  cortes-1801-1900.csv           cortes exatos de 1 bilhão, 1801B a 1,9T ordinais
  relatorios-1b-1801-1900.md     relatório de cada bilhão da perna 1,8T-1,9T
  eventos-1800-1900.csv          duplo-duplos/triplos/quádruplo do trecho (nenhum: só cabeçalho)
  estado-final-1900b.json        estado final ao fechar 1,9 trilhão de ordinais
  fechamento-1900b.md            resumo do fechamento em 1,9T e acumulados 0-1,9T
  cortes-1901-2000.csv           cortes exatos de 1 bilhão, 1901B a 2T ordinais
  relatorios-1b-1901-2000.md     relatório de cada bilhão da perna 1,9T-2T
  eventos-1900-2000.csv          duplo-duplos/triplos/quádruplo do trecho (nenhum: só cabeçalho)
  estado-final-2000b.json        estado final ao fechar 2 trilhões de ordinais
  fechamento-2000b.md            resumo do fechamento em 2T, deserto recorde aberto e acumulados 0-2T
analises/
  espelho-quadraticos-600-752b.md  o abismo do T1 e a troca de papel dos quadráticos
  cruzamento-equacao.md          cruzamento dos dados, teste fora da amostra e esboço de equação
  proporcao-por-magnitude.md     empate eterno no limite, viés no caminho, magnitude a magnitude
figuras/
  corrida-0-2t-grafico.svg       gráfico dos cortes de 1 bilhão, 0 a 2 trilhões de ordinais
  corrida-0-1t-grafico.svg       gráfico dos cortes de 1 bilhão, 0 a 1 trilhão de ordinais
  corrida-cortes-1b-grafico.svg  gráfico dos cortes de 1 bilhão, 0 a 500 bilhões de ordinais
  triplos-201-243.svg            gráfico do cacho 201–243
  triplos-244-282.svg            gráfico da ilha 244–282
codigo/
  corrida_triplo201.cpp          motor da peneira e da classificação de eventos
  runner_triplo201.py            executor em blocos retomáveis
  motor_cortes.cpp               motor dos cortes de 1 bilhão a partir dos checkpoints de bloco
  motor_perna.cpp                motor das pernas 500B-1,1T (roda-30, empates por padrão, corte a cada 1B)
  runner_perna.py                executor retomável das pernas 500B-1,1T
```

## Licença

**Pendente:** a licença/direitos de uso deste material ainda serão decididos pelo autor, Joel Petrica Junior. Até lá, nenhum direito de reutilização é concedido por este repositório.
