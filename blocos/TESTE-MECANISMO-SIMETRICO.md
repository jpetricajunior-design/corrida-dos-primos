# Teste do mecanismo simétrico contra a matriz de transições observada

**Autor do modelo e da corrida:** Joel Petrica Junior
**Data:** 2026-12-30

**Resposta curta:** a derivação condicional está correta como matemática,
mas a matriz de transições entre primos vizinhos **não sustenta** o
mecanismo simétrico literal. Na janela final, repetir o terminal tem
probabilidade s ≈ 0,202, não 0,121; e as entradas fora da diagonal
variam de 0,233 a 0,296, não são um u único de 0,293. O melhor ajuste
simétrico à matriz de vizinhos dá u ≈ 0,266 e razão de cauda
ρ = 1 − u ≈ 0,734 — o mesmo 0,734 da cadeia absorvente de ordem 1,
não o 0,707 medido. O u ≈ 0,292 que gera a cauda é um hazard efetivo
de jejum longo, emergente com a duração do jejum, não a probabilidade
de transição do vizinho.

## O mecanismo a testar

Cadeia de Markov simétrica sobre os terminais {1,3,7,9}: repetir o
terminal atual com probabilidade s, ir a cada um dos outros três com
probabilidade u = (1 − s)/3, inícios de bloco uniformes. Por
inclusão–exclusão sobre os primeiros tempos de aparecimento,
P(L > n) = 3ρ^(n−1) − 3σ^(n−1) + s^(n−1), com ρ = s + 2u = 1 − u e
σ = s + u = 1 − 2u; a razão de cauda tende a ρ = 1 − u e o hazard dos
gaps tende a u. Para ρ = 0,707107: u = 1 − 1/√2 ≈ 0,292893 e
s = 3/√2 − 2 ≈ 0,121320. Para o ajuste h ≈ 0,291416: ρ ≈ 0,708584 e
s ≈ 0,125753. A pergunta é se a matriz observada tem esse s, esse u e
essa simetria.

## Matriz observada, janela final

Janela [7,090×10^13, 7,091×10^13], 313.549.953 primos, escala final
da corrida (matriz do estudo de derivação da cauda; linhas = terminal
atual, colunas = próximo, ordem 1, 3, 7, 9):

|   | →1 | →3 | →7 | →9 |
|---|---|---|---|---|
| **1→** | 0,20357 | 0,28230 | 0,28110 | 0,23303 |
| **3→** | 0,24671 | 0,20093 | 0,27132 | 0,28104 |
| **7→** | 0,25324 | 0,26336 | 0,20102 | 0,28238 |
| **9→** | 0,29647 | 0,25331 | 0,24669 | 0,20353 |

Erro-padrão por entrada ≈ 5×10^-5 (linhas com ≈ 7,8×10^7 transições;
contagens exatas por linha não estão no arquivo-fonte, frequências dos
terminais ≈ 1/4). Todo desvio abaixo é de centenas a milhares de
erros-padrão: sistemático, não ruído.

## Onde quebra

1. **A diagonal tem o valor errado.** s por terminal: T1 0,20357,
   T3 0,20093, T7 0,20102, T9 0,20353; média 0,20226. Os quatro são
   quase iguais entre si — essa parte é simétrica — mas estão 0,081
   acima do s = 0,121320 que geraria ρ = 0,707107, e 0,077 acima do
   s ≈ 0,125753 do ajuste. A repulsão do mesmo terminal entre vizinhos
   (0,202 contra 0,25 do independente) é real, mas é cerca de um terço
   da que o mecanismo literal exigiria (0,121 contra 0,25).

2. **Fora da diagonal não há um u único.** As doze entradas variam de
   0,23303 (1→9) a 0,29647 (9→1), média 0,26591. Contra
   u = 0,292893, os desvios vão de −0,060 a +0,004: quase todas as
   entradas estão abaixo, uma só encosta. As médias por linha
   (0,2655–0,2664) e por coluna (0,2655–0,2664) são quase iguais —
   simetria agregada — mas entrada a entrada a matriz é fortemente
   assimétrica: P(1→9) − P(9→1) = −0,06344; P(1→3) − P(3→1) =
   +0,03559; P(7→9) − P(9→7) = +0,03569; P(1→7) − P(7→1) = +0,02786;
   P(3→9) − P(9→3) = +0,02773; P(3→7) − P(7→3) = +0,00796. É o padrão
   de viés de primos consecutivos (Lemke Oliver–Soundararajan), que o
   modelo simétrico apaga por construção.

3. **O melhor simétrico de vizinhos prevê a cauda errada.** Ajustando
   s à diagonal média, s = 0,20226, u = 0,26591, ρ = 1 − u = 0,73409,
   batendo com o raio espectral 0,7339 da cadeia absorvente alimentada
   com a matriz completa. Ou seja: mesmo ignorando a assimetria, o
   mecanismo simétrico aplicado aos vizinhos reproduz o fracasso já
   medido da ordem 1 — 0,734 contra 0,707 da corrida, resíduo 0,027.

## O que sobrevive

A identidade condicional sobrevive inteira: **se** os terminais
seguissem a cadeia simétrica com u ≈ 0,293, a cauda teria razão
0,707 e o hazard tenderia a u. O que a matriz mostra é que esse u não
mora na transição de um passo: entre vizinhos, ir a um terminal
específico ausente vale em média 0,266, e o hazard de retorno só sobe
a ≈ 0,2856 no patamar m = 30–49 e a 0,2920 ± 0,0022 em m = 45–64
(janela 100×, fechamento do limite do hazard). O parâmetro do
mecanismo é, portanto, um hazard efetivo de jejum longo — a memória
do comprimento do jejum faz o papel que, no modelo, caberia a um s
muito menor. A derivação explica **como** um hazard perto de 0,292
gera a razão perto de 0,707; ela não deduz esse hazard dos primos, e
a matriz de vizinhos prova que ele não vem da transição de um passo.

Limites declarados: matriz de uma janela na escala final, entradas
arredondadas a cinco casas no arquivo-fonte (efeito < 10^-5 nas
médias, irrelevante contra desvios de 0,03–0,08); erros binomiais
nominais; nada aqui é teorema sobre primos — é teste de um mecanismo
condicional contra a matriz medida.

**Nada deste arquivo foi publicado no GitHub.** Publicação só com
aprovação expressa nova de Joel Petrica Junior, autor do modelo e da
corrida.
