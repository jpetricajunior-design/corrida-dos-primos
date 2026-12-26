import mpmath as mp
from scipy.optimize import brentq
from scipy.special import j0
from scipy.integrate import quad
import numpy as np, math, time, json
mp.mp.dps=15
chars={
 'chi1':[1,1j,-1j,-1], # a=1..4 mod5, chi(2)=i
 'chi2':[1,-1,-1,1],
 'chi3':[1,-1j,1j,-1],
}
parity={'chi1':1,'chi2':0,'chi3':1}
# diffs for mod10 classes 3 vs1: residues mod5 are 3 and1
diffs={'chi1':-1j-1,'chi2':-2,'chi3':1j-1}
def Lval(name,t):
    s=mp.mpf('0.5')+1j*mp.mpf(str(t)); total=mp.mpc(0)
    for a,ch in enumerate(chars[name],1):
        total += mp.mpc(ch.real,ch.imag)*mp.zeta(s,mp.mpf(a)/5)
    return mp.mpf(5)**(-s)*total
def root_number(name):
    tau=sum(mp.mpc(chars[name][a-1].real,chars[name][a-1].imag)*mp.e**(2j*mp.pi*a/5) for a in range(1,5))
    return tau/((1j**parity[name])*mp.sqrt(5))
def Zval(name,t):
    s=mp.mpf('0.5')+1j*mp.mpf(str(t)); a=parity[name]
    F=(mp.mpf(5)/mp.pi)**((s+a)/2)*mp.gamma((s+a)/2)*Lval(name,t)
    return float((F/mp.sqrt(root_number(name))).real)
for name in chars: print(name,'W',root_number(name),'Z0',Zval(name,0))
def find_zeros(name,T=80,step=0.05):
    ts=np.arange(0,T+1e-9,step); vals=[]
    for t in ts: vals.append(Zval(name,float(t)))
    zeros=[]
    for i in range(len(ts)-1):
        if vals[i]==0 or vals[i]*vals[i+1]<0:
            z=brentq(lambda x:Zval(name,x),float(ts[i]),float(ts[i+1]),xtol=1e-11)
            zeros.append(z)
    return zeros
allz={}
for name in chars:
    st=time.time(); z=find_zeros(name,80,0.05); allz[name]=z
    print(name,len(z),'first',z[:8],'last',z[-3:],'sec',round(time.time()-st,1),flush=True)
print('ZEROS',json.dumps(allz))
Vtotal=1.43911
for T in [30,50,80]:
    ks=[]; V=0
    for name,zs in allz.items():
        d=abs(diffs[name])
        for g in zs:
            if g<=T: ks.append(2*d/math.sqrt(.25+g*g)); V+=2*d*d/(.25+g*g)
    ks=np.array(ks); tail=max(Vtotal-V,0)
    def integrand(t,tv):
        if t==0: return 2.0
        phi=np.exp(2j*t)*np.prod(j0(ks*t))*math.exp(-tv*t*t/2)
        return phi.imag/t
    for label,tv in [('raw',0),('gauss-tail',tail)]:
        val,err=quad(lambda t:integrand(t,tv),0,80,limit=500,epsabs=1e-10,epsrel=1e-10)
        print('T',T,label,'nzeros',len(ks),'V',V,'tail',tail,'delta',.5+val/math.pi,'err',err)
print('VERIFY')
for name,zs in allz.items():
    print(name,'count80',len(zs),'expected approx',80/(2*math.pi)*math.log(5*80/(2*math.pi))-80/(2*math.pi))
def tail_b(T=80):
    # both signs, density per sign
    return 2*mp.quad(lambda g:(mp.log(5*g/(2*mp.pi))/(2*mp.pi))/(mp.mpf('.25')+g*g),[T,mp.inf])
tb=float(tail_b())
b1=sum(1/(.25+g*g) for g in allz['chi1']+allz['chi3'])+tb
b3=b1
b2=2*sum(1/(.25+g*g) for g in allz['chi2'])+tb
print('tail_b',tb,'b1',b1,'b2',b2,'b3',b3)
print('V opposite from b',2*b1+4*b2+2*b3)
print('V same from b',4*b1+0*b2+4*b3)
