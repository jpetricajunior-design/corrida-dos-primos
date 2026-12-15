#!/usr/bin/env python3
"""Corrida dos Primos: fechar 300B ordinais apos o triplo 201.
Blocos de 5 bilhoes em VALOR (desde bloco 14; antes 25B/100B). Estado retomavel em estado.json (escrita
atomica apos cada bloco). Triplo 201 ja achado no ordinal 278.589.947.654
(registro em estado["triplo_201"], preservado, nunca sobrescrito); em
2026-12-14 22:22 Joel mandou "Fecha os 300 bilhoes e descansa".
Retoma do proximo primo apos o triplo 201, sem recontar e sem pular primo,
registra qualquer triplo novo (202+), quadruplo ou duplo-duplo no caminho
em estado["eventos_pos_201"] e nos CSVs de bloco, e para exatamente no
ordinal LIMITE_ORDINAL=300.000.000.000, sem passar. Motor em modo 2:
triplo/duplo-duplo registra e segue; quadruplo para o bloco na hora para
reporte imediato (a vigia reporta e retoma ate fechar 300B).
Uso: python3 runner_triplo201.py [max_blocos]   (0 = sem limite)
"""
import json, os, subprocess, sys, time, datetime

BASE = os.path.dirname(os.path.abspath(__file__))
BIN = os.path.join(BASE, "corrida_triplo201")
ESTADO = os.path.join(BASE, "estado.json")
LOG = os.path.join(BASE, "runner.log")
BLOCO_VALOR = 5_000_000_000  # reduzido 2026-12-14 noite: reinicios/limpeza de sessao matavam runner; checkpoint ~30s, sob systemd (corrida-300b.service)
THREADS = 4
LIMITE_ORDINAL = 300_000_000_000

INICIAL = {
    "descricao": "Caca ao triplo 201; inicio no checkpoint validado 250B ordinais",
    "ordinal_completo": 250_000_000_000,
    "ultimo_primo": 7_139_717_438_957,
    "proximo_inicio_valor": 7_139_717_438_958,
    "T1": 62_499_964_873, "T3": 62_500_020_190,
    "T7": 62_500_051_691, "T9": 62_499_963_244,
    "triplos_acumulados": 200,
    "quadruplos_acumulados": 0,
    "event_ties_acumulados": 19_715_619,
    "blocos_completos": 0,
    "limite_ordinal": LIMITE_ORDINAL,
    "limite_atingido": False,
    "triplo_201": None,
    "atualizado_em": None,
}

def log(msg):
    linha = f"{datetime.datetime.now().isoformat(timespec='seconds')} {msg}"
    print(linha, flush=True)
    with open(LOG, "a") as f:
        f.write(linha + "\n")

def salvar(estado):
    estado["atualizado_em"] = datetime.datetime.now().isoformat(timespec="seconds")
    tmp = ESTADO + ".tmp"
    with open(tmp, "w") as f:
        json.dump(estado, f, indent=2)
    os.replace(tmp, ESTADO)

