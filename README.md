# Corrida dos Primos

**Autor da corrida: Joel Petrica Junior**

Contagem exata, primo a primo, dos primos por dígito terminal (módulo 10), até **300 bilhões de ordinais** — isto é, até o 300.000.000.000º primo. Sem amostragem, sem pular primo.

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
- **Duplo-duplo:** dois pares iguais, com valores distintos entre os pares. Os padrões possíveis são nomeados pelas igualdades: **AABB** (T1=T3 e T7=T9), **ABBA** (T1=T9 e T3=T7) e **ABAB** (T1=T7 e T3=T9). Nos dados de Joel até 250 bilhões de ordinais, o único padrão de duplo-duplo verificado foi **ABBA**, com 835 eventos acumulados.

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

## Método

- **Peneira segmentada** (somente ímpares, com pré-peneira para os primos pequenos 3, 5, 7, 11, 13), com trabalhadores em paralelo gerando segmentos e uma única linha de execução registrando os primos **em ordem estritamente crescente, um a um** — sem amostragem, sem salto, sem reordenação.
- A cada primo, o contador do seu terminal é incrementado e o estado dos quatro contadores é classificado (par simples, duplo-duplo por padrão, triplo, quádruplo).
- O trabalho é dividido em **blocos retomáveis**: ao fim de cada bloco, o estado (ordinal completo, último primo, próximo valor a examinar, quatro contadores, contagens acumuladas) é gravado de forma atômica. Um bloco interrompido não conta nada até ser refeito e validado.
- **Limite exato de ordinal dentro do motor:** a parada em 300.000.000.000 aconteceu no próprio primo desse ordinal, sem processar nenhum primo além.
- Validações em cada bloco: ordinal inicial confere com o estado anterior; o aumento de ordinal confere com a quantidade de primos do bloco; a invariante `T1+T3+T7+T9 = ordinal−2` é verificada; o ordinal nunca passa do limite. O motor foi validado reproduzindo exatamente o checkpoint de 250 bilhões a partir de 249 bilhões.
- Definições exatas de evento: triplo = exatamente três contadores iguais e o quarto diferente (quádruplo não é triplo); duplo-duplo nomeado pelas igualdades (AABB, ABBA, ABAB), com os dois valores de par distintos. Empate de contadores não se confunde com empate na liderança.

## Como reproduzir

O código usado no trecho de 250 a 300 bilhões está em [`codigo/`](codigo/):

- `corrida_triplo201.cpp` — o motor (peneira segmentada + classificação de eventos + limite exato de ordinal).
- `runner_triplo201.py` — o executor em blocos retomáveis, com estado atômico em `estado.json`.

Compilação do motor:

```bash
g++ -O3 -march=native -std=c++17 -pthread -o corrida_triplo201 codigo/corrida_triplo201.cpp
```

O runner retoma do estado gravado e avança em blocos até o limite de ordinal configurado, registrando cada evento (triplo, quádruplo, duplo-duplo) com ordinal, primo e os quatro contadores. Para reproduzir o trecho publicado, parta do checkpoint de 250 bilhões de ordinais da tabela acima (próximo valor a examinar: 7.139.717.438.958) com limite de ordinal 300.000.000.000.

## Conteúdo deste repositório

```
README.md                        este arquivo
dados/
  triplos-201-243.csv            os 43 triplos novos (número, ordinal, primo, padrão, T1/T3/T7/T9, distância do T7)
  estado-final-300b.json         estado final completo ao fechar 300 bilhões
  resumo-final-300b.json         resumo do fechamento
figuras/
  triplos-201-243.svg            gráfico do cacho 201–243
codigo/
  corrida_triplo201.cpp          motor da peneira e da classificação de eventos
  runner_triplo201.py            executor em blocos retomáveis
```

## Licença

**Pendente:** a licença/direitos de uso deste material ainda serão decididos pelo autor, Joel Petrica Junior. Até lá, nenhum direito de reutilização é concedido por este repositório.
