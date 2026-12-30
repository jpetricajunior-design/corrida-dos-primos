# Correlação de alcance maior e a razão de cauda 0,707 — hierarquia de memória, série singular e onde ainda quebra

**Autor do modelo e da corrida:** Joel Petrica Junior
**Data:** 2026-12-30
**Pergunta:** a razão de cauda medida na Corrida em Blocos, r ≈ 0,707
(300.000.000.000 blocos fechados; média 7,669; candidatos ≥45:
522.536; blocos ≥80: 4), pode ser **derivada** por correlação de
alcance maior, depois que o modelo local de transição entre vizinhos
previu 0,734 (ver `ESTUDO-DERIVACAO-CAUDA-2026-12-30.md`)?

**Resposta curta:** ainda não fecha — mas agora o buraco tem endereço e
tamanho medidos em três hierarquias independentes, e uma delas é
derivada sem parâmetro ajustado na cauda. (1) Memória de ordem k nos
terminais, k = 1…7: ρ cai de 0,7337 para 0,7221, com ganhos
decrescentes; extrapolações do limite dão 0,716–0,722, acima de 0,707.
(2) Resíduo módulo primorial, medido e **derivado** por modelo de
crivo tipo Hardy–Littlewood: os dois coincidem a 10^-4 em cada degrau
(30, 210, 2310, 30030) e param em ρ = 0,7271 no módulo 30030;
extrapolação do limite, 0,718–0,724. Ou seja: a série singular local
explica exatamente a hierarquia de resíduos — e ela não basta.
(3) O hazard direto do jejum, h_m = P(próximo primo tem o terminal
ausente | últimos m primos evitaram esse terminal), sobe de 0,2536
(m = 1) para 0,2898 (m = 30): 1 − h_30 = 0,7102, já perto de 0,707, e
ajuste h_m = h_∞ − c/√m dá 1 − h_∞ = 0,7086. A memória que importa
não é de 7 terminais nem de resíduo módulo 30030: é do comprimento do
próprio jejum, dezenas de primos. Nenhum modelo finito testado deriva
0,707; o que está provado por medição é quanto falta em cada degrau e
que a convergência é lenta demais para fechar com memória viável de
enumerar. Isto é heurística com número, não prova: correlações de
primos consecutivos nessa escala dependem de conjecturas tipo
Hardy–Littlewood.

## 1. Método e faixa

Crivo segmentado próprio (somente ímpares, 2 threads), janela
[7,090×10^13, 7,091×10^13], escala final da corrida (último primo
70.999.333.039.571): **313.549.953 primos**, batendo a contagem da
janela do estudo anterior. Contados numa passada: transições de
contexto de ordem k = 1…7 entre terminais {1,3,7,9} (excluídos 2 e
5); transições de resíduo módulo 210, 2310 e 30030; e, para cada
terminal a, comprimentos de jejum (sequências de primos consecutivos
evitando a). Costuras entre os 2 trechos (1 transição e jejuns
cruzando a fronteira) ignoradas e declaradas: efeito < 10^-7 nas
razões. Cadeias absorventes como no estudo anterior: estados
(conjunto visto, contexto/resíduo), absorção ao completar os quatro
terminais; ρ = raio espectral da submatriz transitória; média e
P(tamanho ≥ 45), P(tamanho ≥ 80) por iteração da distribuição
inicial estacionária. Erro estatístico de ρ < 10^-4; todo desacordo
abaixo é sistemático.

Comparação justa de escala: os modelos são da escala final; a corrida
acumulada mistura escalas e a taxa de candidatos sobe com a escala
(perna final: 18.553 candidatos ≥45 por 10^10 blocos, ou seja
556.590 por 300 bilhões à taxa final, contra 522.536 acumulados;
média na janela final simulada 7,688 contra 7,669 acumulada). As
tabelas comparam com os dois alvos quando isso importa.

## 2. Hierarquia de memória nos terminais (medida)

| Ordem k | ρ previsto | Média | Esperado ≥45 /300B | Esperado ≥80 /300B |
|---|---|---|---|---|
| 1 | 0,7337 | 7,884 | 1.481.965 | 29,1 |
| 2 | 0,7296 | 7,795 | 1.172.762 | 18,9 |
| 3 | 0,7272 | 7,754 | 1.027.765 | 14,8 |
| 4 | 0,7254 | 7,728 | 928.064 | 12,2 |
| 5 | 0,7240 | 7,714 | 860.719 | 10,6 |
| 6 | 0,7230 | 7,706 | 815.467 | 9,6 |
| 7 | 0,7221 | 7,701 | 781.480 | 8,8 |
| **Corrida** | **0,707** | **7,669** (7,688 janela) | **522.536** (556.590 taxa final) | **4** |

