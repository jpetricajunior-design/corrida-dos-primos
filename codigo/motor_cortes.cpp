// Motor de cortes 1B: peneira segmentada roda-30, estado por primo (sem divisao
// por segmento), conta terminais T1/T3/T7/T9 primo a primo em ordem.
// Uso single: prog ULTIMO T1 T3 T7 T9 ALVO_ORDINAL [ALVO...]
// Uso jobs:   prog --jobs jobs.json WORKER NWORSERS SAIDA.csv
// Saida: ordinal,ultimo_primo,T1,T3,T7,T9 por alvo atingido.
#include <bits/stdc++.h>
using namespace std;
static const int R[8]={1,7,11,13,17,19,23,29};
static const int TERM[8]={0,2,0,1,2,3,1,3}; // T1,T3,T7,T9
static int IDX[30];
static uint64_t K_BLOCKS=1ULL<<21; // blocos de 30 por segmento (env K_LOG2)

struct PrimeState{
  uint32_t p;
  int32_t step[8];
  int64_t i;      // proxima posicao relativa ao segmento atual
  uint8_t midx;   // indice do residuo de m
};
static vector<uint32_t> base_primes(uint64_t lim){
  vector<bool> comp(lim+1,false); vector<uint32_t> ps;
  for(uint64_t i=2;i<=lim;i++) if(!comp[i]){ ps.push_back((uint32_t)i); if(i*i<=lim) for(uint64_t j=i*i;j<=lim;j+=i) comp[j]=true; }
  return ps;
}
// template presieve 7,11,13: periodo 30030 em valor = 1001 blocos = 8008 posicoes
static vector<uint8_t> make_template(){
  vector<uint8_t> t(8008,0);
  for(int b=0;b<1001;b++) for(int j=0;j<8;j++){
    uint64_t v=(uint64_t)b*30+R[j];
    if(v%7==0||v%11==0||v%13==0) t[b*8+j]=1;
  }
  return t;
}
static vector<uint8_t> TMPL;

struct Result{ uint64_t ordinal, ultimo, T[4]; };

