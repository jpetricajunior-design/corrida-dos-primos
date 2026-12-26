# Densidade logarítmica da corrida mod 10

Autor do projeto: Joel Petrica Junior.

Este documento explica o cálculo da inclinação teórica da Corrida Original entre os terminais primos 1, 3, 7 e 9. Ele não substitui os contadores da corrida e não prevê a posição do próximo empate triplo, do quádruplo ou de um recorde da Corrida em Blocos.

## Resultado principal

Sob GRH e LI (independência linear dos zeros), a densidade logarítmica de um não-resíduo vencer um resíduo é aproximadamente

\[
\delta(10;3,1)\approx 0,9522.
\]

O mesmo valor vale, por simetria, para 3 contra 9, 7 contra 1 e 7 contra 9. Para pares do mesmo tipo,

\[
\delta(10;1,9)=\delta(10;3,7)=\frac12.
\]

Na corrida entre os quatro terminais, o Monte Carlo descrito abaixo deu aproximadamente:

| Terminal | Liderança logarítmica |
|---:|---:|
| 1 | 0,91% |
| 3 | 49,08% |
| 7 | 49,10% |
| 9 | 0,91% |

As quatro ordenações com 3 e 7 nos dois primeiros lugares somam cerca de 84,53%.

## Por que 3 e 7 têm inclinação a favor

Para uma classe \(a\) mod 10, a constante de Rubinstein–Sarnak é

\[
c(10,a)=-1+\#\{b\bmod 10:b^2\equiv a\pmod{10}\}.
\]

Os quadrados mod 10 atingem 1 e 9, mas não 3 nem 7. Portanto:

| Classe | \(c(10,a)\) | Média normalizada |
|---:|---:|---:|
| 1 | +1 | -1 |
| 3 | -1 | +1 |
| 7 | -1 | +1 |
| 9 | +1 | -1 |

A explicação aritmética é o termo dos quadrados de primos: quadrados de primos ímpares terminam em 1 ou 9. Na contagem ponderada, esse termo ocupa as classes-resíduo; ao passar para a contagem de primos, 1 e 9 ficam em média atrás de 3 e 7.

Isso é uma inclinação média. A flutuação tem a mesma escala, de modo que 1 ou 9 ainda podem liderar por trechos longos.

## Método numérico

Os caracteres não-triviais mod 10 são induzidos pelos caracteres primitivos mod 5. Foram calculados os zeros positivos das três funções \(L\) não-triviais até \(\gamma=80\), por mudanças de sinal da função \(Z\) de Hardy associada a cada \(L\).

Contagem obtida:

| Caráter | Zeros positivos até 80 |
|---|---:|
| \(\chi_1\) complexo | 40 |
| \(\chi_2\) quadrático | 40 |
| \(\chi_3\) conjugado de \(\chi_1\) | 40 |

A contagem assintótica esperada até 80 é aproximadamente 40,15 por caráter. Isso confere a completude no nível deste estudo, mas não é uma prova rigorosa por contorno.

Para a diferença normalizada entre 3 e 1, a média é 2. A função característica de Rubinstein–Sarnak foi integrada numericamente, com os zeros até 80 e uma correção gaussiana para a cauda.

## Variância e verificação

A variância truncada até \(\gamma=80\) foi

\[
V_{\le80}(10;3,1)\approx1,2746781101.
\]

A cauda estimada foi cerca de 0,164. Os coeficientes obtidos foram

\[
b(\chi_1)=b(\chi_3)\approx0,203135,
\qquad
b(\chi_2)\approx0,156545.
\]

Daí:

\[
V(10;3,1)\approx1,438720,
\qquad
V(10;1,9)\approx1,625077.
\]

A densidade calculada com cortes em 30, 50 e 80, sempre com correção de cauda, ficou estável:

| Corte | Densidade |
|---:|---:|
| 30 | 0,952176 |
| 50 | 0,952175 |
| 80 | 0,952175 |

Por isso o resultado é apresentado como \(0,9522\), sem reivindicar mais casas como exatas.

## Liderança entre os quatro terminais

Foi feito Monte Carlo com 2.000.000 de amostras:

- fases independentes para os zeros até 80;
- média \((-1,+1,+1,-1)\) para \((1,3,7,9)\);
- cauda acima de 80 aproximada por uma gaussiana com a covariância restante.

Erro Monte Carlo aproximado: 0,035 ponto percentual perto de 49% e 0,007 ponto percentual perto de 0,91%.

## Comparação com os contadores

A teoria prevê a inclinação média, não o placar em um corte finito. Em 3.000.000.000.000 ordinais, a diferença média observada entre não-resíduos e resíduos foi 196.942 primos, abaixo da escala média aproximada de 600 mil indicada pela normalização. Isso não contradiz o modelo: a flutuação é da mesma ordem.

## Relação com a Corrida em Blocos

A Corrida em Blocos mede outra coisa. Um bloco longo seleciona o terminal que conseguiu ficar ausente; quem fecha é justamente esse terminal. Portanto, a simetria ou inversão de quem fecha blocos longos não testa diretamente o viés dos acumuladores da Corrida Original.

Em linguagem curta: a original mede inclinação acumulada; os blocos medem ausência.

## Limites

- Resultado condicional a GRH e LI.
- Zeros calculados até 80; cauda aproximada.
- Completude dos zeros conferida por contagem esperada e mudanças de sinal, não por prova rigorosa de contorno.
- Monte Carlo dos quatro terminais tem erro amostral declarado acima.
- Nada aqui prevê quando virá o próximo triplo, o quádruplo ou um novo recorde de bloco.

## Arquivos

- `calculo-densidade-mod10.py`: zeros, variância, integração da densidade e verificação.
- `calculo-quatro-terminais.py`: Monte Carlo da liderança entre 1, 3, 7 e 9.
- `saida-verificacao-mod10.txt`: saída registrada do cálculo e da verificação.
