# Blocos de terminais de primos: cauda, desertos e o bloco de tamanho 103

**Autor do modelo e da corrida:** Joel Petrica Junior
**Estudo fechado em 2026-12-30 — corrida encerrada em 300.000.000.000 blocos exatos**
**Estado final:** ordinal 2.300.773.050.044; último primo 70.999.333.039.571;
T1 575.193.163.963, T3 575.193.377.687, T7 575.193.240.241,
T9 575.193.268.151; líder T3, margem 109.536, amplitude 213.724,
miolo 104.188 (amplitude = maior contador menos o menor; miolo = segundo maior contador menos o menor). Recorde 103; pódio 103/81/81/81. Candidatos de tamanho 45
ou mais: 522.536. Empates de fechamento: 8.910.059, triplos 36
(dif1 3, dif3 7, dif7 16, dif9 10), quádruplo 0. Desertos máximos:
T1 81, T3 80, T7 107, T9 82. Drive completo até 300 bilhões de blocos;
manifesto da perna final:
https://drive.google.com/file/d/1lYfBUl4_WhsdAtl5IL4eeVLyFksF_kw4/view?usp=drivesdk
Nada deste estudo foi publicado no GitHub. Publicação só com aprovação
expressa nova do autor, depois de auditoria dos dados finais.

**Palavras-chave:** primos consecutivos; último dígito de primos; corrida de
primos; viés de Chebyshev; classes residuais módulo 10; distribuição de
cauda; tempo de espera; colecionador de cupons; cadeia de Markov absorvente;
deserto de terminal; Hardy–Littlewood; Lemke Oliver–Soundararajan.

**Keywords (EN):** consecutive primes; prime last digits; prime number race;
Chebyshev bias; residue classes modulo 10; tail distribution; waiting time;
coupon collector; absorbing Markov chain; terminal desert; Hardy–Littlewood;
Lemke Oliver–Soundararajan.

## Resumo

Partimos os primos a partir de 3, excluindo o 5, em blocos consecutivos:
um bloco fecha no primeiro primo em que os quatro terminais {1, 3, 7, 9}
já apareceram dentro dele, e o primo seguinte abre um bloco novo. O tamanho
do bloco é, portanto, um tempo de espera: quanto tempo leva para o último
terminal que falta aparecer. Medimos esse tempo de espera primo a primo,
sem pular nenhum primo, com registro individual de todos os empates de
fechamento (14 tipos), de todos os blocos de tamanho 45 ou mais, dos
desertos por terminal e dos contadores T1/T3/T7/T9 em cortes periódicos.

Três resultados finais organizam o estudo. Primeiro, a cauda da
distribuição de tamanhos desce em escada regular: cada tamanho a mais tem
cerca de 0,707 vez a contagem do anterior, do tamanho 40 ao 70. Segundo,
projetando essa escada para 300 bilhões de blocos, o esperado era de
2,6–2,75 blocos de tamanho 80 ou mais e de 21,9 tamanhos vazios, de 24,
entre 80 e 103; observamos no fechamento 4 blocos (três de 81 e o 103) e
22 tamanhos vazios. O tamanho 81, esperado 0,54, apareceu 3 vezes. A
largura do buraco é normal; o anormal é o endereço do maior bloco: tamanho
103, no bloco 86.229.013.795, onde o esperado pela escada é de cerca de
0,00026 bloco por corrida de 300 bilhões, ou seja, um em cerca de 3.846
corridas. Na soma, candidatos de tamanho 45 ou mais foram 522.536 observados contra 502.146 esperados pela projeção maior, furo de 4,06%: a taxa de blocos grandes cresce com a escala, e é essa deriva que explica a soma acima do projetado. Terceiro, o deserto máximo do terminal 7, 107 primos consecutivos
sem terminal 7, é o mesmo evento visto do outro lado: o bloco de 103 que
fecha com 7, mais o rabo de 5 primos sem 7 no fim do bloco anterior.

