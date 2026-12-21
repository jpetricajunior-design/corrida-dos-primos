# Corrida em Blocos — Método e Verificação

**Autor do instrumento:** Joel Petrica Junior
**Registro da regra:** 20 de dezembro de 2026
**Este arquivo:** método, limites do registro e checksums de conferência.
A lista dos maiores blocos (top 300) fica no [README](README.md) desta pasta
e é atualizada separadamente; o banco pesado de fechamentos fica no Drive
(ver "Onde fica o banco" abaixo). O GitHub guarda método, recordes, top 300
e checksums — não o banco inteiro de fechamentos.

## A regra exata

Percorra os primos a partir do **3**, excluindo o **5**, primo a primo, sem
pular nenhum. Agrupe os terminais (último dígito) em **blocos**: um bloco
**fecha** no instante em que os quatro terminais possíveis {1, 3, 7, 9} já
apareceram dentro dele. O próximo primo começa um bloco novo.

Primeiros blocos:

```text
371379 | 3917 | 13739 | 17139 | 3971 | ...
```

O bloco 1 tem tamanho 6 (`371379`, primos 3, 7, 11, 13, 17, 19) e fecha
com o terminal 9, no primo 19.

Não confundir com a corrida original de terminais (contagem contínua, parada
em exatamente 2,2 trilhões de ordinais): esta é a corrida **em blocos**, e a
foto da liderança é tirada **só no fechamento de cada bloco**.

## O que é registrado

A cada fechamento de bloco:

- **Contadores acumulados** T1/T3/T7/T9 e total de terminais.
  Conferência obrigatória em todo checkpoint: `T1+T3+T7+T9 = terminais`
  (o ordinal do último primo é `terminais + 2`, pois 2 e 5 ficam fora).
- **Liderança no fechamento**: quantos fechamentos cada terminal liderou
  sozinho e quantos fecharam com empate no topo. É fotografia no
  fechamento, não tempo contínuo de liderança.
- **Quadráticos contra não-quadráticos** no fechamento: (1+9) contra (3+7),
  quantos fechamentos com quadráticos na frente e quantos empatados.
- **Desertos** por terminal: a maior sequência de terminais sem cada dígito
  (pode atravessar blocos, por isso um deserto pode passar do tamanho do
  maior bloco).
- **Recordes de tamanho de bloco** em tabela separada (`recordes.csv` no
  banco): bloco, tamanho, primo que fecha, terminal que fecha e a sequência
  inteira do bloco.
- **Candidatos grandes**: todo bloco fechado de tamanho **>= 48** é
  registrado com bloco, tamanho, primo que fecha, terminal que fecha e
  sequência inteira. O trecho de 0 a 23 bilhões de blocos foi recalculado
  primo a primo com esse mesmo corte; a partir de 23 bilhões o motor
  registra direto em `candidatos-grandes.csv`. É dessa base que saem os
  top 20/100/200/300 do README.

Checkpoint atômico a cada 10 milhões de blocos (`estado.json`), com
contadores, liderança, desertos, recorde e o bloco aberto parcial, para
retomar sem recontar nem pular primo. Motor em C++, crivo segmentado,
primos base dinâmicos sempre acima da raiz quadrada do valor crivado,
compilado `-O3 -march=x86-64-v2`.

## O que NÃO é registrado

Declarado para ninguém procurar no banco o que não existe:

- **Empate triplo de contador** (três contadores acumulados iguais, como na
  corrida original) **não é registrado** nesta corrida. O que existe é
  empate de liderança no fechamento do bloco, contado no total de empates.
- **Distribuição completa de tamanhos de bloco** não é registrada: só os
  recordes e os candidatos de tamanho >= 48 têm linha própria. Blocos
  menores que 48 só aparecem somados nos contadores.
- Blocos simétricos/palindrômicos e blocos com três terminais em contagem
  interna igual não têm registro separado.

## Contaminação de 2026-12-20 — trecho limpo e trecho inválido

Defeito do motor antigo: primos base fixos só até 1.000.000. Acima do valor
1.000.006.000.009 (= 1.000.003²), composto de dois primos grandes entrava
como primo.

- **Limpo desde o começo:** até 4.900.000.000 blocos (último primo
  987.214.549.781). O recorde 74 (bloco 1.246.323.201) é limpo.
