#include <bits/stdc++.h>
using namespace std;
struct Cnt{long long a19=0,a91=0,a11=0,a99=0;};
int main(int argc,char**argv){
 long long L=atoll(argv[1]), N=L+atoll(argv[2]), lim=sqrt((long double)N)+1;
 vector<bool> sm(lim+1,true); vector<int> pr;
 for(long long i=2;i<=lim;i++) if(sm[i]){pr.push_back(i); if(i*i<=lim) for(long long j=i*i;j<=lim;j+=i) sm[j]=false;}
 const long long SEG=1<<20; vector<char> is(SEG);
 Cnt raw,in,bo; map<int,Cnt> cand; map<int,long long> ncand;
 int prevd=-1; bool prevClose=false, started=false; int mask=0; long long blen=0; Cnt bc;
 auto add=[&](Cnt&c,int a,int b){ if(a==1&&b==9)c.a19++; if(a==9&&b==1)c.a91++; if(a==1&&b==1)c.a11++; if(a==9&&b==9)c.a99++; };
 auto bit=[&](int d){return d==1?1:d==3?2:d==7?4:8;};
 long long blocks=0,npr=0;
 for(long long low=L;low<=N;low+=SEG){ long long high=min(low+SEG-1,N); fill(is.begin(),is.end(),1);
  for(int p:pr){ long long pp=p; if(pp*pp>high)break; long long s=max(pp*pp,((low+pp-1)/pp)*pp); for(long long j=s;j<=high;j+=pp)is[j-low]=0;}
  for(long long x=low;x<=high;x++) if(is[x-low]&&x!=2&&x!=5){int d=x%10;npr++;
   bool border=prevClose;
   if(prevd!=-1&&started){ add(raw,prevd,d); if(border)add(bo,prevd,d); else {add(in,prevd,d); add(bc,prevd,d);} }
   if(border){mask=0;blen=0;bc=Cnt();}
   mask|=bit(d); blen++; prevClose=false;
   if(mask==15){ if(started){blocks++; for(int t:{30,35,40,45,50}) if(blen>=t){ncand[t]++; cand[t].a19+=bc.a19;cand[t].a91+=bc.a91;cand[t].a11+=bc.a11;cand[t].a99+=bc.a99;}} started=true; prevClose=true; }
   prevd=d;
  }
 }
 auto show=[&](string s,Cnt c,long long n=-1){printf("%s n=%lld 19=%lld 91=%lld logR=%.6f diag11=%lld diag99=%lld\n",s.c_str(),n,c.a19,c.a91,log((double)c.a19/c.a91),c.a11,c.a99);};
 printf("L=%lld N=%lld primes=%lld blocks=%lld\n",L,N,npr,blocks);
 show("bruta",raw);show("bloco",in);show("borda",bo);
 for(int t:{30,35,40,45,50}) show("cand>="+to_string(t),cand[t],ncand[t]);
}