A tese do estudo é que colecionar recordes não fecha conta nenhuma. O que
fecha é um modelo que prevê antes: a razão da cauda, o esperado por
tamanho e a largura do buraco foram congelados por escrito antes do fim da
corrida, para serem conferidos contra o observado no fechamento, sem
ajustar a escada depois de ver o resultado.

## Abstract (EN)

We partition the primes from 3 onward, excluding 5, into consecutive
blocks: a block closes at the first prime by which all four last digits
{1, 3, 7, 9} have appeared inside it, and the next prime opens a new block.
Block size is thus a waiting time for the last missing terminal. We measure
this waiting time prime by prime, skipping no prime, recording individually
every closing tie (14 types), every block of size 45 or more, terminal
deserts, and the counters T1/T3/T7/T9 at periodic cuts. The size tail falls
in a regular staircase, each size having about 0.707 times the count of the
previous one from size 40 to 70. Projected to 300 billion blocks, the
staircase expected 2.6–2.75 blocks of size 80 or more and 21.9 empty sizes,
out of 24, between 80 and 103; at the close we observe 4 blocks (three of
size 81 and the 103) and 22 empty sizes. Size 81, expected 0.54, occurred
3 times. The hole has the expected width; what is abnormal is the address of
the largest block, size 103 at block 86,229,013,795, where the staircase
expects about 0.00026 blocks per 300-billion-block run, roughly one in
3,846 runs. The maximum desert of terminal 7, 107 consecutive primes with
no terminal 7, is the same event seen from the other side: the size-103
block closing with 7, plus a tail of 5 primes without 7 at the end of the
previous block. Predictions were frozen in writing before the run ends, so
that the final counts test the model instead of being fitted by it.

## 1. O modelo de blocos

Seja p_1 = 3, p_2 = 7, p_3 = 11, ... a sequência dos primos sem o 5, e
t(p) o último dígito de p, em {1, 3, 7, 9}. Um bloco é um trecho maximal
consecutivo dessa sequência que termina no primeiro primo em que os quatro
terminais já apareceram no trecho. O tamanho do bloco é o número de primos
do trecho. O terminal que fecha é o terminal do último primo, isto é, o
último a aparecer. A liderança da corrida é fotografada só nos fechamentos:
T1, T3, T7, T9 são os contadores acumulados de cada terminal até o
fechamento.

Exemplo: o bloco 1 é `371379`, tamanho 6, fecha com 9. O bloco recorde,
86.229.013.795, tem tamanho 103, fecha com 7 no primo 19.489.355.560.387,
ordinal 659.215.768.392.

O modelo é do autor. Ele separa duas perguntas que a corrida clássica de
primos mistura: quem está na frente (contadores) e quanto tempo cada
terminal leva para aparecer (tempo de espera). Bloco grande é, por
construção, um terminal que demorou.

## 2. Por que a cauda é uma escada: a equação

Bloco grande é espera pelo terminal que falta. Depois que três terminais
já apareceram, o bloco continua aberto enquanto o quarto não vem. Se os
terminais fossem sorteio independente e uniforme, 25% cada, a probabilidade
de um bloco passar de n primos seria dominada pelo termo de um terminal
ausente, 4 · (3/4)^n, e a razão entre tamanhos vizinhos na cauda tenderia a
0,75. O tamanho médio seria o do colecionador de cupons, 4 · (1 + 1/2 +
1/3 + 1/4) = 8,33 primos por bloco.

O observado é outro: tamanho médio perto de 7,66 primos por bloco e razão
de cauda perto de 0,707. A diferença é a repulsão do mesmo terminal em
primos consecutivos, o fenômeno de Lemke Oliver e Soundararajan (2016):
primo terminado em 1 é seguido por outro terminado em 1 bem menos que os
25% do acaso, e o mesmo vale, com intensidades distintas, para os outros
terminais. Terminal que acabou de aparecer fica menos provável de repetir. Isso
sugere, sem deduzir só da diagonal da matriz de transição, que o terminal
ausente há muito tempo fica relativamente mais provável de voltar, o que
encurtaria a espera e afinaria a cauda: 0,707 contra 0,75. A implicação
completa depende da matriz inteira, não só da repulsão do mesmo terminal.