// Conta primos > ultimo ate atingir cada alvo (ordinais crescentes).
// cnt = contadores no ordinal inicial (= soma+2). Retorna resultados por alvo.
static vector<Result> run_job(uint64_t ultimo, uint64_t cnt[4], const vector<uint64_t>& alvos){
  uint64_t ordinal_ini=cnt[0]+cnt[1]+cnt[2]+cnt[3]+2;
  uint64_t delta_max=alvos.back()-ordinal_ini;
  uint64_t start_v=ultimo+1;
  uint64_t segL=(start_v/30)*30;
  uint64_t span=K_BLOCKS*30;
  uint64_t N=K_BLOCKS*8;
  double lg=log((double)ultimo);
  uint64_t est_span=(uint64_t)(delta_max*(lg+6.0))+span;
  uint64_t end_est=segL+est_span;
  auto bps=base_primes((uint64_t)sqrtl((long double)end_est)+1);
  vector<PrimeState> states;
  states.reserve(bps.size());
  for(uint32_t p: bps){
    if(p<17) continue;
    PrimeState st; st.p=p;
    // steps: avancar m para o proximo residuo coprimo
    for(int mi=0;mi<8;mi++){
      int gap=R[(mi+1)&7]-R[mi]; if(gap<=0) gap+=30;
      uint64_t dv=(uint64_t)p*gap;
      int rv=(int)(((uint64_t)(p%30)*R[mi])%30);
      int rv2=(int)((rv+dv)%30);
      st.step[mi]=(int32_t)(((rv+dv)/30)*8 + IDX[rv2]-IDX[rv]);
    }
    uint64_t m=max<uint64_t>(p,(start_v+p-1)/p);
    while(m%2==0||m%3==0||m%5==0) m++;
    uint64_t v=(uint64_t)p*m;
    st.i=(int64_t)(((v-segL)/30)*8+IDX[v%30]);
    st.midx=(uint8_t)IDX[m%30];
    states.push_back(st);
  }
  vector<uint8_t> seg(N);
  vector<Result> out;
  uint64_t cum=0; // primos contados apos ultimo
  size_t alvo_idx=0;
  uint64_t curL=segL;
  bool first=true;
  while(alvo_idx<alvos.size()){
    // inicializa com template (offset em blocos)
    uint64_t off_blocks=(curL/30)%1001;
    size_t off=(size_t)off_blocks*8;
    size_t done=0;
    while(done<N){
      size_t chunk=min<size_t>(N-done,8008-off);
      memcpy(seg.data()+done,TMPL.data()+off,chunk);
      done+=chunk; off=0;
    }
    // marca multiplos
    for(auto& st: states){
      int64_t i=st.i;
      if(i<(int64_t)N){
        uint8_t mi=st.midx;
        uint8_t* a=seg.data();
        while(i<(int64_t)N){
          a[i]=1;
          i+=st.step[mi];
          mi=(mi+1)&7;
        }
        st.midx=mi;
      }
      st.i=i-(int64_t)N;
    }
    if(first){
      // exclui valores <= ultimo
      for(uint64_t i=0;i<N;i++){
        uint64_t v=curL+(i/8)*30+R[i&7];
        if(v<=ultimo) seg[i]=1; else break;
      }
      first=false;
    }
    // conta terminais do segmento
    uint64_t seg_cnt[4]={0,0,0,0};
    {
      const uint8_t* a=seg.data();
      uint64_t c0=0,c1=0,c2=0,c3=0;
      for(uint64_t b=0;b<K_BLOCKS;b++){
        const uint8_t* q=a+b*8;
        c0+=!q[0]; c2+=!q[1]; c0+=!q[2]; c1+=!q[3];
        c2+=!q[4]; c3+=!q[5]; c1+=!q[6]; c3+=!q[7];
      }
      seg_cnt[0]=c0; seg_cnt[1]=c1; seg_cnt[2]=c2; seg_cnt[3]=c3;
    }
    uint64_t seg_total=seg_cnt[0]+seg_cnt[1]+seg_cnt[2]+seg_cnt[3];
    // alvos dentro deste segmento?
    while(alvo_idx<alvos.size() && cum+seg_total>=alvos[alvo_idx]-ordinal_ini){
      uint64_t need=alvos[alvo_idx]-ordinal_ini-cum; // primos a contar neste segmento
      uint64_t c[4]={cnt[0],cnt[1],cnt[2],cnt[3]};
      uint64_t seen=0, lastp=0;
      for(uint64_t i=0;i<N && seen<need;i++){
        if(!seg[i]){
          seen++;
          c[TERM[i&7]]++;
          lastp=curL+(i/8)*30+R[i&7];
        }
      }
      if(seen!=need){ fprintf(stderr,"ERRO interno seen!=need\n"); exit(3); }
      Result r; r.ordinal=alvos[alvo_idx]; r.ultimo=lastp;
      for(int t=0;t<4;t++) r.T[t]=c[t];
      out.push_back(r);
      alvo_idx++;
    }
    cum+=seg_total;
    for(int t=0;t<4;t++) cnt[t]+=seg_cnt[t];
    curL+=span;
    if(curL>end_est && alvo_idx<alvos.size()){
      // estimativa curta: estende (estados ja avancam segmento a segmento)
      end_est=curL+span*16;
    }
  }
  return out;
}