Ganhos por degrau em ρ: 0,0041; 0,0024; 0,0019; 0,0014; 0,0010;
0,0008 — decrescendo devagar, razão ≈ 0,75 entre ganhos sucessivos.
Extrapolar o limite é ambíguo e declarado como extrapolação, não
derivação: ajuste ρ_k = ρ_∞ + a/k dá ρ_∞ = 0,7216; ρ_∞ + a/√k dá
0,7158. Mesmo o limite otimista fica 0,009 acima de 0,707, e o
esperado ≥45 da ordem 7 (781.480) ainda é 1,4× a taxa final da
corrida. Memória finita de terminais não fecha.

## 3. Hierarquia de resíduo módulo primorial: medida × derivada

Modelo derivado (sem nenhum parâmetro ajustado na cauda): modelo de
crivo tipo Hardy–Littlewood/Granville. Um inteiro só pode ser primo
se for coprimo ao primorial M; cada inteiro coprimo é primo
independentemente com probabilidade q0 fixada **só pela escala**,
q0 = (1/log x)/(φ(M)/M), com x = 7,09×10^13, log x = 31,89 — ou
seja, densidade média de primos 1/log x e nada mais. A transição de
resíduo r → r+g tem peso (1−q0)^(nº de inteiros coprimos a M
estritamente entre), que é a forma que a série singular assume para
"próximo primo" quando as restrições módulo primos pequenos agem
juntas sobre todo o intervalo do gap. Nenhum número da cauda da
corrida entra.

| Módulo | ρ medido | ρ derivado | Média medida | Média derivada | ≥45 medido | ≥45 derivado | ≥80 medido | ≥80 derivado |
|---|---|---|---|---|---|---|---|---|
| 30 | — | 0,7342 | — | 7,901 | — | 1.527.732 | — | 30,7 |
| 210 | 0,7308 | 0,7313 | 7,822 | 7,836 | 1.254.556 | 1.293.844 | 21,4 | 22,6 |
| 2310 | 0,7289 | 0,7291 | 7,794 | 7,801 | 1.140.319 | 1.156.025 | 17,8 | 18,3 |
| 30030 | 0,7271 | 0,7272 | 7,772 | 7,774 | 1.044.388 | 1.048.788 | 15,0 | 15,1 |

A concordância é o resultado positivo deste estudo: a série singular
local **deriva** a hierarquia de resíduos inteira — ρ, média e
contagens — a menos de 10^-3 relativo no degrau maior, sem tocar na
cauda. E é também a refutação: essa hierarquia converge para o lugar
errado. Extrapolações do limite M → ∞: ρ_∞ + a/log M dá 0,7244;
ρ_∞ + a/√(log M) dá 0,7182. Faltam pelo menos 0,011 para 0,707, e o
≥45 derivado no módulo 30030 (1.048.788) é 1,9× a taxa final da
corrida. Correlação módulo primos pequenos, sozinha, não produz a
cauda medida — nem com módulo infinito, nas extrapolações acima.

Registro de um caminho morto, para não repetir: peso de gap pela
série singular de pares, w(g) = S(g)·e^(−g/log x), sem o fator de
"nenhum primo entre" condicionado ao resíduo, prevê ρ ≈ 0,75–0,76,
pior que o uniforme — favorece gaps múltiplos de 10 e portanto o
mesmo terminal, o sinal oposto ao medido. A forma certa é a do modelo
de crivo acima.

## 4. O hazard do jejum: onde a memória realmente mora

Bloco longo é jejum longo de um terminal. Defina
h_m = P(próximo primo = a | últimos m primos evitaram a), média sobre
os quatro terminais, medido direto na janela (contagem de jejuns que
alcançam comprimento m e terminam no primo seguinte):

| m | Jejuns ≥ m | h_m | 1 − h_m |
|---|---|---|---|
| 1 | 250.130.606 | 0,2536 | 0,7464 |
| 2 | 186.698.546 | 0,2640 | 0,7360 |
| 3 | 137.404.642 | 0,2677 | 0,7323 |
| 5 | 73.366.445 | 0,2733 | 0,7267 |
| 8 | 27.987.159 | 0,2769 | 0,7231 |
| 10 | 14.617.221 | 0,2785 | 0,7215 |
| 15 | 2.834.069 | 0,2806 | 0,7194 |
| 20 | 542.300 | 0,2833 | 0,7167 |
| 25 | 102.586 | 0,2858 | 0,7142 |
| 30 | 19.193 | 0,2898 | 0,7102 |
| 35 | 3.590 | 0,2875 | 0,7125 |
| 40 | 684 | 0,2880 | 0,7120 |

