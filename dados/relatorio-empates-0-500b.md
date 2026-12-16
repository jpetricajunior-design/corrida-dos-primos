# Corrida dos Primos — Relatório de todos os empates
## Do zero a 500.000.000.000 ordinais

Autor da corrida: Joel Petrica Junior. Contagem primo a primo, sem pular, por terminal final (T1, T3, T7, T9). Primos 2 e 5 fora dos quatro contadores: T1+T3+T7+T9 = ordinal − 2.

**Definição usada:** `event_ties` conta cada ordinal uma única vez, na categoria mais alta daquele ordinal: par simples, duplo-duplo, triplo ou quádruplo. Triplo é exatamente três contadores iguais, com o quarto diferente (em qualquer nível, não só na liderança). Quádruplo não é triplo.

## Resumo geral (0–500 bilhões de ordinais)

| Categoria | Total |
|---|---:|
| Pares simples | 28.844.080 |
| Duplo-duplos | 847 |
| Triplos | 282 |
| Quádruplos | 0 |
| **Event ties (soma conferida)** | **28.845.209** |

Conferência: 28.844.080 + 847 + 282 + 0 = **28.845.209**, igual ao `event_ties_acumulados` salvo no fechamento dos 500B. Empates em 0,0058% dos ordinais contados — quase tudo é par simples; triplo é raridade, quádruplo nunca apareceu.

Fechamento em 500.000.000.000 ordinais: último primo 14.638.944.639.703; T3 = 125.000.053.935 (líder), T7 = 125.000.034.006, T1 = 124.999.981.394, T9 = 124.999.930.663; amplitude 123.272; miolo (2º ao 4º) 103.343. Soma dos contadores conferida = ordinal − 2.

## 1. Pares simples

Total 0–500B: **28.844.080** ordinais com exatamente um par igual.

### Por trecho

| Trecho (ordinais) | Pares simples | Triplos novos | Duplo-duplos novos | Event ties acumulados no fechamento |
|---|---:|---:|---:|---:|
| 0–250B | 19.714.584 | 200 | 835 | 19.715.619 |
| 250B–300B | 2.199.220 | 43 | 0 | 21.914.882 |
| 300B–310B | 790.195 | 39 | 0 | 22.705.116 |
| 310B–320B | 252.162 | 0 | 0 | 22.957.278 |
| 320B–330B | 463.851 | 0 | 0 | 23.421.129 |
| 330B–350B | 1.878.640 | 0 | 0 | 25.299.769 |
| 350B–500B | 3.545.428 | 0 | 12 | 28.845.209 |
| **Total** | **28.844.080** | **282** | **847** | — |

Cada linha confere: pares + triplos + duplo-duplos do trecho = aumento dos event ties acumulados.

### Por padrão de par — só até 250B

A divisão por padrão existe registrada até 250B ordinais (relatório original). Depois de 250B, os pares foram contados no total por trecho, sem divisão por padrão salva — não dá para repartir os 9.129.496 pares de 250B–500B por padrão sem recalcular.

| Par (0–250B) | Ordinais | % dos pares simples |
|---|---:|---:|
| T1=T9 | 7.982.224 | 40,49% |
| T3=T7 | 7.401.061 | 37,54% |
| T1=T3 | 1.407.524 | 7,14% |
| T1=T7 | 1.351.839 | 6,86% |
| T3=T9 | 867.233 | 4,40% |
| T7=T9 | 704.703 | 3,57% |
| **Total** | **19.714.584** | 100% |

Leitura: os pares "de mesmo tipo" dominam — quadráticos entre si (T1=T9) e não-quadráticos entre si (T3=T7) somam 78,0% dos pares simples até 250B.

Hierarquias registradas até 250B: H1 (duplos simples não adjacentes) 10.201.296; H2 (duplos simples adjacentes) 9.513.288; H3 (duplo-duplo) 835; H4 (duplo-duplo alternado) 0; H5 (triplos) 91; H6 (triplos) 109; H7 (quádruplos) 0. H1+H2 = 19.714.584, igual à soma dos padrões de par acima; H5+H6 = 200 triplos.

## 2. Duplo-duplos

Total 0–500B: **847**.

| Padrão | Total | Registro |
|---|---:|---|
| ABBA (T1=T9 e T3=T7) | **835** | 785 verificados um a um até 200B + 50 entre 200B e 250B confirmados no agregado por padrão (ver ressalva abaixo) |
| AABB (T1=T3 e T7=T9) | 12 | Todos nos 364B, registrados um a um |
| ABAB (T1=T7 e T3=T9) | 0 | Nenhum registrado nos trechos medidos com ledger |

