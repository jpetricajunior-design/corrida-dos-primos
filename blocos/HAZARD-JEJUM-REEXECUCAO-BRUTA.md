# Hazard do jejum e cauda dos blocos: reexecução bruta
Autor: Joel Petrica Junior
Data: 30/12/2026

## Pergunta
A razão de cauda dos comprimentos dos blocos, estimada em aproximadamente 0,707, pode ser explicada pelo hazard de um terminal ausente depois de um jejum de primos consecutivos?

## Dados e método
Reexecutei o crivo segmentado na janela [70.900.000.000.000, 70.910.000.000.000], contando 313.549.953 primos; uma segunda contagem confirmou o total. Para cada terminal em {1,3,7,9}, contei os jejuns maximais de primos consecutivos sem aquele terminal, descartando os jejuns censurados nas bordas. Também contei diretamente os comprimentos dos blocos completos; o primeiro bloco censurado à esquerda e o trecho incompleto no fim foram excluídos. Os comprimentos dos 40.784.971 blocos completos somam exatamente os 313.549.953 primos da janela.

Seja R(m) o número de jejuns com comprimento pelo menos m e E(m) o número com comprimento exatamente m. O hazard é h(m)=E(m)/R(m). Para comprimentos de bloco, defini analogamente g(m)=B(m)/S(m), em que B(m) é o número de blocos de comprimento m e S(m) o número com comprimento pelo menos m.

## Resultados da reexecução
Em m=30, o hazard agregado dos jejuns por terminal foi 5.563/19.193=0,289845256. O hazard direto dos comprimentos de bloco foi 3.482/12.189=0,285667405; a diferença é cerca de 0,00418. Bootstrap pareado por clusters contíguos de 1, 5 e 10 milhões de ordinais produziu intervalos de 95% que incluem zero em todos os três tamanhos: a janela não distingue esses hazards em m=30, mas também não demonstra que sejam iguais.

Os hazards agregados publicados até m=40 e os valores por terminal em m=10, 20, 30 e 40 foram reproduzidos a quatro casas. O suporte da cauda direta de blocos cai para 440 em risco em m=40, 85 em m=45, 20 em m=50 e 1 em m=58; no hazard agregado dos jejuns por terminal, há 684 em risco em m=40, 25 em m=50 e 1 em m=60. A janela, portanto, não resolve o limite assintótico pela cauda observada diretamente.

## Ajustes do hazard
Ajustando por máxima verossimilhança binomial, em m=5–35, o modelo h(m)=h∞−c/√m dá h∞=0,291415639 e razão 1−h∞=0,708584361 (χ²/gl=1,42). Os modelos alternativos h(m)=h∞−c/log(m+1) e h(m)=h∞−c/m dão, respectivamente, razões 0,705391002 (χ²/gl=2,17) e 0,715808211 (χ²/gl=4,57). Entre essas três formas, 1/√m ajusta melhor esse intervalo. Porém, a previsão em m=31–40 quase não separa 1/√m de 1/log(m+1), e permitir expoente livre desloca o limite estimado. Assim, 0,7086 é uma extrapolação dependente da forma escolhida, não um limite identificado pelos dados.

## O que se conclui
A reexecução confirma a subida do hazard até cerca de m=30 e verifica os contadores publicados. O hazard de jejum por terminal e o hazard direto de bloco são próximos em m=30, dentro da incerteza por clusters, mas a igualdade de seus limites não decorre da definição. Para o hazard de bloco, a identidade P(L≥m+1)/P(L≥m)=1−g(m) é exata; para substituir g(m) pelo hazard de um jejum genérico de terminal ausente, ainda é necessária uma ponte entre os dois processos. Esta análise é evidência empírica e comparação de modelos; não deriva matematicamente a razão 0,707 nem prova que h∞ exista ou tenha o valor 0,2914.