def main():
    max_blocos = int(sys.argv[1]) if len(sys.argv) > 1 else 0
    if os.path.exists(ESTADO):
        estado = json.load(open(ESTADO))
        log(f"retomando estado: ordinal={estado['ordinal_completo']} proximo_inicio={estado['proximo_inicio_valor']} triplos={estado['triplos_acumulados']}")
    else:
        estado = dict(INICIAL)
        salvar(estado)
        log("estado inicial criado a partir do checkpoint 250B")
    assert estado["T1"]+estado["T3"]+estado["T7"]+estado["T9"] == estado["ordinal_completo"]-2, "invariante inicial falhou"
    estado["limite_ordinal"] = LIMITE_ORDINAL
    estado.setdefault("limite_atingido", estado["ordinal_completo"] >= LIMITE_ORDINAL)
    estado.setdefault("eventos_pos_201", [])
    estado["fase"] = "fechar_300b_pos_triplo_201"
    if estado.get("triplo_201"):
        log(f"triplo 201 ja registrado e preservado: {estado['triplo_201']}; "
            f"retomando pos-201 para fechar {LIMITE_ORDINAL} ordinais")
    if estado["ordinal_completo"] >= LIMITE_ORDINAL:
        estado["limite_atingido"] = True
        salvar(estado)
        log(f"LIMITE ATINGIDO ordinal={estado['ordinal_completo']} ultimo_primo={estado['ultimo_primo']} "
            f"T1={estado['T1']} T3={estado['T3']} T7={estado['T7']} T9={estado['T9']} triplos={estado['triplos_acumulados']}")
        return
    feitos = 0
    while max_blocos == 0 or feitos < max_blocos:
        inicio = estado["proximo_inicio_valor"]
        fim = inicio + BLOCO_VALOR - 1
        n = estado["blocos_completos"] + 1
        eventos = os.path.join(BASE, f"eventos_bloco_{n:04d}_{inicio}_{fim}.csv")
        # modo 2: triplo/duplo-duplo registra no CSV e segue; quadruplo para na hora
        cmd = [BIN, str(inicio), str(fim), eventos, str(THREADS),
               str(estado["T1"]), str(estado["T3"]), str(estado["T7"]), str(estado["T9"]), "2",
               str(LIMITE_ORDINAL)]
        log(f"bloco {n}: valor {inicio}..{fim} ordinal_ini={estado['ordinal_completo']} limite_ordinal={LIMITE_ORDINAL}")
        t0 = time.time()
        r = subprocess.run(cmd, capture_output=True, text=True)
        dt = time.time() - t0
        log(f"bloco {n} rc={r.returncode} parede={dt:.1f}s saida: {r.stdout.strip()}")
        if r.stderr.strip():
            log(f"bloco {n} stderr: {r.stderr.strip()}")
        if r.returncode != 0:
            log("ERRO: bloco nao contado; estado permanece no ultimo checkpoint valido")
            sys.exit(1)
        kv = dict(p.split("=", 1) for p in r.stdout.split() if "=" in p)
        # verificacoes de continuidade
        assert int(kv["ordinal_ini"]) == estado["ordinal_completo"]
        assert int(kv["soma_mais_2_igual_ordinal"]) == 1
        assert int(kv["ordinal"]) == estado["ordinal_completo"] + int(kv["primos_bloco"])
        assert int(kv["limite_ordinal"]) == LIMITE_ORDINAL
        assert int(kv["ordinal"]) <= LIMITE_ORDINAL, "passou do limite de ordinal"
        estado["ordinal_completo"] = int(kv["ordinal"])
        estado["ultimo_primo"] = int(kv["ultimo"])
        estado["T1"], estado["T3"] = int(kv["T1"]), int(kv["T3"])
        estado["T7"], estado["T9"] = int(kv["T7"]), int(kv["T9"])
        estado["triplos_acumulados"] += int(kv["triplos"])
        estado["quadruplos_acumulados"] += int(kv["quadruplos"])
        estado["event_ties_acumulados"] += int(kv["event_ties_bloco"])
        estado["blocos_completos"] = n
        estado["proximo_inicio_valor"] = int(kv["ultimo"]) + 1 if kv["parou_evento"] == "1" or kv["parou_limite"] == "1" else fim + 1
        estado["limite_atingido"] = estado["ordinal_completo"] >= LIMITE_ORDINAL
        assert estado["T1"]+estado["T3"]+estado["T7"]+estado["T9"] == estado["ordinal_completo"]-2, \
            "invariante soma=ordinal-2 falhou no checkpoint"
        # registra eventos pos-201 (triplo 202+, quadruplo, duplo-duplo) sem
        # tocar em estado["triplo_201"] nem no CSV do bloco 9
        linhas = [l for l in open(eventos).read().strip().splitlines()[1:] if l.strip()]
        ja = {(e["arquivo_eventos"], e["linha"]) for e in estado["eventos_pos_201"]}
        novos = []
        for l in linhas:
            chave = (os.path.basename(eventos), l)
            if chave not in ja:
                reg = {"arquivo_eventos": os.path.basename(eventos), "linha": l}
                estado["eventos_pos_201"].append(reg)
                novos.append(reg)
        salvar(estado)
        feitos += 1
        if novos:
            log(f"EVENTOS POS-201 no bloco {n}: {novos}")
        log(f"checkpoint bloco {n}: ordinal={estado['ordinal_completo']} ultimo_primo={estado['ultimo_primo']} "
            f"T1={estado['T1']} T3={estado['T3']} T7={estado['T7']} T9={estado['T9']} "
            f"triplos={estado['triplos_acumulados']} quadruplos={estado['quadruplos_acumulados']} "
            f"eventos_pos_201={len(estado['eventos_pos_201'])}")
        if int(kv["quadruplos"]) > 0 and not estado["limite_atingido"]:
            log(f"QUADRUPLO ENCONTRADO no bloco {n}: {novos}; runner para aqui para "
                f"reporte imediato; retomar do checkpoint ordinal={estado['ordinal_completo']} "
                f"proximo_inicio={estado['proximo_inicio_valor']} para fechar {LIMITE_ORDINAL}")
            return
        if estado["limite_atingido"]:
            log(f"LIMITE ATINGIDO ordinal={estado['ordinal_completo']} ultimo_primo={estado['ultimo_primo']} "
                f"T1={estado['T1']} T3={estado['T3']} T7={estado['T7']} T9={estado['T9']} "
                f"triplos={estado['triplos_acumulados']} quadruplos={estado['quadruplos_acumulados']} "
                f"eventos_pos_201={len(estado['eventos_pos_201'])}")
            return

if __name__ == "__main__":
    main()
