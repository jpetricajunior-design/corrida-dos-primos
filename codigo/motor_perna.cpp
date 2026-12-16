// Motor perna 500B->600B ordinais: peneira roda-30 (presieve 7,11,13,17,19),
// 2 threads de peneira em lotes de segmentos + varredura em ordem primo a primo
// com salto de trecho provado (se min|diferenca entre contadores| > ganho maximo
// do trecho, nenhum empate pode ocorrer dentro dele; senao varre primo a primo).
// Registra: 14 tipos de empate por padrao (pares simples contados por padrao;
// duplo-duplos/triplos/quadruplo listados em eventos), corte exato a cada 1B,
// relatorio por bilhao, estado retomavel a cada corte.
// Valido para inicio grande (>> primos da presieve). Uso:
// prog ULTIMO T1 T3 T7 T9 ALVO_ORDINAL OUTDIR ULTIMO_TRIPLO_ORDINAL
//      PARES6(6) DD_ABBA DD_AABB DD_ABAB TRIPLOS4(4) QUAD [NTHREADS_PENEIRA]
#include <bits/stdc++.h>
using namespace std;
static const int R[8]={1,7,11,13,17,19,23,29};
static const int TERM[8]={0,2,0,1,2,3,1,3}; // posicao->0:T1 1:T3 2:T7 3:T9
static int IDX[30];
static const uint64_t K_BLOCKS=1ULL<<17;          // blocos de 30 por segmento
static const uint64_t SEG_N=K_BLOCKS*8;           // posicoes por segmento
static const uint64_t SEG_SPAN=K_BLOCKS*30;       // valor por segmento
static const uint64_t CHUNK_BLOCKS=1024;          // trecho p/ salto provado
// presieve 7,11,13,17,19: periodo em valor 30*7*11*13*17*19=9699690
static const uint64_t TMPL_BLOCKS=323323;         // 9699690/30
static vector<uint8_t> TMPL;
static vector<uint8_t> make_template(){
  vector<uint8_t> t(TMPL_BLOCKS*8,0);
  for(uint64_t b=0;b<TMPL_BLOCKS;b++) for(int j=0;j<8;j++){
    uint64_t v=b*30+R[j];
    if(v%7==0||v%11==0||v%13==0||v%17==0||v%19==0) t[b*8+j]=1;
  }
  return t;
}
struct PrimeState{ uint32_t p; int32_t step[8]; int64_t i; uint8_t midx; };
static vector<uint32_t> base_primes(uint64_t lim){
  vector<bool> comp(lim+1,false); vector<uint32_t> ps;
  for(uint64_t i=2;i<=lim;i++) if(!comp[i]){ ps.push_back((uint32_t)i); if(i*i<=lim) for(uint64_t j=i*i;j<=lim;j+=i) comp[j]=true; }
  return ps;
}
// estado global da varredura
static uint64_t cnt[4], ordinal_g, ultimo_g, alvo_g, proximo_corte;
static uint64_t pares[6]={0}; // T1T3,T1T7,T1T9,T3T7,T3T9,T7T9
static uint64_t dd_abba=0,dd_aabb=0,dd_abab=0,quad=0;
static uint64_t triplos_pat[4]={0}; // T1T3T7,T1T3T9,T1T7T9,T3T7T9
static uint64_t ultimo_triplo_ord=0;
static string outdir;
static FILE* fev=nullptr;
static atomic<bool> parar{false};
static chrono::steady_clock::time_point t_inicio;
static const char* TN[4]={"T1","T3","T7","T9"};

static uint64_t soma_pares(){ uint64_t s=0; for(auto x:pares)s+=x; return s; }
static uint64_t soma_triplos(){ uint64_t s=0; for(auto x:triplos_pat)s+=x; return s; }