Leitura: quanto mais longo o jejum, mais provável o retorno do
terminal ausente — de 25,4% após 1 primo para ≈ 29% após 30. A razão
de cauda é, por definição, o limite 1 − h_∞ se ele existir; em
m = 30 ela já vale 0,7102 ± 0,0033. Ajustes ponderados em m = 5…35:
h_m = h_∞ − c/√m dá 1 − h_∞ = **0,7086** (χ²/gl = 1,42);
h_∞ − c/log(m+1) dá 0,7054 (χ²/gl = 2,17); h_∞ − c/m dá 0,7158
(χ²/gl = 4,57, rejeitado). O ajuste 1/√m pousa a 0,002 do 0,707
medido na corrida — mas isto é **convergência medida do hazard**, não
derivação do mecanismo: ninguém derivou aqui por que a correção
seria 1/√m. A forma é compatível com o quadro Hardy–Littlewood de
m-tuplas: ao alongar o jejum, os deslocamentos cobrem resíduos
módulo primos q cada vez maiores, cada primo pequeno novo satura seu
fator local, e o efeito restante decai como soma sobre q grande —
lento, tipo 1/log m a 1/√m. Transformar isso em conta fechada da
série singular da m-tupla "m primos consecutivos evitando a classe a
mod 10", com o fator de consecutividade, é o passo que falta; ele
não foi feito aqui e não vou fingir que foi.

Por que as hierarquias das seções 2 e 3 param longe: memória de
ordem 7 só enxerga os últimos 7 terminais, e resíduo módulo 30030 só
enxerga primos pequenos até 13; o hazard continua subindo de m = 7
(1 − h ≈ 0,724) até m = 30 (0,710). A informação que falta é o
comprimento do jejum em si, dezenas de primos — estado que nenhuma
das duas hierarquias finitas carrega.

## 5. Controle de escala dentro da corrida

Inclinação empírica da cauda (ajuste log-linear, tamanhos 40–70) por
perna de 10 bilhões de blocos, das distribuições salvas: oscila entre
0,698 e 0,720 sem tendência, agrupada em faixas de 50 bilhões:
0,7016 (0–50B), 0,7066 (50–100B), 0,7096 (100–140B), 0,7073
(140–190B), 0,7057 (190–240B), 0,7108 (240–290B), 0,7112 (290–300B).
Não sobe em direção a 0,73: o desacordo com os modelos locais é
estrutural, não mistura de escalas. (A taxa de candidatos sobe com a
escala; a inclinação, não — são fatos separados.)

## 6. Conclusão e o que derrubaria

O que fica estabelecido, com número:

1. A série singular local deriva a hierarquia de resíduos módulo
   primorial inteira (concordância a 10^-4 em ρ no módulo 30030) —
   e essa hierarquia converge para ρ ≈ 0,718–0,724 extrapolado, não
   0,707. Correlação módulo primos pequenos explica o caminho de
   0,75 até ≈ 0,72, não até 0,707.
2. Memória de terminais de ordem até 7 chega a 0,7221 e extrapola
   para 0,716–0,722. Também não fecha.
3. O hazard do jejum sobe até m ≈ 30 pelo menos, com 1 − h_30 =
   0,7102 e limite ajustado 0,7086 (forma 1/√m). A cauda 0,707 é
   consistente com esse limite, mas a forma funcional não foi
   derivada: é o ponto exato onde a derivação ainda quebra.
4. Contra os alvos: melhor modelo derivado (crivo módulo 30030)
   prevê média 7,774 (medido 7,688 na janela), ≥45 de 1.048.788 por
   300B à taxa do modelo (corrida: 522.536 acumulados, 556.590 à
   taxa final) e ≥80 de 15,1 (observado 4). Fator ≈ 1,9 nos
   candidatos e ≈ 3,8 no topo. Melhorou do fator 2,8/7 do modelo de
   vizinhos; não fechou.

O que derrubaria ou fecharia esta conclusão:

- Conta fechada da série singular da m-tupla evitando uma classe
  mod 10, com consecutividade, prevendo h_m e seu limite sem
  parâmetro de cauda. Se der 1 − h_∞ = 0,707 ± 0,002, a derivação
  fecha e este estudo vira o degrau dela.
- Medida de h_m até m = 60–80 com estatística (janela ~30× maior ou
  as sequências salvas da corrida): se h_m parar de subir em
  ≈ 0,290, o limite é 0,710 e sobra outro mecanismo; se seguir para
  ≈ 0,293, o limite é o 0,707 da corrida.
- Hierarquia com estado = comprimento do jejum truncado em
  m = 40–60 alimentada pelo hazard medido: reproduz a cauda por
  construção, mas é descrição parametrizada, não derivação —
  registrado para não vender como estudo o que é ajuste.

Limites declarados: janela única na escala final para as hierarquias;
extrapolações de limite são ajustes de forma assumida, com resíduo
declarado no texto de trabalho; nada aqui é teorema. Heurística
Hardy–Littlewood é conjectura, e o modelo de crivo é a forma dela
usada aqui — o fato medido é a concordância da seção 3 e o hazard da
seção 4, não a conjectura.

**Nada deste estudo foi publicado no GitHub.** Publicação só com
aprovação expressa nova de Joel Petrica Junior, autor do modelo e da
corrida.
