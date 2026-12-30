# Derivação da razão de cauda a partir da matriz de transição — e onde ela quebra

**Autor do modelo e da corrida:** Joel Petrica Junior
**Data:** 2026-12-30
**Pergunta:** a razão de cauda medida na Corrida em Blocos, r ≈ 0,707
(contagem de blocos de tamanho s+1 ≈ 0,707 × contagem de tamanho s,
tamanhos 40–70, corrida fechada em 300.000.000.000 blocos), pode ser
**derivada** da matriz de transição entre terminais de primos
consecutivos, em vez de apenas medida?

**Resposta curta:** não com memória de um terminal. A cadeia de Markov
absorvente alimentada com a matriz de transição medida prevê
r = 0,734 na escala final da corrida — derruba o 0,75 do modelo
independente na direção certa, mas fica 0,027 acima do 0,707 medido e
superestima os blocos de tamanho ≥ 45 por um fator ≈ 2,8. Memória de
dois terminais (r = 0,730) e resíduo módulo 210 (r = 0,731) fecham
só uma fração do buraco. A cauda fina da corrida **não** é explicada
pela transição entre terminais vizinhos: ela carrega correlação de
alcance maior, do tipo que a heurística de Hardy–Littlewood atribui a
padrões admissíveis módulo primos pequenos. Isto é um resultado, não
uma desculpa: a hipótese "basta o último terminal" foi testada com a
matriz exata e morreu com número.

## 1. Método

Crivo segmentado (somente ímpares, segmentos de 2^21, primos de crivo
até √N, 4 threads com costura das transições entre trechos), contando
transições entre terminais {1,3,7,9} de primos consecutivos, excluídos
2 e 5, como na corrida. Três faixas declaradas:

| Faixa | Primos contados | Uso |
|---|---|---|
| 3 até 10^9 | 50.847.532 | sensibilidade de escala |
| 3 até 10^11 | 4.118.054.811 | matriz principal acumulada |
| Janela [7,090×10^13, 7,091×10^13] | 313.549.953 | escala final da corrida (último primo 70.999.333.039.571) |

Conferência do crivo: π(10^11) − 2 = 4.118.054.811 primos excluídos
2 e 5, batendo com o valor conhecido de π(10^11) = 4.118.054.813.
Na janela final, os blocos simulados diretamente deram média 7,688 e
taxa de blocos ≥ 45 de 2,08×10^-6, compatíveis com a corrida
(média final 7,669; taxa ≥ 45 de 1,74×10^-6 acumulada, subindo com a
escala) — a janela representa a corrida; o que falha é o modelo, não
a medida.

Erro estatístico das probabilidades de transição: linhas com
~10^9 contagens (faixa acumulada) têm erro-padrão ≈ 1,4×10^-5 por
entrada; o raio espectral herda erro < 10^-4. Todo o desacordo abaixo
é sistemático, não ruído de contagem.

## 2. A matriz de transição medida

Probabilidades P(próximo terminal | terminal atual), linhas = atual,
colunas = próximo, ordem 1, 3, 7, 9.

**Acumulada, primos até 10^11** (4.118.054.811 primos):

|   | →1 | →3 | →7 | →9 |
|---|---|---|---|---|
| **1→** | 0,19274 | 0,29076 | 0,29138 | 0,22512 |
| **3→** | 0,24353 | 0,18794 | 0,27715 | 0,29138 |
| **7→** | 0,25411 | 0,26720 | 0,18792 | 0,29076 |
| **9→** | 0,30962 | 0,25409 | 0,24355 | 0,19273 |

**Janela na escala final da corrida**, [7,090×10^13, 7,091×10^13]
(313.549.953 primos):

|   | →1 | →3 | →7 | →9 |
|---|---|---|---|---|
| **1→** | 0,20357 | 0,28230 | 0,28110 | 0,23303 |
| **3→** | 0,24671 | 0,20093 | 0,27132 | 0,28104 |
| **7→** | 0,25324 | 0,26336 | 0,20102 | 0,28238 |
| **9→** | 0,29647 | 0,25331 | 0,24669 | 0,20353 |

A diagonal (≈ 0,19–0,20) abaixo de 0,25 é a repulsão do mesmo terminal
(Lemke Oliver–Soundararajan): um primo terminado em 1 é seguido por
outro terminado em 1 só 20% das vezes, não 25%. A diagonal **sobe**
com a escala (0,183 até 10^9; 0,193 até 10^11; 0,201–0,204 na janela
final): a repulsão enfraquece devagar, como prevê a heurística
(termo principal ~ 1/log p).

## 3. A cadeia absorvente e o raio espectral

Estados transitórios: (conjunto de terminais já vistos no bloco,
último terminal), conjunto não vazio e não completo — 28 estados.
De cada estado, o próximo terminal é sorteado pela linha da matriz;
se completa os quatro, o bloco fecha (absorção). A submatriz
transitória Q (28×28) governa a cauda: P(tamanho > k) ~ C·ρ^k, com
ρ = raio espectral de Q (autovalor dominante, real e positivo nos
casos abaixo). Controle: matriz uniforme (0,25 em tudo) devolve
ρ = 0,75 exato e tamanho médio 8,333 = colecionador de cupons, como
tem que ser.

