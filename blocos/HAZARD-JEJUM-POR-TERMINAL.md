# Hazard do jejum por terminal — curva h_m para {1,3,7,9}

**Autor do modelo e da corrida:** Joel Petrica Junior
**Data:** 2026-12-30
**Pergunta:** o hazard do jejum, h_m = P(próximo primo tem o terminal
ausente | últimos m primos evitaram esse terminal), sobe e estabiliza
perto de 0,293 (limite 1 − h∞ = 0,707, a razão de cauda da corrida)
ou perto de 0,2898 (o valor pontual em m = 30)? E o terminal 7 tem
hazard menor em jejum longo, o que conectaria com ele fechar blocos
grandes com mais frequência?

**Resposta curta:** por terminal, as quatro curvas são
indistinguíveis até onde há estatística (m ≤ 30): em m = 10,
h = 0,2782–0,2788; em m = 20, 0,2830–0,2836; em m = 30,
0,2822–0,2951 com erro ±0,0066 por terminal — o 7 é o menor no
ponto m = 30, mas dentro do ruído, e no ajuste h_m = h∞ − c/√m
(m = 5…35) ele tem o **maior** h∞ dos quatro (0,2920 contra
0,2908–0,2915). Não há sinal de hazard menor do 7 em jejum longo.
Sobre o limite: o hazard agregado sobe até m ≈ 25–30
(h_30 = 0,2898 ± 0,0033), mas agrupando m = 30…49 ele fica em
≈ 0,285 ± 0,002 — a janela não tem estatística para decidir entre
estabilizar em ≈ 0,290–0,293 ou ficar em ≈ 0,285–0,290. O ajuste
1/√m dá h∞ = 0,2914 (1 − h∞ = 0,7086), entre os dois candidatos;
é extrapolação de forma assumida, não medida do limite.

## Método e faixa

Mesma janela do estudo de correlação longa:
[7,090×10^13, 7,091×10^13], escala final da corrida,
**313.549.953 primos** (contagem idêntica à do estudo anterior).
Crivo segmentado próprio, somente ímpares, uma passada. Para cada
terminal a ∈ {1,3,7,9}, histograma dos comprimentos dos jejuns
maximais (sequências de primos consecutivos evitando a, fechadas
pelo retorno de a). Jejuns censurados nas bordas da janela
descartados. h_m(a) = (jejuns de comprimento exatamente m) /
(jejuns de comprimento ≥ m), que é P(retorno no próximo primo |
jejum já dura m). Erro binomial √(h(1−h)/N), N = jejuns ≥ m.

Validação: o agregado sobre os quatro terminais reproduz a tabela
do estudo anterior a menos de 8 jejuns em 250 milhões (costura dos
2 trechos lá, passada única aqui): h_1 = 0,2536, h_10 = 0,2785,
h_20 = 0,2833, h_30 = 0,2898 ± 0,0033, h_40 = 0,2880 ± 0,0173.

## Tabela por terminal

| m | T1 | T3 | T7 | T9 | Agregado | Jejuns ≥ m (agreg.) |
|---|---|---|---|---|---|---|
| 10 | 0,2782 | 0,2787 | 0,2788 | 0,2782 | 0,2785 | 14.617.222 |
| 20 | 0,2830 | 0,2836 | 0,2832 | 0,2836 | 0,2833 | 542.300 |
| 30 | 0,2877 | 0,2951 | 0,2822 | 0,2943 | 0,2898 | 19.193 |
| 40 | 0,3099 | 0,2816 | 0,2970 | 0,2644 | 0,2880 | 684 |
| 50 | 0,2500 | 0,2000 | 0,2500 | 0,3750 | 0,2800 | 25 |

Erros por terminal: ±0,0002 (m = 10), ±0,0012 (m = 20),
±0,0066 (m = 30), ±0,035 (m = 40), ±0,15–0,22 (m = 50).
Em m = 40 e 50 os pontos são ruído puro: 165–174 e 4–8 jejuns
por terminal. Quem decide o limite não é o ponto m = 50 desta
janela; é agrupamento ou janela maior.

Hazard agrupado por faixa de m (soma dos retornos / soma das
exposições, por terminal):