Formalmente, o processo dos terminais é modelado como cadeia de Markov com
estados (conjunto de terminais já vistos no bloco, último terminal) e
absorção no fechamento. A cauda do tamanho do bloco decai geometricamente
com razão igual ao raio espectral da submatriz de transição entre estados
não absorventes. A razão medida, 0,707, é a estimativa empírica desse raio
espectral na faixa de primos varrida. A equação do estudo é essa: contagem
esperada do tamanho s em N blocos ≈ A · N · r^s, com r ≈ 0,707 medido na
faixa 40–70, onde há estatística de sobra, e A fixado pela mesma faixa.
Tudo o que o estudo afirma sobre tamanhos raros é extrapolação declarada
dessa equação, congelada antes do fechamento para poder falhar.

Limite declarado: a matriz de transição completa entre terminais não faz
parte do registro da corrida; estimá-la exige passagem separada ou a
heurística de Hardy–Littlewood para pares de primos consecutivos. Sem ela,
r é medido, não derivado. Derivar r da matriz é o passo teórico seguinte,
não uma afirmação deste rascunho.

## 3. Dados e registro

Varredura primo a primo a partir de 3, excluindo o 5, sem pular primo e sem
trocar o registro no meio. Pernas de 10 bilhões de blocos, publicadas em
arquivo com manifesto, bytes, linhas, SHA-256 e leitura de volta. Registro
individual completo de: todos os empates de fechamento dos 14 tipos (6
pares simples, 3 duplo-duplos, 4 triplos, 1 quádruplo), com bloco, tamanho,
primo e ordinal de fechamento, padrão e contadores; todos os blocos de
tamanho 45 a 103 ou recorde novo, com primo inicial, primo de fechamento,
terminal que fecha, ordinal, contadores, composição interna e sequência
completa de terminais; desertos por terminal; cortes de contadores a cada
100 milhões de blocos; distribuição de tamanhos agregada abaixo de 45,
declarada como agregada.

No fechamento em 300.000.000.000 blocos: 8.910.059 empates com linha
individual, 522.536 candidatos de tamanho 45 ou mais, todas as pernas
publicadas completas no Drive até 300 bilhões de blocos. Acima de 130,67 bilhões de blocos não
há faixa de controle externa de reconstituição; valem invariantes internos,
checkpoint retomável e validação por perna, declarado desde o contrato.

## 4. A cauda medida

Contagem final por tamanho, bloco 1 aos 300.000.000.000 blocos exatos
(soma de todos os tamanhos bate exata com o fechamento):

- 40: 829.592 · 41: 589.200 · 42: 419.820 · 43: 298.073 · 44: 212.183 ·
  45: 151.415 · 46: 106.902 · 47: 76.760 · 48: 54.345 · 49: 38.721 ·
  50: 27.290 · 51: 19.602 · 52: 13.686 · 53: 9.877 · 54: 6.889 ·
  55: 4.948 · 56: 3.551 · 57: 2.502 · 58: 1.781 · 59: 1.221 ·
  60: 906 · 61: 633 · 62: 462 · 63: 311 · 64: 192 · 65: 169 ·
  66: 117 · 67: 65 · 68: 54 · 69: 39 · 70: 26 · 71: 22 · 72: 20 ·
  73: 7 · 74: 6 · 75: 4 · 76: 3 · 77: 3 · 78: 2 · 79: 1 · 80: 0 ·
  81: 3 · 82–102: 0 · 103: 1.

