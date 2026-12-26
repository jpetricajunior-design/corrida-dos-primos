# Decomposição da assimetria nas transições 1↔9 entre primos consecutivos em módulo 10

Autor: Joel Petrica Junior

Repositório: `jpetricajunior-design/corrida-dos-primos`, arquivo
`analises/TRANSICOES-1-9.md`.

## Resumo

Objetivo: isolar a origem da assimetria direcional entre as transições 1→9 e
9→1 em primos consecutivos módulo 10, testando se o viés nasce na cadeia bruta
ou é fabricado pela estrutura de blocos e pelo filtro de candidatos longos.

Método: medição simultânea, no mesmo intervalo em valor
[50.000.000.000.000, 50.020.000.000.000], de quatro regimes: cadeia bruta,
interior dos blocos, borda entre blocos e candidatos por limiar de
comprimento. Para cada regime, R = cont(1→9) / cont(9→1).

Resultado principal: a assimetria nasce na cadeia bruta, com
log R = -0,243809. Interior e borda quase não alteram o sinal. O filtro de
candidatos de comprimento pelo menos 30 atenua o viés para
log R = -0,169217, delta de +0,074592 sobre a cadeia bruta no mesmo intervalo.

## Introdução

A Corrida em Blocos particiona os primos desde 3, excluindo 5, em blocos que
fecham quando os quatro terminais {1,3,7,9} já apareceram. Nos candidatos
longos, a transição interna 1→9 aparece menos que 9→1. No CSV de candidatos
de comprimento pelo menos 50, medido em outro recorte,
R = 160826 / 190182 = 0,845643 e log R = -0,167658.

A hipótese falsificável é simples: se o viés fosse artefato de seleção de
blocos longos, a cadeia bruta deveria ser menos assimétrica que os
candidatos. Se o viés nascer na cadeia bruta, a seleção deverá preservar ou
atenuar o sinal.

A série singular de Hardy-Littlewood para pares de primos separados por um
gap não resolve sozinha esta pergunta. Ela não impõe ausência de primo
intermediário, condição essencial para gap entre primos consecutivos, e
médias simples sobre gaps pequenos, sem ponderar pela frequência real dos
gaps, não decidem o viés direcional.

## Protocolo

- Janela única em valor: [50.000.000.000.000, 50.020.000.000.000].
- Volume: 634.052.145 primos excluindo 2 e 5; 82.534.330 blocos completos.
- Bloco: fecha quando os terminais {1,3,7,9} já apareceram; o primo seguinte
  abre o próximo bloco. O primeiro bloco parcial da janela é descartado.
- Regimes:
  - bruta: todas as transições entre primos consecutivos na janela;
  - interior: transições internas a blocos completos;
  - borda: transição do fechamento de um bloco para a abertura do próximo;
  - candidatos: interior dos blocos com comprimento pelo menos o limiar.
- Script: `analises/transicoes-unificadas.cpp`.
- Saída: `analises/resultado-transicoes-50t.txt`.

Interior e borda particionam a cadeia bruta em contagem. Candidatos são
subconjunto do interior, não uma parcela adicional. Por isso a comparação
entre regimes é feita por diferenças de log R, sem somar logs como se fossem
parcelas independentes.

Teste de conservação, exato:

- 1→9: 32.140.392 + 4.743.786 = 36.884.178;
- 9→1: 41.047.863 + 6.020.077 = 47.067.940.

Ou seja, interior + borda = bruta, contador a contador.

## Resultados

| Regime | 1→9 | 9→1 | log R | Delta vs. bruta |
|---|---:|---:|---:|---:|
| Bruta | 36.884.178 | 47.067.940 | -0,243809 | 0,000000 |
| Interior | 32.140.392 | 41.047.863 | -0,244625 | -0,000816 |
| Borda | 4.743.786 | 6.020.077 | -0,238264 | +0,005545 |
| Candidato ≥30 | 43.156 | 51.113 | -0,169217 | +0,074592 |
| Candidato ≥35 | 9.074 | 10.801 | -0,174226 | +0,069583 |
| Candidato ≥40 | 1.987 | 2.259 | -0,128296 | +0,115513 |
| Candidato ≥45 | 461 | 536 | -0,150736 | +0,093073 |
| Candidato ≥50 | 92 | 88 | +0,044452 | +0,288261 |

Blocos por limiar na janela: ≥30: 24.546; ≥35: 4.472; ≥40: 829;
≥45: 161; ≥50: 24.

O limiar ≥50 contém apenas 24 blocos nesta janela e não sustenta inferência
de inversão de sinal. O limiar ≥30, com 24.546 blocos, já mostra a atenuação
no mesmo intervalo e fica próximo do valor do CSV ≥50 de outro recorte,
log R = -0,167658, usado aqui só como comparação separada.

## Discussão e limites

A origem do desvio está na cadeia bruta. A partição em blocos preserva o
efeito: interior e borda ficam perto da bruta. O filtro de comprimento é o
que desloca log R para cima, atenuando a assimetria negativa.

Na cadeia bruta, repetir o mesmo terminal é suprimido: 1→1 e 9→9 ficam perto
de 20% das saídas de cada terminal. Nos candidatos ≥50 do CSV de outro
recorte, a diagonal sobe para cerca de 27%. Essa comparação diagonal ainda
precisa ser recalculada por limiar dentro do corte unificado antes de virar
número fechado da nota.

Limites:

- ≥50 na janela tem só 24 blocos;
- o CSV ≥50 vem de outro recorte e não entra na conta principal;
- uma única janela em valor não prova estabilidade em outras escalas;
- este estudo mede transições e não prova completude da partição até
  300 bilhões de blocos.

Próximo teste: repetir o mesmo script em outras janelas em valor e somar
contadores por limiar, especialmente ≥45 e ≥50, mantendo os quatro regimes
sempre no mesmo intervalo.

## Conclusão

A assimetria 1→9 contra 9→1 tem origem na cadeia bruta de primos
consecutivos. A estrutura de blocos preserva o efeito. O filtro de candidatos
longos atenua o viés, em vez de criá-lo.
