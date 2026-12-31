# Índice de auditoria — Corrida dos Primos original, 0 a 3.000.000.000.000 ordinais

Gerado em 2026-12-28, após o fechamento da auditoria 0–500 bilhões de ordinais e a subida das 5 pernas ao Drive conectado (jpetricajunior@gmail.com), última às 06:42:46 -03, antes do prazo de Joel das 07:50 -03. Cobertura primeiro, limites declarados, nenhum número sem arquivo conferível.

## Cobertura individual (linha por evento, 14 tipos)

- 0 → 130.000.000.000 ordinais: `corrida_primos_130B.sqlite`, 12.484.814 eventos (12.483.937 pares simples, 677 duplo-duplos, 200 triplos, 0 quádruplos), 199.176.192 bytes, MD5 756acbd716c8436acafcc92c27420acf. Link: https://drive.google.com/file/d/1yE8mKxuasAwyDBbZ4ejvO8U38sa74LyC/view?usp=drivesdk
- 130.000.000.000 → 137.414.042.136 ordinais: `corrida_primos_eventos_130B_140B_merged.csv.gz`, 241.603 pares simples, 5.249.326 bytes, MD5 d90289085a737652f5ba2db7096ed653. Link: https://drive.google.com/file/d/1qmlGxXmE2zw5zY87MrXid95jYqVGIg8p/view?usp=drivesdk
- 137.000.000.000 → 170.000.000.000 ordinais: perna de auditoria abaixo (sobreposição deliberada nas costuras 137–137,414 e 169,552–170 bilhões para conferência; não somar linhas com os arquivos vizinhos sem descontar a sobreposição).
- 169.551.526.807 → 180.000.000.000 ordinais: `eventos_170B_180B.csv.gz` (o maior, 19.550.266 bytes; o homônimo menor de 18.138.288 bytes é parcial anterior, não usar como completo), 854.624 linhas (854.615 pares simples, 9 duplo-duplos ABBA), MD5 a7a299950ce1bdf69430c87a53126897. Link: https://drive.google.com/file/d/1LLInl4l9h3u2jtswoWqgY4sOrpdhjkMc/view?usp=drivesdk
- 180.000.000.000 → 3.000.000.000.000 ordinais: 29 pernas abaixo (auditoria 180–500, buracos 500–1.700 e 2.700–3.000, recontagem 1.700–2.700 bilhões de ordinais), cada uma com 7 arquivos no Drive (ledger .gz, cortes, fechamento, relatórios de 1 bilhão, estado final, contrato, manifesto) e leitura de volta conferida.

Totais acumulados da original em 3.000.000.000.000 ordinais: 78.919.771 pares simples, 899 duplo-duplos, 291 triplos, 0 quádruplos. Último triplo: ordinal 1.053.700.406.964, primo 31.664.127.091.951, T1=T3=T7. Fechamento 3 trilhões: último primo 93.400.375.993.241, T3 líder por 42.207, amplitude 255.429, miolo 213.222.

## Pernas (ledger + manifesto no Drive)

### 137–170 bilhões de ordinais (auditoria)
- Ledger: `eventos-completos-auditoria-137-170.csv.gz` — 2.477.654 linhas. 29.114.534 bytes
  - SHA-256: d0ea769b64143b97db26e078106f344a82ee8c92a53982d1cc14a1cc5ac650b4
  - MD5: 92e8b5a52a05431a4a2ebea602c65916
  - Link: https://drive.google.com/file/d/1kzwROWla2ouzx7dYjK4jDGWKUIcydEGM/view?usp=drivesdk
- Manifesto: `manifesto-auditoria-137-170.json` — Link: https://drive.google.com/file/d/1c7KjY0hp8HffRFfQ6MjiaazgiRoum6xQ/view?usp=drivesdk

### 180–280 bilhões de ordinais (auditoria)
- Ledger: `eventos-completos-auditoria-180-280.csv.gz` — 4.611.703 linhas. 54.038.619 bytes
  - SHA-256: 5f496e37c68de45df3651065368393fa69d41f0e20097084b1c5f68f55fa7b4d
  - MD5: 8f57c9e06ebc3567f194608ba43beca9
  - Link: https://drive.google.com/file/d/1w-PsjlFhGpINKh34Tn-VTKSHdtkI7Gom/view?usp=drivesdk
- Manifesto: `manifesto-auditoria-180-280.json` — Link: https://drive.google.com/file/d/139EtQOZBtlN-D5yPG0vkaiiC0ax3mf5o/view?usp=drivesdk