Razões entre tamanhos vizinhos medidas no checkpoint provisório de
176,3 bilhões de blocos, onde a projeção foi congelada: 45→46 = 0,705;
50→51 = 0,717; 55→56 = 0,715; 60→61 = 0,697. Ajuste log-linear de 40 a
70: r = 0,7074. Ajustes desde 45 e desde 50 dão 0,7065 e 0,7053; a
projeção quase não se move.

Frequência absoluta final: bloco de 70 ou mais, 98 em
300.000.000.000 blocos, um a cada cerca de 3,06 bilhões de blocos. Bloco
grande parece comum porque a escada desce sem degrau quebrado até o 79;
em frequência, é raro.

## 5. Projeção congelada e o buraco

Projeção para 300 bilhões de blocos, congelada por escrito em 2026-12-29,
antes do fechamento (duas ancoragens independentes diferem de 1% a 3%):

- 45 ou mais, total: esperado ≈ 495.860–502.146
- 70: ≈ 24,6–25,6 · 75: ≈ 4,3–4,5 · 80: ≈ 0,76–0,80 · 81: ≈ 0,54–0,57
- 85: ≈ 0,13–0,14 · 90: ≈ 0,024–0,025 · 100: ≈ 0,00073–0,00079
- 103: ≈ 0,00026–0,00028 · 104: ≈ 0,00018–0,00020
- 80 ou mais, somado: esperado ≈ 2,6–2,75 blocos
- Tamanhos vazios entre 80 e 103: esperado ≈ 21,9 de 24

Decimal de esperado é média de blocos por corrida, não probabilidade de
ter pelo menos um. Esperado 0,76 para o tamanho 80 quer dizer média de
0,76 bloco por corrida; a chance de pelo menos um, no modelo de Poisson, é
de cerca de 53%, porque algumas corridas teriam dois. Já 0,00026 para o
tamanho 103 é média tão pequena que média e probabilidade praticamente
coincidem: um bloco de tamanho 103 a cada cerca de 3.846 corridas de 300
bilhões, ou cerca de 1,15 quatrilhão de blocos varridos.

Observado no fechamento: 4 blocos de 80 ou mais (três de 81 e o 103) e 22
tamanhos vazios, contra 2,6–2,75 esperados e 21,9 vazios esperados de 24.
O tamanho 81 apareceu 3 vezes contra 0,54 esperado. Candidatos de tamanho
45 ou mais: 522.536 observados contra 495.860/502.146 esperados. A
projeção furou na soma porque escalou a taxa média até 176,3 bilhões como
se a taxa por bloco fosse constante; a taxa de blocos grandes cresce com a
escala (ver adendo de incidência), o que explica a cauda mais larga na
soma, sem explicar sozinho o 81 três vezes nem o vazio de 82 a 102. A
projeção congelada não foi reajustada depois do resultado.
O buraco tem a largura esperada. O anormal é quais tamanhos estão ocupados:
o 81 e justamente o 103, o mais improvável, com 82 a 102 vazios. A
probabilidade de nenhum bloco cair de 82 a 102 é de cerca de 27%, nada
demais; a de cair um de 103 ou mais é de cerca de 0,09%. O buraco é
normal; o morador do topo é que não é. E ele veio cedo: bloco
86.229.013.795, onde o maior bloco esperado pela escada ficaria perto de 79
ou 80, uns 23 tamanhos abaixo do observado.

Critérios de leitura no fechamento, declarados antes: se aparecer bloco
entre 82 e 102, a cauda é um pouco mais gorda que a projeção e o 103 fica
menos isolado. Se aparecer 104 ou mais, cai o recorde e a cauda é mais
gorda ainda. Se nada acima de 81 aparecer, o desequilíbrio fica selado:
sistema normal na soma, evento raro no endereço. Raridade não é aberração:
aberração seria a taxa não voltar ao normal, por exemplo o terminal 7
seguindo a fechar uma fração muito acima de 25% dos blocos gigantes.

## 6. Quem fecha bloco grande