int main(int argc,char**argv){
  for(int i=0;i<30;i++) IDX[i]=-1;
  for(int j=0;j<8;j++) IDX[R[j]]=j;
  if(getenv("K_LOG2")) K_BLOCKS=1ULL<<atoi(getenv("K_LOG2"));
  TMPL=make_template();
  auto t0=chrono::steady_clock::now();
  if(argc>1 && string(argv[1])=="--jobs"){
    // jobs.json: [{"ordinal_ini":..,"ultimo":..,"T":[..],"cortes":[..]},...]
    // parse minimo por regex de numeros
    ifstream in(argv[2]); string s((istreambuf_iterator<char>(in)),istreambuf_iterator<char>());
    int worker=atoi(argv[3]), nworkers=atoi(argv[4]);
    FILE* out=fopen(argv[5],"w");
    fprintf(out,"corte_bilhoes,ordinal,ultimo_primo,T1,T3,T7,T9\n");
    struct Job{uint64_t ultimo; uint64_t T[4]; vector<uint64_t> cortes; uint64_t delta;};
    vector<Job> jobs;
    regex re(R"("ultimo":\s*(\d+),\s*"T":\s*\[\s*(\d+),\s*(\d+),\s*(\d+),\s*(\d+)\s*\],\s*"cortes":\s*\[([0-9,\s]+)\])");
    for(auto it=sregex_iterator(s.begin(),s.end(),re); it!=sregex_iterator(); ++it){
      auto m=*it; Job j; j.ultimo=stoull(m[1].str());
      for(int t=0;t<4;t++) j.T[t]=stoull(m[2+t].str());
      string cs=m[6].str(); stringstream ss(cs); string tok;
      while(getline(ss,tok,',')) if(tok.find_first_of("0123456789")!=string::npos) j.cortes.push_back(stoull(tok));
      uint64_t ord=j.T[0]+j.T[1]+j.T[2]+j.T[3]+2;
      j.delta=j.cortes.back()*1000000000ULL-ord;
      jobs.push_back(j);
    }
    sort(jobs.begin(),jobs.end(),[](const Job&a,const Job&b){return a.delta>b.delta;});
    int done=0;
    for(size_t idx=0;idx<jobs.size();idx++){
      if((int)(idx%nworkers)!=worker) continue;
      auto& j=jobs[idx];
      vector<uint64_t> alvos;
      for(auto c:j.cortes) alvos.push_back(c*1000000000ULL);
      uint64_t cnt[4]={j.T[0],j.T[1],j.T[2],j.T[3]};
      auto res=run_job(j.ultimo,cnt,alvos);
      for(size_t k=0;k<res.size();k++){
        fprintf(out,"%llu,%llu,%llu,%llu,%llu,%llu,%llu\n",
          (unsigned long long)j.cortes[k],(unsigned long long)res[k].ordinal,
          (unsigned long long)res[k].ultimo,
          (unsigned long long)res[k].T[0],(unsigned long long)res[k].T[1],
          (unsigned long long)res[k].T[2],(unsigned long long)res[k].T[3]);
      }
      fflush(out);
      done++;
      double el=chrono::duration<double>(chrono::steady_clock::now()-t0).count();
      fprintf(stderr,"worker %d job %d/%zu delta=%llu elapsed=%.1fs\n",worker,done,jobs.size(),
        (unsigned long long)j.delta,el);
    }
    fclose(out);
    return 0;
  }
  if(argc<7){ fprintf(stderr,"uso: prog ULTIMO T1 T3 T7 T9 ALVO...\n"); return 2; }
  uint64_t ultimo=strtoull(argv[1],nullptr,10);
  uint64_t cnt[4];
  for(int t=0;t<4;t++) cnt[t]=strtoull(argv[2+t],nullptr,10);
  vector<uint64_t> alvos;
  for(int i=6;i<argc;i++) alvos.push_back(strtoull(argv[i],nullptr,10));
  auto res=run_job(ultimo,cnt,alvos);
  for(auto&r:res)
    printf("ordinal=%llu ultimo=%llu T1=%llu T3=%llu T7=%llu T9=%llu soma_mais_2=%llu\n",
      (unsigned long long)r.ordinal,(unsigned long long)r.ultimo,
      (unsigned long long)r.T[0],(unsigned long long)r.T[1],
      (unsigned long long)r.T[2],(unsigned long long)r.T[3],
      (unsigned long long)(r.T[0]+r.T[1]+r.T[2]+r.T[3]+2));
  fprintf(stderr,"tempo_s=%.2f\n",chrono::duration<double>(chrono::steady_clock::now()-t0).count());
  return 0;
}