| Faixa m | T1 | T3 | T7 | T9 |
|---|---|---|---|---|
| 10–14 | 0,2793 | 0,2794 | 0,2796 | 0,2794 |
| 15–19 | 0,2806 | 0,2813 | 0,2814 | 0,2819 |
| 20–24 | 0,2827 | 0,2831 | 0,2841 | 0,2827 |
| 25–29 | 0,2827 | 0,2867 | 0,2847 | 0,2855 |
| 30–34 | 0,2859 | 0,2841 | 0,2853 | 0,2899 |
| 35–39 | 0,2878 | 0,2844 | 0,2810 | 0,2813 |
| 30–49 | 0,2867 | 0,2842 | 0,2840 | 0,2875 |

Erros: ±0,0001–0,0003 até m = 19, ±0,0007 (20–24), ±0,0017
(25–29), ±0,0039 (30–34), ±0,0089 (35–39), ±0,0035 (30–49).
Nas faixas com estatística, o 7 está no meio do pelotão, às vezes
o maior (20–24: 0,2841), nunca sistematicamente o menor.

Ajuste h_m = h∞ − c/√m, ponderado, m = 5…35, por terminal:
h∞ = 0,2908 (T1), 0,2914 (T3), **0,2920 (T7)**, 0,2915 (T9);
agregado 0,2914, 1 − h∞ = 0,7086. Se algum terminal tivesse
hazard de jejum longo menor, o ajuste apontaria o contrário para
o 7 — mas as diferenças (≤ 0,0012) são da ordem do erro do ajuste
e não sustentam ranking entre terminais.

## Leitura

1. **Terminal 7:** sem hazard menor em jejum longo. As quatro
   curvas coincidem até m = 30 dentro do erro, e o agrupado
   30–49 põe o 7 em 0,2840 contra 0,2842–0,2875 dos outros —
   diferença ≤ 0,0035, igual ao erro. Isso combina com o
   fechamento final dos blocos ≥ 70: T7 fecha 29/98 = 29,6%
   (não os 35,9% provisórios de 23/64), desvio de ≈ 1 desvio
   do justo 25% — sugestivo no provisório, fraco no final, e
   sem mecanismo de hazard por trás. Se o 7 fechasse mais por
   jejum mais teimoso, h_m(7) teria que ficar abaixo dos outros
   em m grande; não fica.
2. **Limite 0,293 ou 0,2898:** a janela não decide. O ponto
   m = 30 (0,2898 ± 0,0033) é compatível com os dois; o
   agrupado m = 30…49 (≈ 0,285 ± 0,002) puxa para baixo do
   ponto, mas mistura m onde o hazard ainda subiria se a forma
   1/√m valer — agrupar faixa larga subestima o limite de uma
   curva crescente. O ajuste 1/√m em m = 5…35 dá h∞ = 0,2914,
   entre 0,2898 e 0,293, com 1 − h∞ = 0,7086 a 0,0012 do
   0,7074 medido. Em 30 tamanhos de cauda, 0,7102 (ponto m = 30)
   contra 0,7074 acumula fator 0,89; 0,7086 acumula 0,95.
   Fechamento de verdade exige h_m medido em m = 40–60 com
   erro ≤ 0,002: janela ≈ 30–100× maior nesta escala, ou as
   sequências salvas da corrida inteira (2,3 trilhões de
   ordinais, ~7.300× esta janela em primos — estatística de
   sobra, se as sequências por candidato e os cortes permitirem
   reconstruir jejuns; jejum genérico fora de candidato ≥ 45
   não está salvo linha a linha, declarado).
3. O que está estabelecido: hazard sobe de 0,2536 (m = 1) para
   ≈ 0,285–0,290 (m = 25–35), igual nos quatro terminais; a
   subida é real (m = 10 → 20 → 30 fora do erro) e desacelera.
   Se estabiliza em 0,293, a conta da cauda fecha; se para em
   ≈ 0,288, sobra resíduo de ≈ 0,002 em 1 − h∞ para outro
   mecanismo. Esta janela, sozinha, não separa os dois.

**Nada deste arquivo foi publicado no GitHub.** Publicação só com
aprovação expressa nova de Joel Petrica Junior, autor do modelo e
da corrida.