Fechamento final por terminal, nos 300.000.000.000 blocos: T1 fechou
75.054.267.674 blocos (25,018%), T3 74.946.242.926 (24,982%), T7
74.968.049.213 (24,989%) e T9 75.031.440.187 (25,010%).

Fração de fechamento por terminal, por faixa de tamanho, candidatos
finais de tamanho 45 ou mais (contagens 1/3/7/9 e percentuais):

- 45–49 (428.143 blocos): 107.160 / 106.609 / 106.915 / 107.459 =
  25,0% / 24,9% / 25,0% / 25,1%
- 50–54 (77.344): 19.634 / 19.286 / 19.409 / 19.015 =
  25,4 / 24,9 / 25,1 / 24,6
- 55–59 (14.003): 3.534 / 3.510 / 3.445 / 3.514 =
  25,2 / 25,1 / 24,6 / 25,1
- 60–64 (2.504): 614 / 640 / 623 / 627 = 24,5 / 25,6 / 24,9 / 25,0
- 65–69 (444): 117 / 101 / 122 / 104 = 26,4 / 22,7 / 27,5 / 23,4
- 70–103 (98): 20 / 22 / 29 / 27 = 20,4 / 22,4 / 29,6 / 27,6

Até o tamanho 69, fechar é sorteio justo entre os quatro terminais. Na
faixa provisória de 70 para cima, até o checkpoint de 193,31 bilhões de
blocos, o 7 fechava 23 dos 64 (35,9%), contra 16 do sorteio justo, e a
hipótese registrada era: se o deserto do 7 é o mais fundo, bloco gigante
tende a ser bloco esperando o 7. Teste no fechamento: nos
300.000.000.000 blocos, o 7 fecha 29 dos 98 blocos de 70 ou mais
(29,6%), abaixo dos 35,9% provisórios e mais perto dos 25% do sorteio
justo. A hipótese ficou enfraquecida e não confirmada no fechamento.
Declaração de honestidade: o corte em 70 ou mais é exploratório,
escolhido depois de ver os dados, não pré-registrado; com 98 casos e
quatro terminais olhados, o desvio final é fraco.

Casas vazias na tabela tamanho × terminal que fecha são zeros de
contagem pequena. O estudo compara cada casa com o esperado da escada:
casa vazia onde o esperado é 0,2 não diz nada; onde o esperado é 5, diz.

## 7. Desertos: o mesmo evento do outro lado

Deserto de um terminal é a sequência maximal de primos consecutivos sem
aquele terminal, atravessando fronteiras de bloco. Máximos finais:
T1 = 81, T3 = 80, T7 = 107, T9 = 82. Por perna de 10 bilhões, os máximos
ficam entre 65 e 82, com uma única exceção: 107.

O deserto máximo de cada terminal é o maior bloco que fecha com aquele
terminal, menos 1, mais o rabo de primos sem o terminal no fim do bloco
anterior. Para o 7: bloco de 103 fechando com 7, rabo de 5 no bloco
anterior (tamanho 6, sequência `739391`), deserto de 102 + 5 = 107. O bloco
seguinte ao recorde tem tamanho 15, sequência `313113993993137`, e fecha
com 7. Vizinhos reconstruídos exatamente a partir da fronteira salva mais
próxima, com prova pela sequência do bloco recorde idêntica à salva.

A sequência completa dos 107 primos do deserto do terminal 7, cauda de 5
do bloco anterior mais os 102 do bloco recorde antes do fechamento,
agrupada de 4 em 4:

`3939 1913 3993 1133 9391 9193 3111 3939 1131 3119 1991 3113 3131 3939
3919 3913 9191 3313 1933 9913 9313 3199 9311 1191 3933 9319 919`

Distribuição dentro do deserto: terminal 1 = 36 primos (33,6%), terminal
3 = 37 (34,6%), terminal 7 = 0, terminal 9 = 34 (31,8%). Os três
terminais presentes repartem o deserto quase em terços iguais; não é um
terminal dominando enquanto o 7 some, é o 7 ausente com os outros três
dividindo o espaço de forma equilibrada. Composição do bloco recorde:
n1 = 35, n3 = 35, n7 = 1, n9 = 32.