static void salvar_estado(){
  string tmp=outdir+"/estado.json.tmp", dst=outdir+"/estado.json";
  FILE* f=fopen(tmp.c_str(),"w");
  fprintf(f,"{\n \"ordinal\": %llu,\n \"ultimo_primo\": %llu,\n \"proximo_inicio_valor\": %llu,\n",
    (unsigned long long)ordinal_g,(unsigned long long)ultimo_g,(unsigned long long)(ultimo_g+1));
  fprintf(f," \"T1\": %llu, \"T3\": %llu, \"T7\": %llu, \"T9\": %llu,\n",
    (unsigned long long)cnt[0],(unsigned long long)cnt[1],(unsigned long long)cnt[2],(unsigned long long)cnt[3]);
  fprintf(f," \"alvo_ordinal\": %llu,\n \"ultimo_triplo_ordinal\": %llu,\n",
    (unsigned long long)alvo_g,(unsigned long long)ultimo_triplo_ord);
  fprintf(f," \"trecho_pares\": [%llu,%llu,%llu,%llu,%llu,%llu],\n",
    (unsigned long long)pares[0],(unsigned long long)pares[1],(unsigned long long)pares[2],
    (unsigned long long)pares[3],(unsigned long long)pares[4],(unsigned long long)pares[5]);
  fprintf(f," \"trecho_dd\": {\"abba\": %llu, \"aabb\": %llu, \"abab\": %llu},\n",
    (unsigned long long)dd_abba,(unsigned long long)dd_aabb,(unsigned long long)dd_abab);
  fprintf(f," \"trecho_triplos_padrao\": [%llu,%llu,%llu,%llu],\n \"trecho_quadruplos\": %llu,\n",
    (unsigned long long)triplos_pat[0],(unsigned long long)triplos_pat[1],
    (unsigned long long)triplos_pat[2],(unsigned long long)triplos_pat[3],(unsigned long long)quad);
  fprintf(f," \"trecho_event_ties\": %llu\n}\n",
    (unsigned long long)(soma_pares()+dd_abba+dd_aabb+dd_abab+soma_triplos()+quad));
  fflush(f); fsync(fileno(f)); fclose(f);
  rename(tmp.c_str(),dst.c_str());
}
// acumulados no corte anterior (p/ empates do bilhao)
static uint64_t ant_pares[6]={0},ant_dd[3]={0},ant_trip[4]={0},ant_quad=0;
static void registrar_corte(){
  // ordem, lider, amplitude, miolo (2o-4o)
  int ord_idx[4]={0,1,2,3};
  sort(ord_idx,ord_idx+4,[&](int a,int b){return cnt[a]>cnt[b];});
  uint64_t amp=cnt[ord_idx[0]]-cnt[ord_idx[3]];
  uint64_t miolo=cnt[ord_idx[1]]-cnt[ord_idx[3]];
  uint64_t margem=cnt[ord_idx[0]]-cnt[ord_idx[1]];
  double el=chrono::duration<double>(chrono::steady_clock::now()-t_inicio).count();
  // CSV de cortes
  string csv=outdir+"/cortes-501-600.csv";
  bool novo=access(csv.c_str(),F_OK)!=0;
  FILE* f=fopen(csv.c_str(),"a");
  if(novo) fprintf(f,"corte_bilhoes,ordinal,ultimo_primo,T1,T3,T7,T9,soma_mais_2,fonte\n");
  fprintf(f,"%llu,%llu,%llu,%llu,%llu,%llu,%llu,%llu,perna 500-600 motor_perna 2026-12-16\n",
    (unsigned long long)(ordinal_g/1000000000ULL),(unsigned long long)ordinal_g,
    (unsigned long long)ultimo_g,(unsigned long long)cnt[0],(unsigned long long)cnt[1],
    (unsigned long long)cnt[2],(unsigned long long)cnt[3],
    (unsigned long long)(cnt[0]+cnt[1]+cnt[2]+cnt[3]+2));
  fflush(f); fsync(fileno(f)); fclose(f);
  // relatorio do bilhao
  string md=outdir+"/relatorios-1b.md";
  f=fopen(md.c_str(),"a");
  fprintf(f,"## Corte %lluB ordinais\n\n",(unsigned long long)(ordinal_g/1000000000ULL));
  fprintf(f,"- ordinal=%llu ultimo_primo=%llu\n",(unsigned long long)ordinal_g,(unsigned long long)ultimo_g);
  fprintf(f,"- T1=%llu T3=%llu T7=%llu T9=%llu soma_mais_2=%llu\n",
    (unsigned long long)cnt[0],(unsigned long long)cnt[1],(unsigned long long)cnt[2],
    (unsigned long long)cnt[3],(unsigned long long)(cnt[0]+cnt[1]+cnt[2]+cnt[3]+2));
  fprintf(f,"- ordem=%s>%s>%s>%s lider=%s margem=%llu amplitude=%llu miolo=%llu\n",
    TN[ord_idx[0]],TN[ord_idx[1]],TN[ord_idx[2]],TN[ord_idx[3]],TN[ord_idx[0]],
    (unsigned long long)margem,(unsigned long long)amp,(unsigned long long)miolo);
  fprintf(f,"- empates_no_bilhao: pares_simples=%llu (T1=T3 %llu, T1=T7 %llu, T1=T9 %llu, T3=T7 %llu, T3=T9 %llu, T7=T9 %llu) dd_abba=%llu dd_aabb=%llu dd_abab=%llu triplos=%llu quadruplos=%llu\n",
    (unsigned long long)(soma_pares()-(ant_pares[0]+ant_pares[1]+ant_pares[2]+ant_pares[3]+ant_pares[4]+ant_pares[5])),
    (unsigned long long)(pares[0]-ant_pares[0]),(unsigned long long)(pares[1]-ant_pares[1]),
    (unsigned long long)(pares[2]-ant_pares[2]),(unsigned long long)(pares[3]-ant_pares[3]),
    (unsigned long long)(pares[4]-ant_pares[4]),(unsigned long long)(pares[5]-ant_pares[5]),
    (unsigned long long)(dd_abba-ant_dd[0]),(unsigned long long)(dd_aabb-ant_dd[1]),
    (unsigned long long)(dd_abab-ant_dd[2]),
    (unsigned long long)(soma_triplos()-(ant_trip[0]+ant_trip[1]+ant_trip[2]+ant_trip[3])),
    (unsigned long long)(quad-ant_quad));
  fprintf(f,"- empates_trecho_acumulado: pares=%llu dd=%llu triplos=%llu quadruplos=%llu event_ties=%llu\n",
    (unsigned long long)soma_pares(),(unsigned long long)(dd_abba+dd_aabb+dd_abab),
    (unsigned long long)soma_triplos(),(unsigned long long)quad,
    (unsigned long long)(soma_pares()+dd_abba+dd_aabb+dd_abab+soma_triplos()+quad));
  fprintf(f,"- deserto_desde_ultimo_triplo=%llu ordinais (ultimo_triplo_ordinal=%llu)\n",
    (unsigned long long)(ordinal_g-ultimo_triplo_ord),(unsigned long long)ultimo_triplo_ord);
  fprintf(f,"- tempo_decorrido_s=%.1f\n\n",el);
  fflush(f); fsync(fileno(f)); fclose(f);
  for(int i=0;i<6;i++)ant_pares[i]=pares[i];
  ant_dd[0]=dd_abba;ant_dd[1]=dd_aabb;ant_dd[2]=dd_abab;
  for(int i=0;i<4;i++)ant_trip[i]=triplos_pat[i];
  ant_quad=quad;
  salvar_estado();
  printf("CORTE %lluB ordinal=%llu ultimo=%llu T1=%llu T3=%llu T7=%llu T9=%llu lider=%s amplitude=%llu miolo=%llu pares_trecho=%llu dd_trecho=%llu triplos_trecho=%llu quad=%llu tempo_s=%.1f\n",
    (unsigned long long)(ordinal_g/1000000000ULL),(unsigned long long)ordinal_g,(unsigned long long)ultimo_g,
    (unsigned long long)cnt[0],(unsigned long long)cnt[1],(unsigned long long)cnt[2],(unsigned long long)cnt[3],
    TN[ord_idx[0]],(unsigned long long)amp,(unsigned long long)miolo,
    (unsigned long long)soma_pares(),(unsigned long long)(dd_abba+dd_aabb+dd_abab),
    (unsigned long long)soma_triplos(),(unsigned long long)quad,el);
  fflush(stdout);
}
static inline void evento(const char* tipo,const char* padrao,uint64_t n){
  fprintf(fev,"%s,%s,%llu,%llu,%llu,%llu,%llu,%llu\n",tipo,padrao,
    (unsigned long long)ordinal_g,(unsigned long long)n,
    (unsigned long long)cnt[0],(unsigned long long)cnt[1],
    (unsigned long long)cnt[2],(unsigned long long)cnt[3]);
  fflush(fev); fsync(fileno(fev));
  printf("EVENTO %s %s ordinal=%llu primo=%llu T1=%llu T3=%llu T7=%llu T9=%llu\n",tipo,padrao,
    (unsigned long long)ordinal_g,(unsigned long long)n,
    (unsigned long long)cnt[0],(unsigned long long)cnt[1],
    (unsigned long long)cnt[2],(unsigned long long)cnt[3]);
  fflush(stdout);
}
// processa um primo (terminal t, valor n); retorna true se atingiu o alvo
static inline bool processa_primo(uint64_t n,int t){
  ordinal_g++; cnt[t]++; ultimo_g=n;
  uint64_t a=cnt[0],b=cnt[1],c=cnt[2],e=cnt[3];
  bool ab=a==b,ac=a==c,ae=a==e,bc=b==c,be=b==e,ce=c==e;
  int eq=(ab?1:0)+(ac?1:0)+(ae?1:0)+(bc?1:0)+(be?1:0)+(ce?1:0);
  if(eq==6){ quad++; evento("QUADRUPLO","T1=T3=T7=T9",n); }
  else if(eq==3){
    if(ab&&ac){triplos_pat[0]++;evento("TRIPLO","T1=T3=T7",n);}
    else if(ab&&ae){triplos_pat[1]++;evento("TRIPLO","T1=T3=T9",n);}
    else if(ac&&ae){triplos_pat[2]++;evento("TRIPLO","T1=T7=T9",n);}
    else {triplos_pat[3]++;evento("TRIPLO","T3=T7=T9",n);}
    ultimo_triplo_ord=ordinal_g;
  }
  else if(eq==2){
    if(ab&&ce){dd_aabb++;evento("DUPLO_DUPLO","AABB_T1=T3_T7=T9",n);}
    else if(ae&&bc){dd_abba++;evento("DUPLO_DUPLO","ABBA_T1=T9_T3=T7",n);}
    else if(ac&&be){dd_abab++;evento("DUPLO_DUPLO","ABAB_T1=T7_T3=T9",n);}
    else {fprintf(stderr,"ERRO eq=2 ordinal=%llu\n",(unsigned long long)ordinal_g);exit(3);}
  }
  else if(eq==1){
    if(ab)pares[0]++; else if(ac)pares[1]++; else if(ae)pares[2]++;
    else if(bc)pares[3]++; else if(be)pares[4]++; else pares[5]++;
  }
  else if(eq!=0){fprintf(stderr,"ERRO eq=%d ordinal=%llu\n",eq,(unsigned long long)ordinal_g);exit(3);}
  if(ordinal_g==proximo_corte){
    registrar_corte();
    proximo_corte+=1000000000ULL;
  }
  return ordinal_g>=alvo_g;
}