### 280–380 bilhões de ordinais (auditoria)
- Ledger: `eventos-completos-auditoria-280-380.csv.gz` — 6.038.479 linhas. 70.561.183 bytes
  - SHA-256: 542295a3211e1f2977cf31d7c201a74d7adb0def35bea96d58755dc06cf4213b
  - MD5: 0ce3467d2dccc7c1cdf0cc6246b2111c
  - Link: https://drive.google.com/file/d/1AT02cB5wFBit5nbxn7DaGwUFTTPuuaN_/view?usp=drivesdk
- Manifesto: `manifesto-auditoria-280-380.json` — Link: https://drive.google.com/file/d/1OkDA3VKqYEG9YDIFE41I-IovvtCZHw3W/view?usp=drivesdk

### 380–480 bilhões de ordinais (auditoria)
- Ledger: `eventos-completos-auditoria-380-480.csv.gz` — 1.953.712 linhas. 23.375.506 bytes
  - SHA-256: df485272c17576880c528d7b56730ace14299956f3daaf71e79498b17b618531
  - MD5: 34c8db279bcc99f395020255229f999e
  - Link: https://drive.google.com/file/d/1-jfXdXw4DrfuuZwZa-rYFoU4o42O7s8q/view?usp=drivesdk
- Manifesto: `manifesto-auditoria-380-480.json` — Link: https://drive.google.com/file/d/1Th4pjcdh0pAMSh3mFLXJFrPrEbUaBRit/view?usp=drivesdk

### 480–500 bilhões de ordinais (auditoria)
- Ledger: `eventos-completos-auditoria-480-500.csv.gz` — 184.222 linhas. 2.221.893 bytes
  - SHA-256: 9c4fc8b25642fdbc16d20b55fefb3ba4f44307f14dcee38d3d64e8c52f769ba5
  - MD5: 01f61f70ba29a03a7ab731e09a7a1c69
  - Link: https://drive.google.com/file/d/16u0hHJ2NK3g9J5daQtTAnRSOzYUWVrpK/view?usp=drivesdk
- Manifesto: `manifesto-auditoria-480-500.json` — Link: https://drive.google.com/file/d/1QFDmsdoTMS9bn8lMfr7g0lZzlfGtPm8X/view?usp=drivesdk

### 500–600 bilhões de ordinais (buracos)
- Ledger: `eventos-completos-buracos-500-600.csv.gz` — 2.165.588 linhas. 25.757.155 bytes
  - SHA-256: f6c3feffabc2d01b5b0832abc4e98269857d6a904426c874bfefc0fdf3ff0e37
  - MD5: c01e1f8230e4bf836f3f6040d3ec602c
  - Link: https://drive.google.com/file/d/1ONoVyS4DSb3BOwcFz8AvvavwUipH1wb_/view?usp=drivesdk
- Manifesto: `manifesto-buracos-500-600.json` — Link: https://drive.google.com/file/d/1ACrp73cmA6Xtzg29bZSuPcPlmbXXa0Vp/view?usp=drivesdk

### 600–700 bilhões de ordinais (buracos)
- Ledger: `eventos-completos-buracos-600-700.csv.gz` — 1.358.445 linhas. 16.157.651 bytes
  - SHA-256: 4363312710bbc7605272f361878e225211649f3b22a430c63dbf795dc0d4f5c8
  - MD5: 3a6720b87f92e66bbaec2a7238cfebc7
  - Link: https://drive.google.com/file/d/1hPh23id5wW9MrkbiA0mEbb1NPDI-jk68/view?usp=drivesdk
- Manifesto: `manifesto-buracos-600-700.json` — Link: https://drive.google.com/file/d/1eeOa-VKAEOezHugHGxB3ewsjF5apN4XC/view?usp=drivesdk

### 700–800 bilhões de ordinais (buracos)
- Ledger: `eventos-completos-buracos-700-800.csv.gz` — 2.019.946 linhas. 23.612.206 bytes
  - SHA-256: 4fa079c2cff8b73a6e94dcf6ab9b2a090fb5bbdd2daff314272e2e92be8fb0a2
  - MD5: be22f58940d82cdfc335395786d88d8a
  - Link: https://drive.google.com/file/d/1tRRRM1Lc7EsZgcO8wxd-QqKN2YJL0RYu/view?usp=drivesdk
- Manifesto: `manifesto-buracos-700-800.json` — Link: https://drive.google.com/file/d/1FkXWEPUDKzIJ68JMeFjToOVse_Xb4KL2/view?usp=drivesdk

