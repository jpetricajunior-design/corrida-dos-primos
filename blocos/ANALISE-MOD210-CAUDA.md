# Blocos longos: seleção mod 210 e cauda sub-geométrica

**Autor:** Joel Petrica Junior
**Data:** 24 de dezembro de 2026
**Base:** candidatos de tamanho L = 30 a 103, lista final completa da
reconstituição bloco a bloco: 35.994.924 blocos em
130.670.000.000 de blocos (primos a partir de 3, excluindo 5; bloco
fecha quando os terminais 1, 3, 7 e 9 já apareceram).

![Gráfico mod 210 e cauda](mod210-cauda.svg)

## Resumo (PT)

A regra dos blocos olha só o último dígito. Mesmo assim, o primo que
fecha blocos longos (L >= 30) não se distribui uniformemente pelas
48 classes coprimas módulo 210, e a cauda da distribuição de tamanhos
não é geométrica pura.

### 1. Seleção aritmética mod 210

Esperado uniforme por classe: 749.894,25.

| Classe mod 210 | Contagem | Desvio | Desvio vs. uniforme |
| ---: | ---: | ---: | ---: |
| 181 | 880.620 | +17,43% | +151,0 sigma |
| 97 (classe do recorde L = 103) | 859.050 | +14,56% | +126,1 sigma, 3ª classe |
| 29 | 642.399 | -14,33% | -124,1 sigma |

Razão máxima/mínima: **1,371**. Qui-quadrado contra uniforme:
**207.583,5** (47 graus de liberdade). Tabela completa:
[mod210-primo-fecha.csv](mod210-primo-fecha.csv).

**Ressalva do modelo nulo:** uniforme não é o nulo correto para o
primo que fecha um bloco longo; alguma seleção aritmética é esperada
porque fechar tarde condiciona o primo. Os desvios acima medem o
tamanho do efeito contra uniforme, não provam sozinhos um mecanismo
novo. A leitura proposta, a testar: classes com p congruente a +30
módulo primos pequenos eliminam o salto perigoso p - 30 (mesmo
terminal, coprimo a 30), enquanto p congruente a -30 adia esse corte.

### 2. Cauda sub-geométrica

Ajuste Poisson geométrico (log N linear em L) e sub-geométrico
(log N = a + b(L-30) + c/L), treinados só em L = 30..47 e testados
fora da amostra em L = 48..80:

| Modelo | Previsto 48..80 | Observado | Erro |
| --- | ---: | ---: | ---: |
| Geométrico | 78.261,9 | 76.223 | -7,29 sigma |
| Sub-geométrico | 76.161,4 | 76.223 | +0,22 sigma |

Deviance em L = 30..80: geométrico 218,10; sub-geométrico 43,12
(diferença 174,99; raiz 13,2 sigma). Lambda geométrico: 0,71133
(treino 30..47), 0,71124 (30..80). Tabela:
[cauda-ajustes.csv](cauda-ajustes.csv).

Leitura: quanto mais tempo um terminal falta, maior a taxa de
fechamento (memória negativa). Uso prático: estimar, antes de gastar
máquina, quantos blocos custa achar um recorde acima de L = 103 ou
preencher o vazio de tamanhos 82..102. O recorde L = 103 (bloco
86.229.013.795, fecha no primo 19.489.355.560.387) segue raríssimo
nos dois modelos; o segundo lugar é L = 81.

### Novidade

Até onde sabemos, esta combinação (perfil mod 210 do primo que fecha
blocos longos definidos só mod 10, mais cauda sub-geométrica com
teste fora da amostra) não estava registrada. Não é uma alegação
absoluta de prioridade: é o registro datado do achado nesta base,
com números conferíveis nos CSVs.

## Summary (EN)

Blocks are defined only by the last digit: scanning primes from 3
(excluding 5), a block closes once terminals 1, 3, 7 and 9 have all
appeared. Over the complete reconstruction of 130,670,000,000 blocks,
the 35,994,924 long blocks (size L = 30..103) show two verified
effects. First, the closing prime is not uniform over the 48 coprime
classes mod 210: class 181 is +17.43% (+151 sigma vs. uniform),
class 29 is -14.33% (-124 sigma), max/min ratio 1.371, chi-square
207,583.5 on 47 dof; the L = 103 record closes in class 97, the
third most frequent. Caveat: uniform is not the correct null for a
late-closing prime, so these sigmas measure effect size, not proof
of a new mechanism. Second, the size tail is sub-geometric: trained
only on L = 30..47, a geometric Poisson fit predicts 78,261.9 blocks
at L = 48..80 against 76,223 observed (-7.29 sigma), while a
sub-geometric fit (log N = a + b(L-30) + c/L) predicts 76,161.4
(+0.22 sigma); deviance on L = 30..80 drops from 218.10 to 43.12.
As far as we know this combination had not been recorded; this is a
dated record with checkable numbers, not an absolute priority claim.

**Author:** Joel Petrica Junior
