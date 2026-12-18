# Cruzamento dos dados e esboço de equação — veredito honesto

Corrida dos Primos, 0 a 1 trilhão de ordinais, 1000 cortes de 1 bilhão,
primo a primo. Pergunta do Joel: cruzando tudo, dá para esboçar uma equação
que preveja o triplo — e quem sabe o quádruplo, o gap zero?

**Resposta curta: com os dados de hoje, não dá para prever. Dá para medir o
desenho que antecede, e o desenho é real. Mas toda regra candidata testada
fora da amostra errou: disparou onde não saiu triplo nenhum. Este texto
mostra as contas, sem enfeitar.**

## O que foi cruzado

- Os 1000 cortes de 1 bilhão (`dados/cortes-1b-0-1t.csv`), com variáveis
  derivadas por corte: desvios da média, amplitude (1º−4º), miolo (2º−4º),
  ordem, espalhamento do trio campeão T1/T3/T9, quanto o T7 está fora do
  miolo e o passo do T1 em 10 bilhões
  (`dados/cruzamento-variaveis-por-corte.csv`).
- Os 282 triplos: os 200 primeiros até o ordinal 22.903.865.008; depois um
  deserto de 255.686.082.646 ordinais; os triplos 201–282 em ilhas entre
  278,59B e 308,38B, todos T1=T3=T9 com o T7 escapado; depois o deserto
  atual de 691.620.391.015 ordinais, aberto.
- Os duplo-duplos recentes: 3 ABBA em 899,27B e 22 ABBA em 900,35B — a
  hierarquia subindo um degrau, sem chegar ao triplo.

Um fato que muda a leitura: triplo não é evento independente. Dos 82
triplos das ilhas, 38 vieram a no máximo 10 ordinais do anterior. Separando
por buracos maiores que 1 bilhão, as ilhas são 4 episódios. Quem conta 282
triplos está contando, em boa parte, o mesmo encontro repetido enquanto o
miolo continua apertado.

## O desenho que antecede (isso os dados sustentam)

Medianas por regime:

| regime | cortes | miolo | amplitude | espalh. T1/T3/T9 | T7 líder | T7 fora do miolo |
|---|---|---|---|---|---|---|
| triplos 1–200 (antes de 23B) | 22 | 10.572 | 17.633 | 12.500 | 64% | +864 |
| deserto 23B–277B | 255 | 32.270 | 48.517 | 40.322 | 53% | +1.827 |
| ilhas 278B–308B | 31 | 24.202 | 68.676 | 24.202 | 100% | +41.234 |
| pós-ilha 309B–500B | 192 | 62.066 | 85.670 | 85.210 | 7% | −23.494 |
| 501B–1T | 500 | 89.033 | 128.621 | 113.592 | 46% | −3.732 |

Nas ilhas, o T7 liderou 31 de 31 cortes e ficou fora do miolo por dezenas
de milhares, enquanto o trio T1/T3/T9 apertou: espalhamento de 19.426 no
corte de 277B, 11.574 em 278B — e o triplo 201 saiu em 278,59B. Na segunda
ilha, espalhamento de 3.810 em 308B, o menor miolo com T7 escapado da
corrida. O termômetro T1 subia: passo de 10 bilhões positivo antes das duas
ilhas (+5.688 em 278B, +16.722 em 308B).

A leitura do Joel está medida: triplo nasce no miolo apertado, com o T7
isolado na frente e o T1 subindo. Isso é descrição conferível, não chute.

## Oásis e drenagens: ganhar mais, ganhar menos

Maiores altas e quedas de desvio em janelas de 100 bilhões
(`dados/cruzamento-oasis-drenagens-100b.csv`):

| terminal | maior alta (janela) | maior queda (janela) |
|---|---|---|
| T1 | +81.316 (823B–923B) | −82.563 (674B–774B, o abismo) |
| T3 | +104.004 (588B–688B) | −105.678 (714B–814B) |
| T7 | +92.797 (880B–980B) | −104.280 (264B–364B) |
| T9 | +111.858 (684B–784B) | −87.077 (841B–941B) |

Ninguém doa nada: em cada janela, um terminal ganha mais e outro ganha
menos, e a soma fecha em zero. Na queda do T7 (264B–364B), quem ganhou
mais foi o T1 (+59.394). No abismo do T1 (674B–774B), quem ganhou mais foi
o T9 (+81.641) — o espelho dos quadráticos. Oásis de um é o outro ganhando
menos no mesmo corte.

## O teste que importa: prever fora da amostra

Regras candidatas foram montadas olhando só até 500B e testadas de 501B a
1T. Rótulo: sair triplo nos próximos 10 bilhões. No teste, **não saiu
triplo nenhum** — então todo disparo é falso alarme, e a regra "nunca
prever" acerta 500 de 500 sem servir para nada.

