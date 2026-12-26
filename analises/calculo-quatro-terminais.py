import json,re,math
import numpy as np
text=open('analises/saida-verificacao-mod10.txt').read()
m=re.search(r'ZEROS (\{.*\})',text)
allz=json.loads(m.group(1))
# characters mod10 at a=1,3,7,9, induced mod5 residues 1,3,2,4
chars={
 'chi1':np.array([1,-1j,1j,-1],dtype=complex),
 'chi2':np.array([1,-1,-1,1],dtype=complex),
 'chi3':np.array([1,1j,-1j,-1],dtype=complex),
}
mean=np.array([-1.,1.,1.,-1.])
coeffs=[] # each zero: vector C_a = conj(chi(a))/(1/2+i gamma)
for name,zs in allz.items():
    for g in zs:
        coeffs.append(np.conj(chars[name])/(0.5+1j*g))
coeffs=np.array(coeffs) # 120 x4
# tail covariance
btail=0.02050524060101468
cov_tail=np.zeros((4,4),dtype=complex)
for name in chars:
    ch=chars[name]
    cov_tail += btail*np.outer(np.conj(ch),ch)
cov_tail=cov_tail.real
print('cov_tail\n',cov_tail)
rng=np.random.default_rng(20261226)
N=2000000; chunk=100000
lead=np.zeros(4,dtype=np.int64); orders={}
pair=np.zeros((4,4),dtype=np.int64)
for start in range(0,N,chunk):
    n=min(chunk,N-start)
    theta=rng.uniform(0,2*np.pi,size=(n,len(coeffs)))
    # 2 Re[exp(i theta) * C]
    X=mean + 2*np.real(np.exp(1j*theta)@coeffs)
    X += rng.multivariate_normal(np.zeros(4),cov_tail,size=n)
    lead += np.bincount(np.argmax(X,axis=1),minlength=4)
    for a in range(4):
        for b in range(4):
            if a!=b: pair[a,b]+=np.sum(X[:,a]>X[:,b])
    idx=np.argsort(-X,axis=1)
    labels=np.array([1,3,7,9])
    for row in labels[idx]:
        key='>'.join(map(str,row)); orders[key]=orders.get(key,0)+1
print('N',N)
print('leadership',lead/N)
print('pair rows beat cols\n',pair/N)
for k,v in sorted(orders.items(),key=lambda kv:-kv[1]):
    print(k,v/N)
