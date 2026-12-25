# Autópsia do bloco 103 (controles: 81 e 79)

Data: 2026-12-24. Método: peneira segmentada no intervalo, bloco reconstruído primo a primo a partir do primo que fecha; cada candidato ≡ terminal que falta (mod 10) antes do fechamento foi fatorado (Pollard Rho + Miller-Rabin determinístico) e anotado o menor fator primo ("assassino"). Esperado: para número aleatório coprimo com 10, P(menor fator = p) = (1/p)·∏_{q<p, q≠2,5}(1−1/q).

## Bloco 103 — o recorde

- Bloco 86.229.013.795, tamanho 103. Fecha em 19.489.355.560.387 (terminal 7).
- Começa em 19.489.355.557.159 (terminal 9); primo anterior (fechamento do bloco prévio): 19.489.355.557.151.
- Intervalo do bloco: 3.228 de largura. Contagens dentro conferem: T1 35, T3 35, T9 32, T7 1 (só o que fecha).
- Candidatos ≡7 mod 10 em [início, fechamento): **322**, todos compostos. (Entre o fechamento anterior e o início há mais um, 19.489.355.557.157, também composto, menor fator >100.000.)
- Esperado ingênuo de primos ≡7 entre 322 candidatos nessa altura: ~26,3. Veio zero.

### Quem matou os 322

| menor fator | observado | esperado |
|---|---|---|
| 3 | 108 | 107,3 |
| 7 | 31 | 30,7 |
| 11 | 17 | 16,7 |
| 13 | 12 | 12,9 |
| 17 | 10 | 9,1 |
| 19 | 8 | 7,7 |
| 23 | 6 | 6,0 |
| 29 | 4 | 4,5 |
| 31 | 4 | 4,1 |
| 37 | 3 | 3,3 |
| 41 | 2 | 2,9 |
| 43 | 4 | 2,7 |
| 47 | 4 | 2,4 |

- Cobertura por primos ≤47: **213/322 = 66,1%** (esperado 210,3 = 65,3%).
- Cobertura por primos ≤100: **233/322 = 72,4%** (esperado 225,1 = 69,9%).
- Sobreviventes à peneira até 100: 89 (esperado ~97). Até 1.000: 50. Até 100.000: 18.
- 107 assassinos distintos; mediana do menor fator: 13; maior menor fator: 4.411.739 (candidato semiprimo, quase primo).

**Leitura:** não há sistema de cobertura especial dos primos pequenos. Eles matam exatamente a fração esperada, assassino a assassino, quase no número. A raridade do 103 não está nos primos pequenos se revezando — está na cauda: os 89 candidatos que escapam da peneira até 100 (e os 18 que escapam até 100.000) são todos compostos, quando o esperado era ~26 primos ≡7 no intervalo inteiro. É seleção de extremo sobre 130,67 bilhões de blocos, não cobertura montada.

## Controle: bloco 81

- Bloco 96.505.392.033, fecha em 21.904.847.818.787 (7), começa em 21.904.847.816.273, largura 2.514. Dentro: T1 28, T3 22, T9 30, T7 1.
- Candidatos ≡7: 251, todos compostos; esperado ingênuo ~20,4 primos.
- Cobertura ≤47: 165/251 = 65,7% (esperado 65,3%). ≤100: 176/251 = 70,1% (esperado 69,9%). Assassinos: 3→84 (esp. 83,7), 7→24 (23,9), 11→13 (13,0), 13→10 (10,0).

## Controle: bloco 79

- Bloco 87.824.213.088, fecha em 19.863.657.395.623 (3), começa em 19.863.657.392.849, largura 2.774. Dentro: T1 25, T7 29, T9 24, T3 1.
- Candidatos ≡3: 277, todos compostos; esperado ingênuo ~22,6 primos.
- Cobertura ≤47: 180/277 = 65,0% (esperado 65,3%). ≤100: 193/277 = 69,7% (esperado 69,9%). Assassinos: 3→93 (esp. 92,3), 7→27 (26,4), 11→15 (14,4), 13→11 (11,1).

## Conclusão

Nos três blocos, a distribuição dos assassinos pequenos é a esperada para números aleatórios coprimos com 10 — sem excesso de cobertura. O que faz o bloco grande é a cauda: dezenas de candidatos que passam pela peneira dos primos pequenos e mesmo assim são compostos (menor fator grande, até milhões). Autópsia completa candidato a candidato em `autopsia-candidatos.csv` (850 linhas: 322+251+277).