História: até 250B, 835 duplo-duplos acumulados, todos ABBA. Os 785 até 200B têm ledger individual conferido. Os 50 entre 200B e 250B foram confirmados como ABBA no agregado: subtraindo as estatísticas por padrão do checkpoint de 200B das do checkpoint de 250B, ABBA vai de 785 a 835 (+50), AABB e ABAB ficam em 0, e só os pares T1=T9 (+1.380.668) e T3=T7 (+1.080.878) cresceram no trecho — pares + 50 duplo-duplos conferem com o aumento dos event ties. O último duplo-duplo desse trecho foi no ordinal 247.797.582.170 (primo 7.074.543.460.373). De 250B a 350B, nenhum duplo-duplo novo. Nos 364B apareceram **12 AABB**, padrão inédito na corrida até então: um isolado no ordinal 364.302.472.342 (primo 10.546.387.877.917; T1=T3=91.075.642.422, T7=T9=91.075.593.748) e 11 em cacho entre os ordinais 364.973.401.072 e 364.974.289.514, com os dois pares separados por 47.835 a 48.674. Depois disso, nenhum duplo-duplo novo até 500B.

## 3. Triplos

Total 0–500B: **282**. Nenhum quádruplo.

### Por padrão

| Padrão | Até 250B | 250B–500B | Total |
|---|---:|---:|---:|
| T1=T3=T9 | 29 | 82 | **111** |
| T1=T7=T9 | 80 | 0 | 80 |
| T1=T3=T7 | 64 | 0 | 64 |
| T3=T7=T9 | 27 | 0 | 27 |
| **Total** | **200** | **82** | **282** |

Todos os 82 triplos depois de 250B foram T1=T3=T9, com o T7 escapado na frente — e esse padrão virou o campeão, com 111.

Participação nos 282 triplos: T1 em 255 (90,4%), T9 em 218, T3 em 202, T7 em 171. Quem mais fica de fora é o T7 (111 vezes); quem menos fica de fora é o T1 (27 vezes) — o termômetro dos triplos.

### Por época

- **Antes do deserto (0–22,9B):** 200 triplos, o último no ordinal 22.903.865.008 (primo 597.189.590.237).
- **Deserto:** 255.686.082.646 ordinais sem triplo novo, até o triplo 201.
- **Cacho 201–243:** 43 triplos, todos T1=T3=T9, entre os ordinais 278.589.947.654 (triplo 201, primo 7.987.518.316.649, T7 100.136 à frente) e 288.196.745.701 (triplo 243). Nesse cacho o T7 ficou entre 60.410 e 100.321 à frente do plano T1=T3=T9.
- **Ilha 244–282:** 39 triplos, todos T1=T3=T9, entre os ordinais 308.150.445.331 e 308.379.608.985, com o T7 só 31.483 a 35.091 à frente — o mais perto do quádruplo em toda a corrida: 31.483, nos triplos 280 e 282.
- **Vazio atual:** nenhum triplo desde o 282; de 308.379.608.985 até 500B são **191.620.391.015 ordinais** sem triplo novo, vazio ainda aberto no fechamento.

## 4. Quádruplos (gap zero)

**Zero** em 500 bilhões de ordinais. O mais perto foi a distância de 31.483 do T7 na ilha 244–282.

## O que não está registrado (verdade sem enfeite)

- **Lista individual dos 50 duplo-duplos ABBA entre 200B e 250B nunca foi gerada:** o motor daquele trecho rodou com o ledger de eventos desligado (`event_ledger_in_200B_250B: false` no manifest do pacote validado). Existe o agregado por padrão (835 ABBA em 250B, confirmado por subtração dos checkpoints de 200B e 250B) e o último evento do trecho (ordinal 247.797.582.170), mas não a lista um a um com ordinal e primo de cada um. Para ter a lista, só recalculando o trecho ou se existir cópia em outro arquivo do autor.
- **Divisão de pares simples por padrão depois de 250B** não foi salva: de 250B a 500B há o total por trecho (9.129.496 pares), sem repartição T1=T9, T3=T7 etc. Recalcular exigiria repeneirar o trecho contando padrão.
- **Publicado assim mesmo, por decisão de Joel em 16 de dezembro de 2026**, com estas ressalvas. Este relatório será atualizado quando o que falta for encontrado.
- Hierarquias H1–H7 detalhadas só existem até 250B; depois disso, o registro é por categoria (par simples, duplo-duplo, triplo, quádruplo) e por evento individual de triplo/duplo-duplo.
- Este relatório é só da corrida original por ordinais. A corrida das lideranças (0 a 18,3 trilhões em valor, outra corrida) não entra aqui.

## Fontes

Checkpoint de 250B e relatório original de Joel (event ties 19.715.619, hierarquias e pares); estado salvo em `corrida-primos/triplo201/estado.json` (500B exatos, event ties 28.845.209, 282 triplos, 0 quádruplos, 93 eventos pós-201 registrados um a um: 81 triplos 202–282 e 12 duplo-duplos AABB); marcos de 5B em `marcos-350-500b.json`; resumos de fechamento de 300B e 310B no repositório local. Todas as somas deste relatório foram conferidas contra os event ties acumulados de cada fechamento.