### 800–900 bilhões de ordinais (buracos)
- Ledger: `eventos-completos-buracos-800-900.csv.gz` — 1.880.255 linhas. 22.320.862 bytes
  - SHA-256: b39154e64f2ff9242a43e1c88e066233fb81ad02ab071047a659c1124c2831ae
  - MD5: 777e7d6b1ad361263ed5e904c7ac8509
  - Link: https://drive.google.com/file/d/1NfltYANlVP6Db7E4Ah9L3C3_G8uF69Ol/view?usp=drivesdk
- Manifesto: `manifesto-buracos-800-900.json` — Link: https://drive.google.com/file/d/1rm_lr--9teREYCGryKJdvt-Tem4gSfi5/view?usp=drivesdk

### 900–1000 bilhões de ordinais (buracos)
- Ledger: `eventos-completos-buracos-900-1000.csv.gz` — 3.246.001 linhas. 38.655.553 bytes
  - SHA-256: 476860b9f530625d0b82c7c16f7e39094755163b22db1692efcc3de1bdeed651
  - MD5: 802672a79cc6a309ab8c6c8b43134ff8
  - Link: https://drive.google.com/file/d/1fhK1TiZadS6jQzKDFIhGH7mQWEqkRD_Q/view?usp=drivesdk
- Manifesto: `manifesto-buracos-900-1000.json` — Link: https://drive.google.com/file/d/1jScc0sGYW5hAxii3YDiND6oKfzcbmWJJ/view?usp=drivesdk

### 1000–1100 bilhões de ordinais (buracos)
- Ledger: `eventos-completos-buracos-1000-1100.csv.gz` — 4.213.329 linhas. 51.195.123 bytes
  - SHA-256: 2392999a6b5f39e6a07ee3032dd32143871698a4f52848e2ad4052e0efbe9d42
  - MD5: 9c8c8a90087ec0c1d823f074c0080669
  - Link: https://drive.google.com/file/d/1p8arzGPZ9gt5NQWKOzTEV0x7tw_uR5E7/view?usp=drivesdk
- Manifesto: `manifesto-buracos-1000-1100.json` — Link: https://drive.google.com/file/d/1kwjxLKJ7PwAQQheCtVdZZE4CiCP1OtAD/view?usp=drivesdk

### 1100–1200 bilhões de ordinais (buracos)
- Ledger: `eventos-completos-buracos-1100-1200.csv.gz` — 1.208.273 linhas. 14.569.887 bytes
  - SHA-256: 7f60c532ce0ede9b7b32c0471ead508226b00656075325e32c907efd2f785dde
  - MD5: 998a0376e4deef840588f65700d06370
  - Link: https://drive.google.com/file/d/1HUHCo7ajmjrDSYLvN-mi72HG_9O39V1w/view?usp=drivesdk
- Manifesto: `manifesto-buracos-1100-1200.json` — Link: https://drive.google.com/file/d/14ofGeOTuTcE2rMuzw-XnxLbiISymT3t3/view?usp=drivesdk

### 1200–1300 bilhões de ordinais (buracos)
- Ledger: `eventos-completos-buracos-1200-1300.csv.gz` — 1.595.073 linhas. 18.883.573 bytes
  - SHA-256: f283592d19f91759e6446afaf9ae4d4b485b93bf27b2dd480bbe2e9ced5af215
  - MD5: 0ce294bd22a5a8de6bc93bc591a16049
  - Link: https://drive.google.com/file/d/1KauijR5pIvAIA-DWUgJIKbJ5vFDhHu9z/view?usp=drivesdk
- Manifesto: `manifesto-buracos-1200-1300.json` — Link: https://drive.google.com/file/d/1UDtk2a1ReD9TH_FlAO8FYTmqjwiK11_5/view?usp=drivesdk

### 1300–1400 bilhões de ordinais (buracos)
- Ledger: `eventos-completos-buracos-1300-1400.csv.gz` — 3.833.681 linhas. 45.644.267 bytes
  - SHA-256: a46a41a0221fde8c6c31134029a1361bd9d67aca69e799620d85554adbe2664b
  - MD5: 7294944b2b818029e3509283186e9a3e
  - Link: https://drive.google.com/file/d/1k4K9CSsOBnav2JWu4qadPLFzyQJsHw9i/view?usp=drivesdk
