#!/usr/bin/env python3
# Runner perna 600B->700B ordinais. Retomavel do estado.json (ultimo corte).
# Antes de retomar, trunca eventos/cortes/relatorios alem do ordinal do estado
# (evita duplicar evento/corte de bilhao interrompido).
import json, os, re, subprocess, sys, time
BASE=os.path.dirname(os.path.abspath(__file__))
MOTOR=os.path.join(BASE,"motor_perna")
ESTADO=os.path.join(BASE,"estado.json")
ALVO=700_000_000_000
INICIAL=dict(ordinal=600_000_000_000,ultimo_primo=17680139794171,
  T1=149999943067,T3=150000027206,T7=150000058865,T9=149999970860,
  ultimo_triplo_ordinal=308379608985,
  trecho_pares=[0]*6,trecho_dd=dict(abba=0,aabb=0,abab=0),
  trecho_triplos_padrao=[0]*4,trecho_quadruplos=0)
def truncar(e):
    ord_e=e["ordinal"]
    # eventos: manter ordinal<=ord_e
    p=os.path.join(BASE,"eventos-600-700.csv")
    if os.path.exists(p):
        linhas=open(p).read().splitlines()
        keep=[linhas[0]]+[l for l in linhas[1:] if l and int(l.split(",")[2])<=ord_e]
        open(p,"w").write("\n".join(keep)+"\n")
    # cortes: manter ordinal<=ord_e
    p=os.path.join(BASE,"cortes-601-700.csv")
    if os.path.exists(p):
        linhas=open(p).read().splitlines()
        keep=[linhas[0]]+[l for l in linhas[1:] if l and int(l.split(",")[1])<=ord_e]
        open(p,"w").write("\n".join(keep)+"\n" if len(keep)>1 else keep[0]+"\n")
    # relatorios: truncar a partir do primeiro corte > ord_e
    p=os.path.join(BASE,"relatorios-1b.md")
    if os.path.exists(p):
        txt=open(p).read()
        partes=re.split(r"(?=## Corte \d+B ordinais)",txt)
        keep=[]
        for parte in partes:
            m=re.match(r"## Corte (\d+)B ordinais",parte)
            if m and int(m.group(1))*1_000_000_000>ord_e:
                break
            keep.append(parte)
        open(p,"w").write("".join(keep))
def main():
    e=json.load(open(ESTADO)) if os.path.exists(ESTADO) else dict(INICIAL)
    if e["ordinal"]>=ALVO:
        print(f"ja concluido ordinal={e['ordinal']}",flush=True); return 0
    truncar(e)
    dd=e["trecho_dd"]
    cmd=[MOTOR,str(e["ultimo_primo"]),str(e["T1"]),str(e["T3"]),str(e["T7"]),str(e["T9"]),
         str(ALVO),BASE,str(e["ultimo_triplo_ordinal"])] \
        +[str(x) for x in e["trecho_pares"]] \
        +[str(dd["abba"]),str(dd["aabb"]),str(dd["abab"])] \
        +[str(x) for x in e["trecho_triplos_padrao"]] \
        +[str(e["trecho_quadruplos"]),"2"]
    print(time.strftime("%Y-%m-%dT%H:%M:%S")," ".join(cmd),flush=True)
    with open(os.path.join(BASE,"motor.log"),"a") as log:
        r=subprocess.run(cmd,stdout=log,stderr=subprocess.STDOUT)
    print(time.strftime("%Y-%m-%dT%H:%M:%S"),f"motor rc={r.returncode}",flush=True)
    if r.returncode!=0:
        return r.returncode
    e=json.load(open(ESTADO))
    assert e["ordinal"]==ALVO, e
    assert e["T1"]+e["T3"]+e["T7"]+e["T9"]+2==ALVO
    print("CONCLUIDO",json.dumps(e),flush=True)
    return 0
if __name__=="__main__":
    sys.exit(main())