Contra o acaso puro de 25% por terminal, o máximo de deserto esperado
nesta altura ficaria perto de 96; os máximos observados fora o 107 são 81,
80 e 82, cauda mais fina que o acaso, coerente com a repulsão. A
distribuição completa dos comprimentos de deserto por terminal, e não só
os máximos por perna, exige passagem separada depois da corrida; declarada
como trabalho futuro, não como resultado.

## 8. Contadores, empates e a corrida

Nos fechamentos, a liderança alterna sobretudo entre T3 e T7; T1 e T9
lideram isolados por fração pequena do tempo. Tempo acumulado final em primeiro isolado, em fechamentos de bloco:
T3 = 156.738.331.771, T7 = 139.753.829.843, T9 = 2.928.369.242,
T1 = 576.131.434, empate de liderança = 3.337.710. Líder final T3,
margem 109.536 sobre T9, amplitude 213.724, miolo 104.188. Isso conversa com o viés de Chebyshev módulo 10, em que as
classes 3 e 7 tendem a ficar à frente de 1 e 9, e com a análise condicional
de densidade módulo 10 já publicada pelo autor sob GRH+LI, que não depende
deste registro.

Empates de fechamento acumulados finais, 8.910.059: pares 13 =
474.587, 17 = 749.101, 19 = 3.440.327, 37 = 3.170.252, 39 = 328.561, 79 =
747.063; duplo-duplos 13/79 = 2, 17/39 = 0, 19/37 = 130; triplos dif1 = 3,
dif3 = 7, dif7 = 16, dif9 = 10; quádruplo = 0. A assimetria entre pares é, em leitura qualitativa ainda não quantificada
aqui, a mesma repulsão vista nos contadores.

## 9. Limites honestos

1. Números finais do fechamento em 300 bilhões de blocos; resta a
   auditoria externa arquivo a arquivo antes de qualquer publicação.
2. A razão r = 0,707 é medida na faixa 40–70 e extrapolada; se a cauda
   verdadeira for mais gorda, o 103 fica menos improvável que o calculado.
   O fechamento testa exatamente isso.
3. Teorema provado ninguém tem: padrões de primos consecutivos nesse
   alcance dependem de conjecturas tipo Hardy–Littlewood. Entre teorema e
   ruído fica o modelo com previsão congelada e conferida.
4. A matriz de transição completa e a distribuição completa de desertos
   não estão neste registro; são passagens separadas, declaradas.
5. Candidatos individuais só de tamanho 45 para cima, por contrato do
   autor; abaixo disso, distribuição agregada. Contagem de 40 a 44 existe
   agregada e sustenta o ajuste da escada, sem linha individual.
6. Uma corrida só não mede cauda no tamanho 103 com estatística fina.
   Mede se o sistema se comporta como a equação prevê na soma, na largura
   do buraco e nas taxas de fechamento. É esse o alcance do estudo.

## 10. Reprodutibilidade

Contrato de registro declarado antes de rodar; pernas de 10 bilhões de
blocos com manifesto (bytes, linhas, SHA-256, MD5), leitura de volta e
índice; checkpoint retomável a cada 10 milhões de blocos; divergência aborta
em vez de ser carregada. Arquivos por perna: empates, candidatos 45–103,
desertos, cortes de contadores, distribuição de tamanhos, recordes, resumo,
fechamento, contrato e manifesto. A projeção da cauda foi congelada em
arquivo próprio em 2026-12-29, antes do fechamento. Nada é apagado sem
lista aprovada pelo autor; nada é publicado sem aprovação expressa dele,
mostrado antes.

## Referências

- Lemke Oliver, R. J.; Soundararajan, K. Unexpected biases in the
  distribution of consecutive primes. PNAS 113(31), E4446–E4454, 2016.
  DOI 10.1073/pnas.1605366113.