- Manifesto: `manifesto-buracos-1300-1400.json` — Link: https://drive.google.com/file/d/1FbLnXFr9q6cuVL15m5F42fEIYqaspxmg/view?usp=drivesdk

### 1400–1500 bilhões de ordinais (buracos)
- Ledger: `eventos-completos-buracos-1400-1500.csv.gz` — 704.918 linhas. 8.345.986 bytes
  - SHA-256: 219b13cf117780a97938cd2a1424d798a30b498dc96440d479aadb19902fb25e
  - MD5: c7684db5aef33fe9af5c3cf3b45e7c1c
  - Link: https://drive.google.com/file/d/144fTCo98Lodpymi-CeW60j3xnI0rfxN3/view?usp=drivesdk
- Manifesto: `manifesto-buracos-1400-1500.json` — Link: https://drive.google.com/file/d/1FvMGtdWedU5WYWFUp0wenQqfamEkNSE6/view?usp=drivesdk

### 1500–1600 bilhões de ordinais (buracos)
- Ledger: `eventos-completos-buracos-1500-1600.csv.gz` — 2.047.645 linhas. 24.516.729 bytes
  - SHA-256: ffabda30fd267e4bfb59e41faa5e1414baa632530c61405287179921660b3609
  - MD5: e189875b2ddae8545bc60bcdc96f0ba0
  - Link: https://drive.google.com/file/d/138DV96yzPFIqz_4_RuDoe1lavLBo051O/view?usp=drivesdk
- Manifesto: `manifesto-buracos-1500-1600.json` — Link: https://drive.google.com/file/d/1F7d97T5DD52A3-OdmxGw7Qw0AQEPHSnx/view?usp=drivesdk

### 1600–1700 bilhões de ordinais (buracos)
- Ledger: `eventos-completos-buracos-1600-1700.csv.gz` — 3.531.820 linhas. 42.394.123 bytes
  - SHA-256: 7ef68e129202cfde6dd3461914590355ae763c4397dc2d390c1bc6f7a703af63
  - MD5: 7f35b4902b1d4a4186f18154edbd06c1
  - Link: https://drive.google.com/file/d/1A82-Rf8XC6PTBUh6axNjQsJVpfz6_Shg/view?usp=drivesdk
- Manifesto: `manifesto-buracos-1600-1700.json` — Link: https://drive.google.com/file/d/1f-wSXg9MpxBK6-kYG3cIo0YyFcnfWdSU/view?usp=drivesdk

### 1700–1800 bilhões de ordinais (recontagem)
- Ledger: `eventos-completos-1700-1800.csv.gz` — 1.346.726 linhas. 16.296.127 bytes
  - SHA-256: 744eb47b1ce2a85777a87956b5535e08313238c720308a91eedec10d2c50f136
  - MD5: c649704899be8c5249d2cdc30c09a602
  - Link: https://drive.google.com/file/d/1O-pR7fsevrO-wAfbkk10-6kGbTB805Hu/view?usp=drivesdk
- Manifesto: `manifesto-recontagem-1700-1800.json` — Link: https://drive.google.com/file/d/10i_wz5ttutU72xMVosClN-e6N5JwA9pE/view?usp=drivesdk

### 1800–1900 bilhões de ordinais (recontagem)
- Ledger: `eventos-completos-1800-1900.csv.gz` — 1.052.415 linhas. 12.734.231 bytes
  - SHA-256: 5b14f36bfc673d9be3b24bdfec8228b91fe08b459d7b474db92cec9b44699ef5
  - MD5: 3f58435aca3bfcc0c7db859f70f16ba1
  - Link: https://drive.google.com/file/d/16hAx2-Cr4g8yieTmY-Bg-KVC4LOnYvQr/view?usp=drivesdk
- Manifesto: `manifesto-recontagem-1800-1900.json` — Link: https://drive.google.com/file/d/1hTiY-6ihkQlGcmFuPR_dWCut_lEokVuV/view?usp=drivesdk

### 1900–2000 bilhões de ordinais (recontagem)
- Ledger: `eventos-completos-1900-2000.csv.gz` — 1.453.162 linhas. 17.566.379 bytes
  - SHA-256: 7e852dc916270b441bec164b7602d0469be5a97c4c76e75489aa75f22a9277d2
  - MD5: 2cc10614081a22f8f5a1fa24abea85ca
  - Link: https://drive.google.com/file/d/1QK4Sdo361nzU2zSzMbobetFUsJlRlof_/view?usp=drivesdk
