# Histograma dos jejuns por terminal — janela original e janela ampliada 10×

**Autor do modelo e da corrida:** Joel Petrica Junior
**Data:** 2026-12-30
**Arquivo de dados:** `HISTOGRAMA-JEJUNS-2026-12-30.csv` (516 linhas de
dados, 31.741 bytes, SHA-256
`271102eae2e356b2547706fc83b8228c78f98abd5486767e2bda9f30c66387b8`)

**O que é:** para cada terminal a ∈ {1,3,7,9}, a distribuição completa
do comprimento do jejum entre ocorrências consecutivas de a — quantos
primos consecutivos evitam a antes de ele voltar. Comprimento 0 =
ocorrências adjacentes. O CSV traz, por janela, terminal e
comprimento m: `contagem` (jejuns de comprimento exatamente m),
`em_risco` (jejuns de comprimento ≥ m), `hazard` =
contagem/em_risco = h_m(a), a probabilidade de retorno no próximo
primo dado que o jejum já dura m, e `erro_hazard` binomial
√(h(1−h)/em_risco). É o histograma que faltava para refazer o hazard
sem acreditar em resumo: R_a(m+1)/R_a(m) = 1 − h_a(m) sai direto das
colunas.

## Janelas e método

Crivo segmentado próprio (somente ímpares, pré-crivo 3–13, 4 trechos
com costura exata dos jejuns que cruzam fronteira de trecho). Jejuns
censurados nas bordas da janela descartados: só contam jejuns
completos, fechados pelo retorno do terminal dentro da janela.

- **Janela original** [7,090×10^13, 7,091×10^13]:
  **313.549.953 primos** (contagem idêntica à dos estudos anteriores),
  313.549.949 jejuns completos somando os quatro terminais,
  comprimento máximo 60 (T9; T1 56, T3 56, T7 57).
- **Janela ampliada 10×** [7,090×10^13, 7,100×10^13] (contém a
  original como primeiro décimo): **3.135.468.582 primos**,
  3.135.468.578 jejuns completos, comprimento máximo 67
  (T1 67, T3 64, T7 61, T9 61).

Validação: (i) em janela pequena [3, 10^6] o histograma bate exato
com força bruta independente; (ii) na janela original, em risco e
hazard agregados reproduzem as tabelas publicadas — m = 10:
14.617.222 em risco, h = 0,2785; m = 20: 542.300, h = 0,2833;
m = 30: 19.193, h = 0,2898; m = 40: 684, h = 0,2880; m = 50: 25,
h = 0,2800; (iii) comprimento médio por terminal ≈ 3,000 nos dois
casos, como manda a frequência 1/4 (média do jejum = 4 − 1).

## Hazard agregado (quatro terminais)

| m | Original: em risco | h_m | Ampliada 10×: em risco | h_m |
|---|---|---|---|---|
| 1 | 250.130.598 | 0,2536 | 2.501.264.504 | 0,2536 |
| 5 | 73.366.442 | 0,2733 | 733.657.099 | 0,2733 |
| 10 | 14.617.222 | 0,2785 | 146.198.605 | 0,2785 |
| 15 | 2.834.069 | 0,2806 | 28.331.066 | 0,2809 |
| 20 | 542.300 | 0,2833 | 5.413.351 | 0,2831 |
| 25 | 102.586 | 0,2858 | 1.022.550 | 0,2846 |
| 30 | 19.193 | 0,2898 ± 0,0033 | 190.846 | 0,2852 ± 0,0010 |
| 35 | 3.590 | 0,2875 | 35.324 | 0,2854 ± 0,0024 |
| 40 | 684 | 0,2880 | 6.582 | 0,2800 ± 0,0055 |
| 45 | 141 | 0,2837 | 1.228 | 0,2923 ± 0,0130 |
| 50 | 25 | 0,2800 | 231 | 0,3463 ± 0,0313 |

Agrupado por faixa (retornos/exposição), janela ampliada:
m = 20–29: h = 0,2835; 25–34: 0,2850; 30–39: 0,2859 ± 0,0006;
30–49: **0,2859 ± 0,0006**; 40–49: 0,2854 ± 0,0030;
40–59: 0,2862 ± 0,0030; 45–64: 0,2907 ± 0,0070.

## Por terminal (janela ampliada)

Agrupado m = 30–49: T1 0,2861, T3 0,2860, T7 0,2856, T9 0,2859
(erro ±0,0011 cada). Agrupado m = 40–59: T1 0,2863, T3 0,2858,
T7 0,2871, T9 0,2856 (±0,0060). Pontual m = 30: T1 0,2853,
T3 0,2864, T7 0,2828, T9 0,2864 (em risco ≈ 47–48 mil por
terminal). Nenhum terminal se separa dos outros em jejum longo —
o 7, inclusive, fica no meio do pelotão, confirmando com 10× mais
estatística o que a janela original já mostrava.

## Leitura e limites

1. **O ponto h_30 = 0,2898 da janela original era flutuação alta.**
   Na janela 10×, h_30 = 0,2852 ± 0,0010 e o agrupado 30–49 fica em
   0,2859 ± 0,0006. No intervalo medido com estatística
   (m = 25–49), o hazard estaciona perto de **0,285–0,286**, não
   sobe em direção a 0,293. Se o limite fosse esse patamar,
   1 − h∞ ≈ 0,714, e sobraria resíduo de ≈ 0,007 contra a razão
   de cauda 0,707 da corrida.
2. **O ajuste h_m = h∞ − c/√m continua extrapolando h∞ ≈ 0,2916**
   (1 − h∞ ≈ 0,7084) mesmo na janela 10×, mas agora com
   χ²/gl ≈ 10: a forma não descreve os dados com a estatística
   maior — a subida real de m = 5 a 25 é mais rápida e o patamar
   30–49 é mais plano do que 1/√m permite. Extrapolação de forma
   assumida, não derivação; com 10× de dados ela ficou pior, não
   melhor, como teste de forma.
3. **O que decidiria:** hazard em m = 50–80 com erro ≤ 0,002 exige
   em risco da ordem de 50 mil em m = 50 — janela ≈ 200× a original
   nesta escala (a ampliada tem 231 em risco em m = 50). Ou o
   hazard volta a subir depois de m ≈ 50 (faixa 45–64 dá
   0,2907 ± 0,0070, sugestivo e nada mais), ou o patamar
   ≈ 0,286 é o limite do hazard geral e a cauda 0,707 exige outro
   pedaço — lembrando que a cauda dos blocos só herda 1 − h∞ se o
   hazard condicionado ao início de bloco tiver o mesmo limite do
   hazard geral, condição que nenhum destes arquivos prova.
4. **Cobertura declarada:** isto é janela na escala final da
   corrida, não a corrida inteira. A sequência completa de
   terminais dos 2,3008 trilhões de ordinais não foi salva linha a
   linha; o histograma da corrida inteira exigiria nova passada
   sobre os primos, não sai dos arquivos existentes. Erros são
   binomiais nominais; jejuns de terminais diferentes na mesma
   janela não são independentes, então erros agregados são piso,
   não teto.

**Nada deste arquivo foi publicado no GitHub.** Publicação só com
aprovação expressa nova de Joel Petrica Junior, autor do modelo e
da corrida.
