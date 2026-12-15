// Corrida dos Primos - caca ao triplo 201, a partir do checkpoint 250B ordinais.
// Base: corrida_v2.cpp (peneira segmentada impar + presieve 3,5,7,11,13, paralela,
// escaneamento em ordem). Adaptacao: registra eventos de empate exato primo a primo.
// Triplo = exatamente 3 acumuladores iguais, quarto diferente. Quadruplo != triplo.
// Duplo-duplo: AABB T1=T3&T7=T9 | ABBA T1=T9&T3=T7 | ABAB T1=T7&T3=T9 (valores distintos).
// Uso: prog INICIO FIM EVENTOS_CSV THREADS T1 T3 T7 T9 [MODO_PARAR=1] [LIMITE_ORDINAL=0]
// MODO_PARAR: 0=nunca para em evento; 1=para no triplo ou quadruplo;
//             2=para so no quadruplo (triplo/duplo-duplo registra no CSV e segue).
// LIMITE_ORDINAL>0: para exatamente nesse ordinal, sem processar nenhum primo alem dele.
#include <bits/stdc++.h>
using namespace std;
static uint64_t cnt[10]={0}, ordinal=0, ultimo=0, primos_bloco=0;
static uint64_t n_triplo=0,n_quad=0,n_abba=0,n_aabb=0,n_abab=0,n_par_simples=0;
static FILE* out=nullptr;
static atomic<bool> parar{false};
static int modo_parar=1; // 0=nunca, 1=triplo/quadruplo, 2=so quadruplo
static bool parou_por_evento=false;
static uint64_t limite_ordinal=0; // 0 = sem limite
static inline void evento(const char* tipo,const char* padrao,uint64_t n){
 fprintf(out,"%s,%s,%llu,%llu,%llu,%llu,%llu,%llu\n",tipo,padrao,
  (unsigned long long)ordinal,(unsigned long long)n,
  (unsigned long long)cnt[1],(unsigned long long)cnt[3],
  (unsigned long long)cnt[7],(unsigned long long)cnt[9]);
 fflush(out);
}
static inline void registra_evento(uint64_t n){
 ordinal++; ultimo=n; primos_bloco++;
 int d=n%10; if(d!=5 && d!=2) cnt[d]++; // 2 e 5 fora dos contadores: soma = ordinal-2
 uint64_t a=cnt[1],b=cnt[3],c=cnt[7],e=cnt[9];
 bool ab=a==b, ac=a==c, ae=a==e, bc=b==c, be=b==e, ce=c==e;
 int eq=(ab?1:0)+(ac?1:0)+(ae?1:0)+(bc?1:0)+(be?1:0)+(ce?1:0);
 if(eq==0) return;
 if(eq==6){ n_quad++; evento("QUADRUPLO","T1=T3=T7=T9",n); if(modo_parar>=1){ parar=true; parou_por_evento=true; } return; }
 if(eq==3){ // exatamente tres iguais
   n_triplo++;
   if(ab&&ac) evento("TRIPLO","T1=T3=T7",n);
   else if(ab&&ae) evento("TRIPLO","T1=T3=T9",n);
   else if(ac&&ae) evento("TRIPLO","T1=T7=T9",n);
   else evento("TRIPLO","T3=T7=T9",n);
   if(modo_parar==1){ parar=true; parou_por_evento=true; }
   return;
 }
 if(eq==2){ // duplo-duplo, valores distintos (eq==6 ja tratado)
   if(ab&&ce){ n_aabb++; evento("DUPLO_DUPLO","AABB_T1=T3_T7=T9",n); }
   else if(ae&&bc){ n_abba++; evento("DUPLO_DUPLO","ABBA_T1=T9_T3=T7",n); }
   else if(ac&&be){ n_abab++; evento("DUPLO_DUPLO","ABAB_T1=T7_T3=T9",n); }
   else { fprintf(stderr,"ERRO classificacao eq=2 ordinal=%llu\n",(unsigned long long)ordinal); exit(3); }
   return;
 }
 if(eq==1){ n_par_simples++; return; }
 fprintf(stderr,"ERRO classificacao eq=%d ordinal=%llu\n",eq,(unsigned long long)ordinal); exit(3);
}
static inline void registra(uint64_t n){
 registra_evento(n);
 if(limite_ordinal>0 && ordinal>=limite_ordinal) parar=true;
}
int main(int argc,char**argv){
 if(argc<9){ fprintf(stderr,"uso: prog INICIO FIM CSV THREADS T1 T3 T7 T9 [MODO_PARAR]\n"); return 2; }
 uint64_t INICIO=strtoull(argv[1],nullptr,10), FIM=strtoull(argv[2],nullptr,10);
 const char* csv=argv[3]; int NTHREADS=atoi(argv[4]);
 cnt[1]=strtoull(argv[5],nullptr,10); cnt[3]=strtoull(argv[6],nullptr,10);
 cnt[7]=strtoull(argv[7],nullptr,10); cnt[9]=strtoull(argv[8],nullptr,10);
 if(argc>9) modo_parar=atoi(argv[9]);
 if(argc>10) limite_ordinal=strtoull(argv[10],nullptr,10);
 ordinal=cnt[1]+cnt[3]+cnt[7]+cnt[9]+2;
 uint64_t ordinal_ini=ordinal;
 if(limite_ordinal>0 && ordinal_ini>=limite_ordinal){
   fprintf(stderr,"ERRO limite_ordinal=%llu ja atingido ordinal_ini=%llu; nenhum primo processado\n",
    (unsigned long long)limite_ordinal,(unsigned long long)ordinal_ini);
   return 5;
 }
 out=fopen(csv,"w"); if(!out){perror("csv");return 2;}
 fprintf(out,"tipo,padrao,ordinal,primo,T1,T3,T7,T9\n");
 uint64_t lim=sqrtl((long double)FIM)+1; vector<bool> comp(lim+1,false); vector<uint32_t> base;
 for(uint64_t i=2;i<=lim;i++) if(!comp[i]){ base.push_back((uint32_t)i); if(i*i<=lim) for(uint64_t j=i*i;j<=lim;j+=i) comp[j]=true; }
 const uint64_t SEG_ODDS=1u<<21; const uint64_t SEG_SPAN=2*SEG_ODDS;
 uint64_t first_seg=(INICIO/SEG_SPAN)*SEG_SPAN;
 uint64_t nseg=(FIM-first_seg)/SEG_SPAN+1;
 const int BUF=32;
 struct Slot{ vector<uint8_t> data; uint64_t seg_idx=UINT64_MAX; bool ready=false; };
 vector<Slot> slots(BUF); for(auto&s:slots) s.data.assign(SEG_ODDS,0);
 mutex mu; condition_variable cv_ready,cv_free;
 atomic<uint64_t> next_idx{0};
 auto t0=chrono::steady_clock::now();
 vector<thread> workers;
 for(int t=0;t<NTHREADS;t++) workers.emplace_back([&]{
   while(!parar.load()){
     uint64_t idx=next_idx.fetch_add(1); if(idx>=nseg) break;
     uint64_t segL=first_seg+idx*SEG_SPAN, segH=min(FIM,segL+SEG_SPAN-1);
     uint64_t first=max<uint64_t>(segL|1ULL,3);
     Slot& slot=slots[idx%BUF];
     { unique_lock<mutex> lk(mu); cv_free.wait(lk,[&]{return !slot.ready||parar.load();}); if(parar.load()) return; }
     if(first<=segH){
       size_t n_odds=(segH-first)/2+1;
       static const vector<uint8_t> tmpl=[]{
         vector<uint8_t> t(15015,0);
         for(int k=0;k<15015;k++){int r=2*k+1; if(r%3==0||r%5==0||r%7==0||r%11==0||r%13==0)t[k]=1;}
         return t;}();
       size_t k0=(size_t)((first%30030)-1)/2; size_t done=0;
       while(done<n_odds){ size_t chunk=min(n_odds-done,15015-k0); memcpy(slot.data.data()+done,tmpl.data()+k0,chunk); done+=chunk; k0=0; }
       if(first<=13){ for(uint64_t v:{3ULL,5ULL,7ULL,11ULL,13ULL}) if(v>=first&&v<=segH) slot.data[(v-first)/2]=0; if(first==1) slot.data[0]=1; }
       for(uint32_t p32:base){ uint64_t p=p32; if(p<17) continue; uint64_t pp=p*p; if(pp>segH) break;
         uint64_t start=max(pp,(segL+p-1)/p*p); if(!(start&1)) start+=p;
         for(uint64_t j=start;j<=segH;j+=2*p) slot.data[(j-first)/2]=1; }
     }
     { lock_guard<mutex> lk(mu); slot.seg_idx=idx; slot.ready=true; }
     cv_ready.notify_all();
   }
 });
 if(INICIO<=2 && 2<=FIM && !parar.load()) registra(2);
 for(uint64_t idx=0;idx<nseg && !parar.load();idx++){
   Slot& slot=slots[idx%BUF];
   { unique_lock<mutex> lk(mu); cv_ready.wait(lk,[&]{return (slot.ready&&slot.seg_idx==idx)||parar.load();}); if(parar.load()) break; }
   uint64_t segL=first_seg+idx*SEG_SPAN, segH=min(FIM,segL+SEG_SPAN-1);
   uint64_t first=max<uint64_t>(segL|1ULL,3);
   if(first<=segH){ size_t n_odds=(segH-first)/2+1;
     for(size_t i=0;i<n_odds && !parar.load();i++) if(!slot.data[i]){ uint64_t n=first+2ULL*i; if(n>=INICIO) registra(n); } }
   { lock_guard<mutex> lk(mu); slot.ready=false; slot.seg_idx=UINT64_MAX; }
   cv_free.notify_all();
 }
 parar.store(parar.load()); // mantem estado p/ relatorio
 { lock_guard<mutex> lk(mu); } cv_free.notify_all(); cv_ready.notify_all();
 // se parou no triplo, libera workers presos
 if(n_triplo>0||n_quad>0){ parar.store(true); cv_free.notify_all(); cv_ready.notify_all(); }
 for(auto&w:workers) w.join();
 fclose(out);
 double s=chrono::duration<double>(chrono::steady_clock::now()-t0).count();
 uint64_t soma=cnt[1]+cnt[3]+cnt[7]+cnt[9];
 int invariante=(soma+2==ordinal)?1:0;
 printf("inicio=%llu fim=%llu ordinal_ini=%llu ordinal=%llu ultimo=%llu primos_bloco=%llu T1=%llu T3=%llu T7=%llu T9=%llu soma_mais_2_igual_ordinal=%d triplos=%llu quadruplos=%llu dd_abba=%llu dd_aabb=%llu dd_abab=%llu pares_simples=%llu event_ties_bloco=%llu tempo_s=%.1f threads=%d parou_evento=%d limite_ordinal=%llu parou_limite=%d\n",
  (unsigned long long)INICIO,(unsigned long long)FIM,(unsigned long long)ordinal_ini,
  (unsigned long long)ordinal,(unsigned long long)ultimo,(unsigned long long)primos_bloco,
  (unsigned long long)cnt[1],(unsigned long long)cnt[3],(unsigned long long)cnt[7],(unsigned long long)cnt[9],
  invariante,(unsigned long long)n_triplo,(unsigned long long)n_quad,
  (unsigned long long)n_abba,(unsigned long long)n_aabb,(unsigned long long)n_abab,
  (unsigned long long)n_par_simples,
  (unsigned long long)(n_par_simples+n_abba+n_aabb+n_abab+n_triplo+n_quad),
  s,NTHREADS,parou_por_evento?1:0,
  (unsigned long long)limite_ordinal,
  (limite_ordinal>0&&ordinal>=limite_ordinal)?1:0);
 return invariante?0:4;
}