- Manifesto: `manifesto-recontagem-1900-2000.json` — Link: https://drive.google.com/file/d/1bSBKgHoqAFLNUF6Z4BymB82U4K4__1qe/view?usp=drivesdk

### 2000–2100 bilhões de ordinais (recontagem)
- Ledger: `eventos-completos-2000-2100.csv.gz` — 2.506.631 linhas. 29.463.910 bytes
  - SHA-256: cb9244ac3112aced4d19bdee1b02f6e026e6ee5e1e983f093124c6b7c35bf960
  - MD5: 75e92a75cac461fde27927986f09e5f1
  - Link: https://drive.google.com/file/d/1Fo99NdKtq2uldWGzM0qjeqSlLFS9_KTn/view?usp=drivesdk
- Manifesto: `manifesto-recontagem-2000-2100.json` — Link: https://drive.google.com/file/d/1Yj0ktXU5YKrMBwtmgEn2BcBacVhxr8N1/view?usp=drivesdk

### 2100–2200 bilhões de ordinais (recontagem)
- Ledger: `eventos-completos-2100-2200.csv.gz` — 3.691.718 linhas. 44.145.989 bytes
  - SHA-256: 0d42ff296b5fe2d3ef6a62c9e3447befc4e1d5bb364aa4413096f055a3016760
  - MD5: a8ae5e04d9ddc6fbd9047ffc2f38f867
  - Link: https://drive.google.com/file/d/1mFHRqBwSUCpmGeow9zW5c1VG36d3G6Do/view?usp=drivesdk
- Manifesto: `manifesto-recontagem-2100-2200.json` — Link: https://drive.google.com/file/d/1mLDKsXK-DrRCc2spmIkfq5cifbczAN69/view?usp=drivesdk

### 2200–2300 bilhões de ordinais (recontagem)
- Ledger: `eventos-completos-2200-2300.csv.gz` — 1.493.884 linhas. 17.217.745 bytes
  - SHA-256: 3cd9dc1e61e95e550c21ab26053686f95eb5411d47762188b07efbb267a989db
  - MD5: 25e5655e620974ca8d7c13194d15b1e0
  - Link: https://drive.google.com/file/d/1h4nPzhk7UgO8o83qn00ASdPULwgVXZjO/view?usp=drivesdk
- Manifesto: `manifesto-recontagem-2200-2300.json` — Link: https://drive.google.com/file/d/10Dvd1XhWwXbQXnaMK_dIcTIGEYWC-UQa/view?usp=drivesdk

### 2300–2400 bilhões de ordinais (recontagem)
- Ledger: `eventos-completos-2300-2400.csv.gz` — 1.578.285 linhas. 18.189.170 bytes
  - SHA-256: 5bd22483d7fd2522d7df6ca95f7f31748c1bb04023fa97a418f91effb4d1da0c
  - MD5: 404a019f8403c85ff76f9fcf0a900b5c
  - Link: https://drive.google.com/file/d/1hPjp3f1aRBMWYg7XJX5jfOZkhMDnei8u/view?usp=drivesdk
- Manifesto: `manifesto-recontagem-2300-2400.json` — Link: https://drive.google.com/file/d/15ANZhwwVLjigO4b-Wl5TjxNZCXFROavE/view?usp=drivesdk

### 2400–2500 bilhões de ordinais (recontagem)
- Ledger: `eventos-completos-2400-2500.csv.gz` — 1.107.917 linhas. 13.158.148 bytes
  - SHA-256: c194931ad2d55083f03bdab4cce1edfe4bd7ae2d7e653738c41a175921cb22c6
  - MD5: 0dcb4598d8ece253fc75dec23abe8e30
  - Link: https://drive.google.com/file/d/1kTc3fMFY7Oc-n_7wamELe6_ULorDWtWo/view?usp=drivesdk
- Manifesto: `manifesto-recontagem-2400-2500.json` — Link: https://drive.google.com/file/d/1fCnRn2tKlMWaQ7oyDfbV5YiU87VUYwgn/view?usp=drivesdk

### 2500–2600 bilhões de ordinais (recontagem)
- Ledger: `eventos-completos-2500-2600.csv.gz` — 993.256 linhas. 11.809.814 bytes
  - SHA-256: 761dc30b7f47982b1870dfb2590ab6f4266c110c772991875bebbfcba1452ff8
  - MD5: ecea59d68b77b96997c5767e0a4c9fd6
  - Link: https://drive.google.com/file/d/12S5MRhTdyV_BMNcsJA3ioZ2li6uxU6tU/view?usp=drivesdk
