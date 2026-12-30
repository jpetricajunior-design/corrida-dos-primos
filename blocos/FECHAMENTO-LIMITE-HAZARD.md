# Fechamento do limite do hazard do jejum — janela 100× e hazard condicionado ao bloco

**Autor do modelo e da corrida:** Joel Petrica Junior
**Data:** 2026-12-30

**Resposta curta:** o patamar 0,2859 não é o limite. Com janela
100× a original, o hazard fica em 0,2856 ± 0,0002 em m = 30–49,
mas sobe depois: 0,2879 ± 0,0009 em m = 40–59, 0,2920 ± 0,0022 em
m = 45–64 e 0,3053 ± 0,0054 em m = 50–70. O limite é compatível
com ≈ 0,293 ou acima, não com 0,2859. Com h∞ ≈ 0,293,
1 − h∞ ≈ 0,707: o resíduo contra a razão de cauda da corrida
fecha dentro do erro. E o hazard condicionado ao bloco (único
terminal faltando, jejum de comprimento m) é empiricamente
idêntico ao hazard geral para m ≥ 25 (diferença < 0,0001), porque
jejum longo quase sempre já viu os outros três terminais no bloco
corrente. A condição que faltava provar está medida: os dois
hazards têm o mesmo limite nesta janela, a menos de 10^-4.

## Janela e método

Crivo segmentado próprio (somente ímpares, pré-crivo 3–13, 4
trechos com costura declarada: jejuns e blocos censurados nas
bordas de trecho descartados, efeito < 10^-7 nas razões), janela
[7,090×10^13, 7,190×10^13], largura 10^12 = 100× a janela
original, escala final da corrida. **31.348.731.628 primos**,
4.077.568.068 blocos fechados na partição da janela, tempo de
parede 31 min 59 s nesta máquina. Jejuns completos por terminal
{1,3,7,9}: 31.348.731.612, comprimento máximo 70 (T7; T1 67,
T3 67, T9 69). Validação: a janela original reproduzida pelo
mesmo código bate a contagem publicada (313.549.953 primos a
menos do alinhamento de borda declarado) e o histograma
publicado.

Na mesma passada, hazard condicionado ao bloco: partição em
blocos como na corrida (fecha quando os quatro terminais
apareceram); em cada primo, se exatamente um terminal falta no
bloco corrente e o jejum desse terminal dura m, registra-se
exposição em m e retorno se o primo seguinte é o terminal
faltante (fecha o bloco).

## Hazard geral, janela 100×

| m | Em risco | h_m | Erro |
|---|---|---|---|
| 10 | 1.461.685.697 | 0,2785 | <0,0001 |
| 20 | 54.109.567 | 0,2831 | 0,0001 |
| 25 | 10.217.667 | 0,2842 | 0,0001 |
| 30 | 1.912.520 | 0,2849 | 0,0003 |
| 35 | 356.264 | 0,2872 | 0,0008 |
| 40 | 65.522 | 0,2861 | 0,0018 |
| 45 | 12.078 | 0,2853 | 0,0041 |
| 50 | 2.193 | 0,3069 | 0,0098 |
| 55 | 349 | 0,2693 | 0,0237 |
| 60 | 54 | 0,2407 | 0,0582 |

Agrupado por faixa (retornos/exposição):

| Faixa m | h | Erro | Exposição |
|---|---|---|---|
| 25–34 | 0,2846 | 0,0001 | 34.644.011 |
| 30–39 | 0,2856 | 0,0002 | 6.468.097 |
| 30–49 | 0,2856 | 0,0002 | 6.688.479 |
| 40–49 | 0,2874 | 0,0010 | 220.382 |
| 40–59 | 0,2879 | 0,0009 | 227.390 |
| 45–64 | 0,2920 | 0,0022 | 41.340 |
| 50–70 | 0,3053 | 0,0054 | 7.183 |

Por terminal, m = 30–49: T1 0,2857, T3 0,2857, T7 0,2854,
T9 0,2856. Nenhum terminal se separa.

## Leitura do limite

1. **0,2859 era patamar intermediário, não limite.** A faixa
   30–49 repete 0,2856 com erro 0,0002, mas 45–64 dá
   0,2920 ± 0,0022 e 50–70 dá 0,3053 ± 0,0054 — subida real
   depois de m ≈ 45, a ≈ 3,5 desvios nominais contra o patamar.
   O hazard continua subindo onde a janela 10× não tinha
   estatística.
2. **Limite compatível com ≈ 0,293 ou acima.** A faixa 45–64
   pousa em 0,2920 ± 0,0022, ou seja 1 − h = 0,7080 ± 0,0022,
   resíduo de ≈ 0,001 contra a cauda 0,707 da corrida — dentro
   do erro. Se o limite final for 0,293, 1 − h∞ = 0,707 exato.
   Ajustes h∞ − c/√m ficam instáveis com a estatística maior
   (h∞ de 0,2916 a 0,2987 conforme a faixa de ajuste, χ²/gl de
   1,3 a 76): a forma 1/√m não é a lei; o número decisivo é a
   faixa medida, não a extrapolação.
3. **Hazard do bloco = hazard geral.** Em m = 25–34, bloco
   0,2847 contra geral 0,2846; em 30–49, ambos 0,2856; em
   40–59, ambos 0,2879; exposição do bloco difere da geral por
   menos de 0,03% em m ≥ 25 e por 87 exposições em 1,9 milhão
   em m = 30. Jejuns longos já trazem os outros três terminais
   vistos no bloco corrente em praticamente todos os casos,
   então a cauda dos blocos herda 1 − h∞ sem fator extra
   mensurável. Isto é medição nesta janela, não prova para todo
   m, mas fecha a condição no intervalo que decide a cauda.
4. **Resíduo final:** cauda medida 0,707; 1 − h na faixa
   45–64 = 0,7080 ± 0,0022. Resíduo ≈ 0,001 ± 0,002, compatível
   com zero. O buraco de 0,007 do patamar 0,2859 era falta de
   estatística em m > 45, não mecanismo separado.

Limites declarados: janela única na escala final (a sequência
completa da corrida não está salva); erros binomiais nominais,
piso e não teto, pois jejuns de terminais distintos não são
independentes; m > 60 continua ruidoso (54 em risco em m = 60)
e o valor exato de h∞ acima de 0,293 não está decidido — o que
está decidido é que 0,2859 não é o limite e que o limite é
compatível com fechar a cauda 0,707. Nada aqui é teorema:
correlações de primos consecutivos dependem de conjecturas tipo
Hardy–Littlewood; o fato medido é a curva do hazard e a igualdade
bloco/geral.

**Nada deste arquivo foi publicado no GitHub.** Publicação só com
aprovação expressa nova de Joel Petrica Junior, autor do modelo
e da corrida.