- Rubinstein, M.; Sarnak, P. Chebyshev's bias. Experimental Mathematics
  3(3), 173–197, 1994.
- Hardy, G. H.; Littlewood, J. E. Some problems of 'Partitio numerorum';
  III: On the expression of a number as a sum of primes. Acta Mathematica
  44, 1–70, 1923. (Conjectura das k-tuplas de primos e série singular.)

## Como citar

Petrica Junior, Joel. Blocos de terminais de primos: cauda, desertos e o
bloco de tamanho 103. Corrida de 300.000.000.000 blocos, 2026. Rascunho
de 2026-12-29, fechado com números finais em 2026-12-30; publicação
pendente de auditoria e aprovação expressa do autor.

## Adendo de 2026-12-30: incidência de blocos grandes por escala

Análise trazida por Joel de outra IA, conferida nos arquivos completos de
candidatos desta corrida (varredura única, mesmo contrato, sem troca de
fonte). Candidatos de tamanho 50 ou maior: 80.106 na contagem provisória da
análise de incidência, até ordinal de fechamento de cerca de
1,944 trilhão (checkpoint então; não é a contagem final), P90 = 56,
P99 = 63. No fechamento dos 300.000.000.000 blocos, candidatos de
tamanho 50 ou maior somam 94.393 pela tabela final de tamanhos. Taxa por bilhão de ordinais, pelo ordinal
de fechamento do bloco: 0–0,5 trilhão = 36,26; 0,5–1 trilhão = 40,42;
1–1,5 trilhão = 42,02; 1,5–1,944 trilhão = 43,48. A incidência de blocos
grandes sobe cerca de 20% ao longo da corrida enquanto a severidade da
cauda (P90, P99) fica praticamente parada e o tamanho médio dos blocos
muda pouco. Leitura registrada: a razão da cauda pode crescer devagar com
a escala, coerente com enfraquecimento gradual da repulsão entre terminais
iguais conforme os primos crescem; hipótese descritiva, não descoberta.
Isso pode contribuir para o topo mais povoado que a projeção congelada
(três blocos de 81 contra 0,54 esperado), sem reajustar a projeção.

Teste estatístico trazido por Joel de outra IA (regressão Poisson com erros
HAC/Newey–West, janelas de 100 bilhões de ordinais): incidência de blocos
de tamanho 50 ou maior sobe estimados 10,7% por trilhão de ordinais entre
0 e 2,3 trilhões (IC95% aproximado +6,2% a +15,4%), com subida inicial
forte (+26,1% por trilhão entre 0 e 1 trilhão), desaceleração depois
(+4,0% entre 1,1 e 2,3 trilhões) e inclinação compatível com zero entre
1,5 e 2,3 trilhões. Severidade sem tendência detectável: comprimento
médio +0,010 por trilhão (IC95% −0,025 a +0,045) e chance de tamanho 60
ou maior OR 1,012 (IC95% 0,951–1,078). Conferência nos arquivos completos
desta corrida, taxas por bilhão de ordinais em janelas de 100 bilhões:
31,48; 35,64; 36,79; 38,35; 39,05; 39,28; 40,75; 40,27; 40,68; 41,10;
40,58; 42,66; 42,15; 41,97; 42,76; 44,54; 42,38; 42,87; 44,18 (janelas
de 0 a 1,9 trilhão). Padrão compatível: subida inicial e platô posterior.
Nesta base não há troca de fonte; a estabilização não é artefato de
mudança de registro aqui. Hipótese de artigo, não lei nova: auditar
continuidade e comparar com modelos com correlações entre terminais antes
de atribuir causa.