- Manifesto: `manifesto-recontagem-2500-2600.json` — Link: https://drive.google.com/file/d/1d3W29svc09oggoASTRa0hstE4s6jA36T/view?usp=drivesdk

### 2600–2700 bilhões de ordinais (recontagem)
- Ledger: `eventos-completos-2600-2700.csv.gz` — 1.465.478 linhas. 17.138.032 bytes
  - SHA-256: c8840342427220ffe3ed02fb92eca3fccf2532daa1ce2417b90238222d4b26d5
  - MD5: ed91625b20de1d471a30d84a9570249d
  - Link: https://drive.google.com/file/d/1U2_8wdtS1k4W9srcw0jJ0AzEwZ_gigUg/view?usp=drivesdk
- Manifesto: `manifesto-recontagem-2600-2700.json` — Link: https://drive.google.com/file/d/13STdFMdncjIPCGWWQHOl9Z106gO7r-Pm/view?usp=drivesdk

### 2700–2800 bilhões de ordinais (buracos)
- Ledger: `eventos-completos-buracos-2700-2800.csv.gz` — 3.049.054 linhas. 36.208.561 bytes
  - SHA-256: fcd7e0eabf5647d29146be3c68c5006b9bfdd9cd8458af2acf7233e6c06bff35
  - MD5: 77fc497417f2bac431f6d634c047e856
  - Link: https://drive.google.com/file/d/1KLub-RV8RJlI2jjliCqIS9Amd6G07-7A/view?usp=drivesdk
- Manifesto: `manifesto-buracos-2700-2800.json` — Link: https://drive.google.com/file/d/1legP_HHVb8zHubGXl_CF4ZrQ4Nn-1NgJ/view?usp=drivesdk

### 2800–2900 bilhões de ordinais (buracos)
- Ledger: `eventos-completos-buracos-2800-2900.csv.gz` — 434.416 linhas. 5.143.157 bytes
  - SHA-256: 1de0da07f54adba1a836cf6524c5785148dc95b2d3a020d955886f16201a8826
  - MD5: 5bf6dcc4924af7a589f75aaf644649f4
  - Link: https://drive.google.com/file/d/1B62TzRAcLoVAMN4dFWnfGrzSpcen_-P8/view?usp=drivesdk
- Manifesto: `manifesto-buracos-2800-2900.json` — Link: https://drive.google.com/file/d/1BOrwxDIdlln_1mRYLDZELV_Xullc1cEa/view?usp=drivesdk

### 2900–3000 bilhões de ordinais (buracos)
- Ledger: `eventos-completos-buracos-2900-3000.csv.gz` — 2.097.836 linhas. 24.958.527 bytes
  - SHA-256: 201573b1f6bc32d6e36647485197a6e49dea4b49d4154112e80a9bde221e1cc0
  - MD5: f61addf3989c201e098a6e663e3f3fe9
  - Link: https://drive.google.com/file/d/1yqz8e8JheeS1ZRuKJ49115qSKxDQxGuC/view?usp=drivesdk
- Manifesto: `manifesto-buracos-2900-3000.json` — Link: https://drive.google.com/file/d/1vCjRqPFV6wdbAw1Zhy-Wn_8ekuR7Raib/view?usp=drivesdk

Soma das linhas das 30 pernas listadas: 65.341.522 (inclui a sobreposição deliberada da perna 137–170 bilhões nas costuras; não é o total único de eventos).

## Limites declarados

- Divergências ±1 já conhecidas na tabela antiga de cortes, reproduzidas pela recontagem sem propagação e sem alteração na tabela: corte 143 bilhões (T1/T3) e corte 149 bilhões (T7/T9). Correção nas tabelas aguarda sim de Joel.
- O outro Drive de Joel (joelpetricalindo@gmail.com) não está conectado aqui e não foi varrido por Muse; a varredura dele relatada é da Zapia.
- Marcadores antigos `drive-pendente.json` em algumas pernas são históricos, superados pelo `drive-publicado.json` posterior; nada foi apagado sem lista aprovada.
- GitHub: relatórios gerais das corridas retirados em 2026-12-27 por ordem de Joel e substituídos por avisos declarando o buraco; estudos mantidos. Nada novo subiu ao GitHub nesta etapa.
- Corrida em Blocos é instrumento separado e o conserto do registro dela (5.176.254 pares simples de fechamento sem linha individual) ainda não rodou; é a próxima etapa ordenada, depois desta auditoria.