int main(int argc,char**argv){
  for(int i=0;i<30;i++)IDX[i]=-1;
  for(int j=0;j<8;j++)IDX[R[j]]=j;
  if(argc<20){fprintf(stderr,"uso: prog ULTIMO T1 T3 T7 T9 ALVO OUTDIR ULT_TRIPLO PARES6 DD3 TRIP4 QUAD [NTHREADS]\n");return 2;}
  uint64_t ultimo_ini=strtoull(argv[1],nullptr,10);
  for(int t=0;t<4;t++)cnt[t]=strtoull(argv[2+t],nullptr,10);
  alvo_g=strtoull(argv[6],nullptr,10);
  outdir=argv[7];
  ultimo_triplo_ord=strtoull(argv[8],nullptr,10);
  for(int i=0;i<6;i++)pares[i]=strtoull(argv[9+i],nullptr,10);
  dd_abba=strtoull(argv[15],nullptr,10);dd_aabb=strtoull(argv[16],nullptr,10);dd_abab=strtoull(argv[17],nullptr,10);
  for(int i=0;i<4;i++)triplos_pat[i]=strtoull(argv[18+i],nullptr,10);
  // argv[22]=quad, argv[23]=nthreads (opcional) -- ajuste: indices conferidos abaixo
  if(argc<23){fprintf(stderr,"faltam args quad\n");return 2;}
  quad=strtoull(argv[22],nullptr,10);
  int nthreads=argc>23?atoi(argv[23]):2;
  ordinal_g=cnt[0]+cnt[1]+cnt[2]+cnt[3]+2;
  ultimo_g=ultimo_ini;
  if(ordinal_g>=alvo_g){fprintf(stderr,"ERRO ordinal_ini>=alvo\n");return 5;}
  proximo_corte=(ordinal_g/1000000000ULL+1)*1000000000ULL;
  if(proximo_corte>alvo_g)proximo_corte=alvo_g; // alvo nao-multiplo (validacao): corte final
  for(int i=0;i<6;i++)ant_pares[i]=pares[i];
  ant_dd[0]=dd_abba;ant_dd[1]=dd_aabb;ant_dd[2]=dd_abab;
  for(int i=0;i<4;i++)ant_trip[i]=triplos_pat[i];
  ant_quad=quad;
  TMPL=make_template();
  t_inicio=chrono::steady_clock::now();
  string evpath=outdir+"/eventos-500-600.csv";
  bool evnovo=access(evpath.c_str(),F_OK)!=0;
  fev=fopen(evpath.c_str(),"a");
  if(evnovo)fprintf(fev,"tipo,padrao,ordinal,primo,T1,T3,T7,T9\n");
  fflush(fev);
  salvar_estado();
  printf("INICIO ordinal=%llu ultimo=%llu alvo=%llu proximo_corte=%llu threads_peneira=%d\n",
    (unsigned long long)ordinal_g,(unsigned long long)ultimo_g,
    (unsigned long long)alvo_g,(unsigned long long)proximo_corte,nthreads);
  fflush(stdout);
  uint64_t start_v=ultimo_ini+1;
  uint64_t segL0=(start_v/30)*30;
  // estimativa de segmentos necessarios (+margem); workers param via parar
  double lg=log((double)ultimo_ini);
  uint64_t delta=alvo_g-ordinal_g;
  uint64_t est_span=(uint64_t)(delta*(lg+2.0))+SEG_SPAN*64;
  uint64_t nseg_est=est_span/SEG_SPAN+64;
  auto bps=base_primes((uint64_t)sqrtl((long double)(segL0+est_span))+1);
  const int BUF=192;
  struct Slot{ vector<uint8_t> data; uint64_t seg_idx=UINT64_MAX; bool ready=false; };
  vector<Slot> slots(BUF); for(auto&s:slots)s.data.assign(SEG_N,0);
  mutex mu; condition_variable cv_ready,cv_free;
  atomic<uint64_t> next_batch{0};
  atomic<uint64_t> progresso{0};
  const uint64_t BATCH=64;
  vector<thread> workers;
  for(int t=0;t<nthreads;t++)workers.emplace_back([&]{
    vector<PrimeState> states; states.reserve(bps.size());
    while(!parar.load()){
      uint64_t batch=next_batch.fetch_add(BATCH);
      if(batch>=nseg_est)break;
      uint64_t batchL=segL0+batch*SEG_SPAN;
      // inicializa estados p/ o lote
      states.clear();
      for(uint32_t p:bps){
        if(p<23)continue;
        PrimeState st; st.p=p;
        for(int mi=0;mi<8;mi++){
          int gap=R[(mi+1)&7]-R[mi]; if(gap<=0)gap+=30;
          uint64_t dv=(uint64_t)p*gap;
          int rv=(int)(((uint64_t)(p%30)*R[mi])%30);
          int rv2=(int)((rv+dv)%30);
          st.step[mi]=(int32_t)(((rv+dv)/30)*8+IDX[rv2]-IDX[rv]);
        }
        uint64_t m=max<uint64_t>(p,(batchL+p-1)/p);
        while(m%2==0||m%3==0||m%5==0)m++;
        uint64_t v=(uint64_t)p*m;
        st.i=(int64_t)(((v-batchL)/30)*8+IDX[v%30]);
        st.midx=(uint8_t)IDX[m%30];
        states.push_back(st);
      }
      for(uint64_t s=0;s<BATCH;s++){
        uint64_t idx=batch+s;
        if(idx>=nseg_est||parar.load())return;
        uint64_t curL=segL0+idx*SEG_SPAN;
        Slot& slot=slots[idx%BUF];
        { unique_lock<mutex> lk(mu);
          cv_free.wait(lk,[&]{return (idx<progresso.load()+(uint64_t)BUF&&!slot.ready)||parar.load();});
          if(parar.load())return; }
        uint64_t off_blocks=(curL/30)%TMPL_BLOCKS;
        size_t off=(size_t)off_blocks*8, done=0;
        while(done<SEG_N){
          size_t chunk=min<size_t>(SEG_N-done,TMPL.size()-off);
          memcpy(slot.data.data()+done,TMPL.data()+off,chunk);
          done+=chunk; off=0;
        }
        for(auto&st:states){
          int64_t i=st.i;
          if(i<(int64_t)SEG_N){
            uint8_t mi=st.midx; uint8_t* a=slot.data.data();
            while(i<(int64_t)SEG_N){ a[i]=1; i+=st.step[mi]; mi=(mi+1)&7; }
            st.midx=mi;
          }
          st.i=i-(int64_t)SEG_N;
        }
        if(idx==0){
          for(uint64_t i=0;i<SEG_N;i++){
            uint64_t v=curL+(i/8)*30+R[i&7];
            if(v<=ultimo_ini)slot.data[i]=1; else break;
          }
        }
        { lock_guard<mutex> lk(mu); slot.seg_idx=idx; slot.ready=true; }
        cv_ready.notify_all();
      }
    }
  });
  // varredura em ordem
  bool atingiu=false;
  for(uint64_t idx=0;idx<nseg_est&&!atingiu;idx++){
    Slot& slot=slots[idx%BUF];
    { unique_lock<mutex> lk(mu);
      cv_ready.wait(lk,[&]{return (slot.ready&&slot.seg_idx==idx)||parar.load();});
      if(parar.load())break; }
    uint64_t curL=segL0+idx*SEG_SPAN;
    const uint8_t* a=slot.data.data();
    for(uint64_t cb=0;cb<K_BLOCKS&&!atingiu;cb+=CHUNK_BLOCKS){
      // ganho do trecho por terminal
      uint64_t ganho[4]={0,0,0,0};
      {
        uint64_t c0=0,c1=0,c2=0,c3=0;
        const uint8_t* q0=a+cb*8;
        for(uint64_t b=0;b<CHUNK_BLOCKS;b++){
          const uint8_t* q=q0+b*8;
          c0+=!q[0];c2+=!q[1];c0+=!q[2];c1+=!q[3];
          c2+=!q[4];c3+=!q[5];c1+=!q[6];c3+=!q[7];
        }
        ganho[0]=c0;ganho[1]=c1;ganho[2]=c2;ganho[3]=c3;
      }
      uint64_t total=ganho[0]+ganho[1]+ganho[2]+ganho[3];
      uint64_t max_ganho=max(max(ganho[0],ganho[1]),max(ganho[2],ganho[3]));
      int64_t min_diff=INT64_MAX;
      for(int i=0;i<4;i++)for(int j=i+1;j<4;j++){
        int64_t d=(int64_t)cnt[i]-(int64_t)cnt[j]; if(d<0)d=-d;
        if(d<min_diff)min_diff=d;
      }
      bool detalhado=(ordinal_g+total>=proximo_corte)||(min_diff<=(int64_t)max_ganho);
      if(!detalhado){
        for(int t=0;t<4;t++)cnt[t]+=ganho[t];
        ordinal_g+=total;
        // ultimo_g fica defasado dentro do trecho; so e usado em corte/evento (detalhado)
      }else{
        uint64_t ini_pos=cb*8, fim_pos=(cb+CHUNK_BLOCKS)*8;
        for(uint64_t i=ini_pos;i<fim_pos;i++){
          if(!a[i]){
            uint64_t v=curL+(i/8)*30+R[i&7];
            if(processa_primo(v,TERM[i&7])){atingiu=true;break;}
          }
        }
      }
    }
    { lock_guard<mutex> lk(mu); slot.ready=false; slot.seg_idx=UINT64_MAX; }
    progresso.store(idx+1);
    cv_free.notify_all();
  }
  parar.store(true);
  { lock_guard<mutex> lk(mu); } cv_free.notify_all(); cv_ready.notify_all();
  for(auto&w:workers)w.join();
  fclose(fev);
  double el=chrono::duration<double>(chrono::steady_clock::now()-t_inicio).count();
  uint64_t soma=cnt[0]+cnt[1]+cnt[2]+cnt[3];
  int inv=(soma+2==ordinal_g)?1:0;
  printf("FIM ordinal=%llu ultimo=%llu T1=%llu T3=%llu T7=%llu T9=%llu soma_mais_2_igual_ordinal=%d atingiu_alvo=%d pares=%llu par_T1T3=%llu par_T1T7=%llu par_T1T9=%llu par_T3T7=%llu par_T3T9=%llu par_T7T9=%llu dd_abba=%llu dd_aabb=%llu dd_abab=%llu triplos=%llu trip_T1T3T7=%llu trip_T1T3T9=%llu trip_T1T7T9=%llu trip_T3T7T9=%llu quadruplos=%llu event_ties=%llu tempo_s=%.1f\n",
    (unsigned long long)ordinal_g,(unsigned long long)ultimo_g,
    (unsigned long long)cnt[0],(unsigned long long)cnt[1],(unsigned long long)cnt[2],(unsigned long long)cnt[3],
    inv,atingiu?1:0,(unsigned long long)soma_pares(),
    (unsigned long long)pares[0],(unsigned long long)pares[1],(unsigned long long)pares[2],
    (unsigned long long)pares[3],(unsigned long long)pares[4],(unsigned long long)pares[5],
    (unsigned long long)dd_abba,(unsigned long long)dd_aabb,(unsigned long long)dd_abab,
    (unsigned long long)soma_triplos(),
    (unsigned long long)triplos_pat[0],(unsigned long long)triplos_pat[1],
    (unsigned long long)triplos_pat[2],(unsigned long long)triplos_pat[3],
    (unsigned long long)quad,
    (unsigned long long)(soma_pares()+dd_abba+dd_aabb+dd_abab+soma_triplos()+quad),el);
  fflush(stdout);
  return (inv&&atingiu)?0:4;
}