| Modelo | ρ previsto | Tamanho médio previsto | Esperado ≥45 em 300B | Esperado ≥80 em 300B |
|---|---|---|---|---|
| Independente uniforme | 0,7500 | 8,333 | 3.818.360 | 161,8 |
| Markov ordem 1, matriz até 10^9 | 0,7261 | 7,676 | 906.092 | 11,9 |
| Markov ordem 1, matriz até 10^11 | 0,7298 | 7,776 | 1.152.456 | 18,4 |
| Markov ordem 1, janela 7,09×10^13 | 0,7339 | 7,884 | 1.481.965 | 29,1 |
| Markov ordem 2 (dois últimos terminais), janela final | 0,7297 | 7,795 | 855.631 | 13,8 |
| Resíduo módulo 210 (48 classes), janela final | 0,7308 | 7,822 | 1.254.556 | 21,4 |
| **Corrida medida (300B blocos)** | **0,707** (ajuste 40–70) | **7,669** | **522.536** | **4** |

Leitura da tabela, sem maquiagem:

1. A repulsão do mesmo terminal derruba ρ de 0,75 para ≈ 0,73.
   Direção certa, magnitude insuficiente: faltam 0,027.
2. ρ previsto **sobe** com a escala (0,726 → 0,730 → 0,734), porque a
   diagonal sobe. O ρ medido na corrida inteira, 0,707, está abaixo
   até do valor de escala pequena. Não é efeito de faixa errada.
3. O modelo erra também a média na escala final (7,884 previstos
   contra 7,688 simulados na mesma janela e 7,669 na corrida) e
   superestima blocos ≥ 45 por fator ≈ 2,8 e ≥ 80 por fator ≈ 7.
   Não é um desajuste só da cauda extrema: a memória de um terminal
   já falha no corpo da distribuição.
4. Memória maior ajuda pouco: ordem 2 (últimos dois terminais,
   64 estados) dá 0,7297; resíduo módulo 210 (48 classes, 336
   estados) dá 0,7308; módulo 30 dá 0,7329 na janela final. Cada
   refinamento fecha ~0,003–0,004 dos 0,027 que faltam.

## 4. O que isso prova e o que derrubaria

O que fica provado por medição direta: **a razão 0,707 não é o raio
espectral da cadeia de um terminal**, nem de dois, nem do resíduo
módulo 210, em nenhuma escala da corrida. Quem afirmar a derivação
simples ("repulsão explica a cauda") está errado por 0,027 em ρ e por
fator 2,8 na contagem de candidatos — a repulsão explica o sinal e
cerca de um terço do caminho de 0,75 até 0,707 (0,016 dos 0,043),
não o caminho inteiro.

A explicação que sobra é correlação de alcance maior: um bloco longo
é uma sequência longa de primos evitando um terminal, e a
probabilidade de sequências longas em classes residuais é governada
pela série singular de Hardy–Littlewood para padrões admissíveis —
restrições módulo 3, 7, 11, … agindo juntas sobre toda a sequência,
não só sobre o vizinho anterior. A hierarquia módulo 30 → 210
fechando o buraco aos poucos (0,7329 → 0,7308) é compatível com isso,
mas converge devagar demais para fechar 0,027 com módulos viáveis de
enumerar estado a estado.

O que derrubaria esta conclusão:

- Uma hierarquia de memória (ordem k crescente, ou módulo
  2·3·5·7·11·13 com estados agregados por simetria) cujo ρ convirja
  para 0,707 ± 0,002 na escala final. Se convergir, a derivação é
  Markov de memória longa e esta seção vira o degrau 1 dela.
- Um modelo de série singular para "sequência de m primos evitando a
  classe a mod 10" que preveja a taxa de blocos ≥ 45 e a inclinação
  0,707 sem parâmetro ajustado na própria cauda.
- Medida direta de ρ empírico por faixa de escala dentro da corrida
  (inclinação 40–70 por perna de 10B blocos): se a inclinação subir
  com a escala em direção a 0,73, parte do desacordo é mistura de
  escalas; se ficar em 0,707 até o fim, o desacordo é estrutural.
  Os dados por perna já estão no Drive; é conta, não corrida nova.

## 5. Limites declarados

- Matriz estimada em faixas declaradas acima; a corrida mistura
  escalas de 3 a 7,1×10^13, e nenhuma matriz única a representa —
  por isso as três faixas e a leitura de sensibilidade, em vez de um
  número só.
- ρ medido 0,707 é ajuste log-linear nos tamanhos 40–70 (desde 45:
  0,7065; desde 50: 0,7053), não autovalor de nada; comparar com ρ
  de modelo é comparar inclinação empírica com inclinação assintótica
  do modelo, e a sobrevivência do modelo já assentou na inclinação ρ
  antes do tamanho 40 (razão de sobrevivência constante a 10^-5 a
  partir de k = 40 nos cálculos acima).
- Nada aqui é teorema: correlações de primos consecutivos nessa
  escala dependem de conjecturas tipo Hardy–Littlewood. O que há é
  hipótese com número, testada e refutada na forma simples — que é o
  que separa estudo de descrição.

**Nada deste estudo foi publicado no GitHub.** Publicação só com
aprovação expressa nova de Joel Petrica Junior, autor do modelo e da
corrida.