| regra | treino ≤500B (acerto/alarme) | teste 501B–1T |
|---|---|---|
| miolo < 10.000 | 17 certos, 19 alarmes falsos | 1 alarme falso (574B) |
| espalh. T1/T3/T9 < 10.000 e T7 líder | 14 certos, 5 falsos | 1 alarme falso (574B) |
| espalh. < 20.000 e T7 fora > 30.000 | 12 certos, 4 falsos | 7 alarmes falsos (569B–576B) |
| a anterior + T1 subindo em 10B | 12 certos, 2 falsos | 1 alarme falso (569B) |
| espalh. < 30.000 e T7 líder | 34 certos, 51 falsos | 12 alarmes falsos |
| amplitude < 60.000 | 31 certos, 203 falsos | 9 alarmes falsos |

O falso alarme de 574B é o golpe na equação: espalhamento do trio de
7.362, T7 fora do miolo por 73.988, ordem T7>T3>T9>T1 — o desenho campeão
completo, mais apertado que o da véspera do triplo 201. E não saiu triplo
nos 426 bilhões seguintes. Desenho necessário, não suficiente.

Normalizar pela escala também não salva: o miolo típico cresce com a raiz
do tempo (mediana 18.926 nos primeiros 100 cortes, 89.033 nos últimos
500), e a regra espalhamento/√corte < 500 com T7 líder acerta 5 e erra 1 no
treino, mas dispara 2 alarmes falsos no teste. Limiar absoluto envelhece;
limiar normalizado continua alarmando sem triplo.

## Esboço de equação: o que dá e o que não dá

O que os dados sustentam é uma **taxa de risco**, não uma previsão:

> risco de triplo no próximo trecho cresce quando o espalhamento do trio
> T1/T3/T9 encolhe em relação à escala √ordinal, com o T7 fora do miolo —
> e cai a quase zero quando o trio está espalhado (mediana de 113.592 em
> 501B–1T, sem nenhum triplo).

Isso é a hierarquia medida: par simples toda hora, duplo-duplo quando dois
pares apertam juntos (os 25 ABBA de 899B–900B), triplo quando três apertam
com o quarto fora, quádruplo quando os quatro apertarem — o empate eterno
no limite, 25% para cada terminal, com o caminho enviesado pelos
quadráticos. A teoria de Rubinstein–Sarnak permite as trocas de liderança;
não marca onde nem quando. Nenhuma conta feita aqui marca.

O que falta para virar equação de verdade:

1. **Episódios independentes.** Temos 4 episódios de ilha em 1 trilhão.
   Ajustar parâmetro com 4 episódios é desenhar curva em cima de ruído.
2. **Um positivo fora da amostra.** Enquanto o deserto não fechar, toda
   regra "prevê" só falso alarme. O triplo 283 é o dado que falta.
3. **Granularidade fina antes do evento.** Cortes de 1 bilhão são grossos:
   o aperto final acontece dentro do bilhão. Sem o caminho primo a primo
   nas vizinhanças, o antecedente fino não aparece.

## Veredito

Cruzar os dados confirmou o desenho do Joel com número: miolo, termômetro,
hierarquia, espelho. Não confirmou previsão. Quem prometer equação que
marca o triplo ou o quádruplo com o que existe hoje está inventando — e
inventar, aqui, a gente não faz. A caça continua sendo o instrumento: é
correndo, sem pular primo, que o próximo episódio aparece e a equação ganha
o dado que falta.

## Adendo (18/12/2026): o positivo fora da amostra chegou

Na perna de 1T a 1,1 trilhão, o deserto recorde fechou em
**723.193.137.778 ordinais** e vieram 9 triplos novos (283–291) — o
dado que faltava no item 2 acima. Mas vieram no desenho **girado**:
todos **T1=T3=T7 com o T9 atrás** (61.283 a 100.354), em dois cachos
(283–286 perto de 1.031,57B; 287–291 perto de 1.053,70B). Quem ficou
fora do miolo foi o T9, não o T7.

O antecedente medido nos cortes de 1 bilhão é o mesmo desenho com os
papéis trocados: o espalhamento do trio T1/T3/T7 apertou de 48.732 no
corte de 1020B para 9.709 em 1031B, com o T9 atrás do trio por
58.107 — e o triplo 283 saiu em 1031,57B. No segundo cacho,
espalhamento de 12.019 em 1053B, T9 atrás por 95.637, triplos em
1053,70B. Trio apertando com o quarto fora: a descrição se sustenta
também no padrão girado.

O que isso muda e o que não muda:

- **Muda:** agora há 5 episódios independentes (separando por buracos
  maiores que 1 bilhão) e um positivo fora da amostra. O padrão
  campeão continua T1=T3=T9 (111 de 291), mas T1=T3=T7 subiu para 73.
- **Não muda o veredito:** nenhuma regra testada acima previa este
  episódio — as regras olhavam o trio T1/T3/T9 com o T7 fora, e o
  episódio veio pelo outro lado. Alargar a regra para "qualquer trio
  apertado com o quarto fora" depois de ver o evento é ajustar no
  dado que se quer prever. A taxa de risco ganha um episódio; a
  equação de previsão continua sem existir.
- O falso alarme de 574B continua de pé: desenho completo sem triplo
  nos 426B seguintes. Desenho necessário, não suficiente — agora com
  um positivo e um negativo fora da amostra para mostrar os dois lados.

Detalhes da perna em
[`dados/fechamento-1100b.md`](../dados/fechamento-1100b.md) e
[`dados/triplos-283-291.csv`](../dados/triplos-283-291.csv).