Título provisório trazido por Joel de outra IA: "Incidência de blocos
longos na Corrida em Blocos: crescimento e possível estabilização até 2,3
trilhões de ordinais". Pergunta: blocos de comprimento 50 ou maior ficam
mais frequentes ao longo da corrida sem que os blocos longos fiquem
maiores? Recorte dela: 94.357 candidatos em 0–2,3 trilhões de ordinais,
23 janelas de 100 bilhões; regressão Poisson HAC/Newey–West com aumento de
10,7% por trilhão (IC95% aproximado +6,2% a +15,4%), subida mais forte no
primeiro trilhão (+26,1%), +4,0% entre 1,1 e 2,3 trilhões, inclinação
compatível com zero entre 1,5 e 2,3 trilhões; severidade estável
(comprimento médio +0,010 por trilhão, IC aproximado −0,025 a +0,045;
chance de tamanho 60 ou maior sem tendência detectável; fator de
decaimento da cauda 0,7047 e 0,7073 nas duas fontes dela). Veredito dela:
nota empírica quantitativa, não nova lei dos primos; limitação decisiva
seria a troca de fonte perto de 1 trilhão na base dela. Nesta base, sem
troca de fonte, o padrão de subida e platô se repete nas janelas
conferidas até 1,9 trilhão de ordinais.


## Fechamento em 300.000.000.000 blocos (2026-12-30)

Cobertura: corrida encerrada exatamente em 300.000.000.000 blocos, sem
passar do limite. Ordinal final 2.300.773.050.044, último primo
70.999.333.039.571. Contadores finais T1 575.193.163.963,
T3 575.193.377.687, T7 575.193.240.241, T9 575.193.268.151; líder T3,
margem 109.536, amplitude 213.724, miolo 104.188. Recorde 103
(bloco 86.229.013.795); pódio 103/81/81/81, únicos blocos de tamanho 80
ou mais da corrida inteira. Candidatos de tamanho 45 ou mais: 522.536.
Empates de fechamento: 8.910.059, triplos 36 (dif1 3, dif3 7, dif7 16,
dif9 10), quádruplo 0. Desertos máximos finais: T1 81, T3 80, T7 107,
T9 82. Distribuição final da cauda: 65=169, 66=117, 67=65, 68=54,
69=39, 70=26, 71=22, 72=20, 73=7, 74=6, 75=4, 76=3, 77=3, 78=2,
79=1, 80=0, 81=3, 82–102=0, 103=1. Top 10 fecha nos três blocos de 77.

Drive completo até 300 bilhões de blocos, pernas com manifesto e leitura
de volta. Manifesto da perna final 290–300 bilhões:
https://drive.google.com/file/d/1lYfBUl4_WhsdAtl5IL4eeVLyFksF_kw4/view?usp=drivesdk
Nada foi publicado no GitHub; publicação só com sim novo do autor.

### Observado × projeção congelada, sem reajustar

| Grandeza | Esperado congelado | Observado final |
|---|---|---|
| Candidatos tamanho 45 ou mais | 495.860 / 502.146 | 522.536 |
| Blocos tamanho 80 ou mais | 2,6–2,75 | 4 |
| Tamanho 81 | 0,54 | 3 |
| Tamanho 103 | 0,00026–0,00028 | 1 |
| Tamanhos vazios entre 80 e 103 | 21,9 de 24 | 22 de 24 |

Leitura final: a projeção furou na soma. Ela escalou a média até
176,3 bilhões de blocos como se a taxa por bloco fosse constante, mas a
incidência de blocos grandes cresce com a escala (adendo de 2026-12-30),
então o total de candidatos e o topo ficaram acima do esperado. Isso não
explica sozinho o endereço do topo: três blocos de 81 contra 0,54
esperado, nenhum bloco de 82 a 102 e um bloco de 103 onde o esperado era
0,00026–0,00028 por corrida. A largura do buraco, 22 vazios contra 21,9
esperados, é normal; o anormal continua sendo quais tamanhos estão
ocupados. O estudo não falhou: a previsão congelada falhou do jeito
registrado, e a falha mede o termo que faltava no modelo, a taxa
crescente por escala. Reajustar a escada depois do resultado apagaria
esse teste, por isso a comparação fica como está.