- **Contaminado — não usar:** os fechamentos daquela rodada de
  5.000.000.000 até 12.800.000.000 blocos. Foram preservados marcados
  (`contaminados-2026-12-20/`), nada apagado.
- **Correção e refação:** motor corrigido (primos base dinâmicos, sempre
  acima da raiz quadrada do valor), validado reproduzindo exato 10.000 e
  100.000 blocos e o trecho 4,9B→4,97B atravessando o limiar contra
  verificador independente. A corrida retomou do checkpoint limpo de 4,9B
  e **todos os fechamentos de 5,0B a 12,8B foram refeitos limpos**,
  substituindo os contaminados nos mesmos arquivos do Drive, MD5
  conferido, sem lacuna. Daí em diante a corrida é limpa e contínua.

## Onde fica o banco

O banco pesado (fechamentos de 100 milhões em 100 milhões de blocos,
estados, recordes e candidatos) fica no Google Drive, pasta
**Corrida dos Primos/blocos**:
https://drive.google.com/drive/folders/1KHVi7u5TGLPd7rwOkvPjE4ZUVgjFrwgE

Os fechamentos sobem ao Drive em sequência, sem lacuna; a subida pode ficar
atrás da corrida por limite do conector e alcança aos poucos. Na foto dos
checksums abaixo (2026-12-21 19:31 -03), o Drive estava confirmado até
107.300.000.000 blocos, com o restante salvo local sem lacuna e subindo.

## Como reproduzir e conferir

Nesta pasta, [`blocos.py`](blocos.py) implementa a regra (Python 3 + NumPy,
crivo segmentado, nenhum primo pulado):

```bash
pip install numpy
python3 blocos.py 10000
```

Conferências que têm que bater exatamente:

| Blocos | Último primo | Terminais | Contagem T1/T3/T7/T9 | Liderança isolada | Empates |
| ---: | ---: | ---: | --- | --- | ---: |
| 10.000 | 868.487 | 68.978 | 17.224 / 17.281 / 17.252 / 17.221 | T3 5.078 · T7 4.580 | 342 |
| 100.000 | 10.751.501 | 711.202 | 177.763 / 177.857 / 177.946 / 177.636 | T7 50.689 · T3 47.973 · T9 48 | 1.290 |
| 1.000.000.000 | 187.829.701.571 | 7.538.840.192 | 1.884.704.209 / 1.884.716.902 / 1.884.709.455 / 1.884.709.626 | T3 573.426.598 · T7 419.654.631 · T1 5.617.738 · T9 1.174.882 | 126.151 |

Recorde aos 100.000 blocos: tamanho 34. Desertos aos 100.000:
T1 36 · T3 29 · T7 30 · T9 32.

## Checksums — foto de 2026-12-21 19:31 -03

MD5 dos arquivos-chave do banco no instante da foto. **É foto daquele
momento**: a corrida segue rodando rumo a parar em 1 trilhão ordinal
(terminais >= 999.999.999.998), então `estado.json` e
`candidatos-grandes.csv` já avançaram quando você ler isto. Os checksums
servem para conferir uma cópia baixada daquela altura, não o estado atual.

| Arquivo | Altura a que se refere | Tamanho (bytes) | MD5 |
| --- | --- | ---: | --- |
| `estado.json` (checkpoint) | 113.170.000.000 blocos · 865.797.107.089 terminais · ordinal 865.797.107.091 · último primo 25.841.391.615.463 | 606 | `fc0355bab62ee4cd288be422302f0b41` |
| `candidatos-grandes.csv` | 53.600 candidatos >= 48, do bloco 23.000.123.313 ao bloco 113.177.639.563 | 4.468.723 | `db5496c1db4012437cde7943b3bbc084` |
| `recordes.csv` | 26 recordes, do bloco 1 (tamanho 6) ao bloco 86.229.013.795 (tamanho 103, fecha com 7 no primo 19.489.355.560.387) | 1.740 | `cad5787e2c58e6aa7602515aced550a9` |
| `blocos.py` (nesta pasta) | código de reprodução publicado | 3.001 | `88edbfab7facc8f3a4fa7610bc0e65e6` |

Na foto, os contadores eram T1 216.449.203.241 · T3 216.449.313.819 ·
T7 216.449.307.734 · T9 216.449.282.295 (soma = 865.797.107.089
terminais, conferindo), recorde 103 e desertos T1 76 · T3 80 · T7 107 ·
T9 79.
