# Transições 1→9 contra 9→1: cadeia bruta, blocos e candidatos

Autor do modelo de blocos: Joel Petrica Junior.

## Pergunta

Nos candidatos longos da Corrida em Blocos, a transição interna 1→9 aparece
menos que 9→1. A razão medida no CSV de candidatos de comprimento pelo menos
50 foi

R = cont(1→9) / cont(9→1) = 160826 / 190182 = 0,845643,
log R = -0,167658.

A pergunta é onde essa assimetria nasce: na cadeia bruta de primos
consecutivos, no interior dos blocos, na borda entre blocos ou na seleção de
blocos longos.

## Método

Corte unificado em valor, no mesmo intervalo para todos os regimes:

- intervalo: 50.000.000.000.000 a 50.020.000.000.000;
- primos excluindo 2 e 5: 634.052.145;
- blocos completos na janela: 82.534.330;
- bloco: primos desde 3, excluindo 5; fecha quando os terminais
  {1,3,7,9} já apareceram; o primo seguinte abre o próximo bloco;
- regimes contados no mesmo script: cadeia bruta, interior dos blocos,
  borda entre blocos e candidatos por limiar de comprimento;
- script: `transicoes-unificadas.cpp`;
- saída completa: `resultado-transicoes-50t.txt`.

O primeiro bloco parcial da janela é descartado. Transições só entram depois
do primeiro fechamento completo dentro da janela.

## Resultado no mesmo intervalo

| Regime | 1→9 | 9→1 | log R |
|---|---:|---:|---:|
| Bruta | 36.884.178 | 47.067.940 | -0,243809 |
| Interior dos blocos | 32.140.392 | 41.047.863 | -0,244625 |
| Borda entre blocos | 4.743.786 | 6.020.077 | -0,238264 |
| Candidato comprimento ≥30 | 43.156 | 51.113 | -0,169217 |
| Candidato comprimento ≥35 | 9.074 | 10.801 | -0,174226 |
| Candidato comprimento ≥40 | 1.987 | 2.259 | -0,128296 |
| Candidato comprimento ≥45 | 461 | 536 | -0,150736 |
| Candidato comprimento ≥50 | 92 | 88 | +0,044452 |

Número de blocos por limiar na janela: ≥30: 24.546; ≥35: 4.472;
≥40: 829; ≥45: 161; ≥50: 24.

## Leitura

A assimetria já existe forte na cadeia bruta de primos consecutivos:
log R = -0,243809. O interior dos blocos quase não muda esse valor
(-0,244625). A borda entre blocos atenua um pouco (-0,238264).

A seleção de blocos longos atenua muito mais. No limiar ≥30, com 24.546
blocos na mesma janela, log R sobe para -0,169217: delta de +0,074592 sobre
a cadeia bruta. Isso tem a mesma direção e magnitude próxima do valor do CSV
de candidatos ≥50, log R = -0,167658, medido em outro recorte e aqui usado
só como comparação separada.

Conclusão: o bloco longo não cria o déficit 1→9. Ele suaviza um déficit que
já existe nos primos consecutivos.

## Diagonal

Na cadeia bruta da janela, repetir o mesmo terminal é suprimido: 1→1 e 9→9
ficam perto de 20% das saídas de cada terminal. Nos candidatos longos do CSV,
a diagonal sobe para cerca de 27%. O filtro de comprimento altera a matriz de
transição muito mais que a borda entre blocos.

## Limites

- O limiar ≥50 tem só 24 blocos nesta janela; sozinho, ele não fecha a
  estimativa. O resultado fechado aqui é o limiar ≥30 no mesmo intervalo,
  com limiares maiores mostrados como tendência ruidosa.
- O CSV de candidatos ≥50 vem de outro recorte e não entra na conta principal
  deste documento.
- A série singular de Hardy-Littlewood para pares separados por um gap não
  basta para explicar gaps consecutivos, porque não impõe ausência de primo
  intermediário. Média simples de S(g) em gaps pequenos, sem ponderar pela
  frequência real dos gaps, não decide o viés.
- Este estudo mede transições; ele não prova completude da partição até
  300 bilhões de blocos nem substitui a auditoria dessa base.
