#include "recomp_types.h"
#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/mman.h>

uint32_t g_eax,g_ebx,g_ecx,g_edx,g_esi,g_edi,g_esp,g_ebp,g_flag_k,g_flag_a,g_flag_b,g_flag_cf;
uint32_t g_backedges,g_cur_func,g_mxcsr;
uint64_t g_mm[8],g_fp_round_mask=~0ull,g_fp_store_mask=~0ull;
double g_st_win[256];int64_t g_st_i64_win[256];int g_fp_top,g_fp_sp;uint16_t g_fpu_cw=0x37f;
xmm_t g_xmm[8];void (*recomp_yield_hook)(void);
__asm__(".global g_guest_mem\n.hidden g_guest_mem\n.set g_guest_mem, 0x2000000000");
void oracle_ainet_original(void),oracle_ainet_candidate(void),oracle_inflate_original(void),oracle_inflate_candidate(void);

enum { GUEST_SIZE=0x4000000, STACK=0x70000, THIS=0x100000, NODES=0x200000, STRM=0x100000, STATE=0x101000,
       WINDOW=0x140000, LENCODE=0x300000, DISTCODE=0x400000, INPUT=0x500000, OUTPUT=0x800000 };
static uint32_t seed=0x2026F00D;
static uint32_t word(void){seed^=seed<<13;seed^=seed>>17;seed^=seed<<5;return seed;}
typedef struct {uint32_t r[13];xmm_t x[8];} state;
static state capture(void){
    state s={{g_eax,g_ebx,g_ecx,g_edx,g_esi,g_edi,g_esp,g_ebp,g_flag_k,g_flag_a,g_flag_b,g_flag_cf,g_backedges}};
    memcpy(s.x,g_xmm,sizeof s.x);return s;
}
static void restore(const state *s){
    g_eax=s->r[0];g_ebx=s->r[1];g_ecx=s->r[2];g_edx=s->r[3];g_esi=s->r[4];g_edi=s->r[5];g_esp=s->r[6];
    g_ebp=s->r[7];g_flag_k=s->r[8];g_flag_a=s->r[9];g_flag_b=s->r[10];g_flag_cf=s->r[11];g_backedges=s->r[12];
    memcpy(g_xmm,s->x,sizeof s->x);
}
static uint64_t yield_hash;static unsigned yields;
static void yield_check(void){
    state s=capture();++yields;
    for(unsigned i=0;i<13;++i)yield_hash=yield_hash*131+s.r[i];
    for(unsigned i=0;i<32;++i)yield_hash=yield_hash*131+((uint32_t*)s.x)[i];
}
static void random_registers(void){
    g_eax=word();g_ebx=word();g_ecx=word();g_edx=word();g_esi=word();g_edi=word();g_esp=STACK;g_ebp=word();
    g_flag_k=FK_TEST;g_flag_a=word();g_flag_b=word();g_flag_cf=word()&1;
    for(unsigned i=0;i<32;++i)((uint32_t*)g_xmm)[i]=word();
    const uint32_t counters[]={0,4095,4094,4080,4096,1};
    g_backedges=counters[word()%6];if(word()%3==0)g_backedges=word()%RECOMP_YIELD_EVERY;
    MEM32(STACK)=0x12345678;
}

/* Regions the two runs must leave identical. */
typedef struct {uint32_t start,size;unsigned char *copy;} region;
static region regions[8];static unsigned region_count;
static void watch(uint32_t start,uint32_t size){
    region *r=&regions[region_count++];r->start=start;r->size=size;r->copy=realloc(r->copy,size);
}
static void save(void){for(unsigned i=0;i<region_count;++i)memcpy(regions[i].copy,GPTR(regions[i].start),regions[i].size);}
static unsigned char *result[8];
static void keep(void){for(unsigned i=0;i<region_count;++i){result[i]=realloc(result[i],regions[i].size);
    memcpy(result[i],GPTR(regions[i].start),regions[i].size);}}
static void reload(void){for(unsigned i=0;i<region_count;++i)memcpy(GPTR(regions[i].start),regions[i].copy,regions[i].size);}

static void compare(void (*original)(void),void (*candidate)(void),const char *what,unsigned test){
    state initial=capture();save();
    yield_hash=0;yields=0;original();state expected=capture();uint64_t expected_yields=yield_hash;unsigned expected_count=yields;
    keep();
    restore(&initial);reload();
    yield_hash=0;yields=0;candidate();state actual=capture();
    if(memcmp(expected.r,actual.r,sizeof expected.r)||memcmp(expected.x,actual.x,sizeof expected.x)||
       expected_yields!=yield_hash||expected_count!=yields){
        fprintf(stderr,"%s case %u: register/flag/counter/hand-over mismatch (counter %u/%u, eax %08X/%08X, yields %u/%u)\n",
                what,test,expected.r[12],actual.r[12],expected.r[0],actual.r[0],expected_count,yields);exit(1);
    }
    for(unsigned i=0;i<region_count;++i)if(memcmp(result[i],GPTR(regions[i].start),regions[i].size)){
        fprintf(stderr,"%s case %u: memory mismatch in region %08X\n",what,test,regions[i].start);exit(1);
    }
}

/* ---- 0x00421FB0: AI net node search ---- */
static float query[3];
void sub_00422030(void){   /* the position of the queried field: the test's own */
    uint32_t out=MEM32(g_esp+4);
    MEMF(out)=query[0];MEMF(out+4)=query[1];MEMF(out+8)=query[2];
    g_eax=out;g_ecx=0x5A5A5A5Au;g_edx=0xA5A5A5A5u;g_flag_k=FK_TEST;g_flag_a=0x1234;g_flag_b=0x4321;g_flag_cf=0;
    g_esp+=20;
}
static unsigned ainet_found,ainet_missed,ainet_skipped_cases;
static float special(unsigned k){
    const uint32_t bits[]={0x00000000,0x80000000,0x7FC01234,0xFFC00001,0x7F800000,0xFF800000,0x00000001,0x80000001,0x7F7FFFFF,0x3F800000};
    float f;memcpy(&f,&bits[k%10],4);return f;
}
static void ainet_case(unsigned test){
    region_count=0;watch(THIS,16);watch(STACK-0x200,0x220);
    uint32_t count=1+word()%6000;
    if(test%23==0)count=0;else if(test%17==0)count=1;else if(test%11==0)count=2;
    if(test%97==0)count=0x8000+word()%0x7FFF;   /* negative int16: no search */
    unsigned stored=count>0x7FFF?16:count;
    watch(NODES,stored*36u+64);
    MEM16(THIS)=(uint16_t)count;MEM32(THIS+4)=NODES;MEM32(THIS+8)=word();MEM32(THIS+12)=word();
    unsigned mode=test%5;
    for(unsigned i=0;i<stored+1;++i){
        uint32_t node=NODES+i*36u;
        for(unsigned k=0;k<36;k+=4)MEM32(node+k)=word();
        for(unsigned a=0;a<3;++a){
            float v=mode==0?(float)(int)(word()%16)*0.5f:mode==1?(float)((int)(word()%2001)-1000)*0.03125f:
                    mode==2?special(word()):(float)(word()%4);
            if(mode==4&&word()%8==0)v=special(word());
            MEMF(node+8+a*4)=v;
        }
    }
    if(stored&&word()%4){   /* the query is a node's position, maybe with a signed zero or a NaN */
        uint32_t node=NODES+(word()%stored)*36u;
        for(unsigned a=0;a<3;++a)query[a]=MEMF(node+8+a*4);
        if(word()%5==0){unsigned a=word()%3;if(query[a]==0.0f)query[a]=-query[a];}
    } else for(unsigned a=0;a<3;++a)query[a]=word()%9==0?special(word()):(float)(int)(word()%16)*0.5f;
    random_registers();
    g_ecx=THIS;MEM32(STACK+4)=word()%256;MEM32(STACK+8)=word();MEM32(STACK+12)=word();
    recomp_yield_hook=test%7==3?NULL:yield_check;
    compare(oracle_ainet_original,oracle_ainet_candidate,"node search",test);
    if((int16_t)g_eax>=0 && (g_eax&0xFFFF)!=0xFFFF)++ainet_found;else ++ainet_missed;
    if(stored>2)++ainet_skipped_cases;
}

/* ---- 0x006CF370: zlib inflate_fast ---- */
static unsigned char lenfix[2048],distfix[128];
typedef struct {unsigned char *data,*packed;uint32_t size,length;} stream;
static stream streams[64];static unsigned stream_count;
static unsigned long long inflated_bytes;static unsigned inflate_errors,inflate_ends,window_cases;

static void inflate_regions(uint32_t output_size){
    region_count=0;
    watch(STRM,0x40);watch(STATE,0x1C00);watch(WINDOW-0x20000,0x40000);watch(STACK-0x200,0x220);
    watch(OUTPUT-0x20000,0x20000+output_size+0x12000);
}
static void inflate_state_basics(void){
    for(unsigned i=0;i<0x1C00;i+=4)MEM32(STATE+i)=word();
    MEM32(STATE)=18;MEM32(STRM+0x18)=0;MEM32(STRM+0x1C)=STATE;
    MEM32(STATE+0x1BC0)=1;   /* sane */
}
static void inflate_call(uint32_t start,unsigned test,const char *what){
    random_registers();g_ecx=STRM;g_edx=start;
    recomp_yield_hook=test%9==4?NULL:yield_check;
    compare(oracle_inflate_original,oracle_inflate_candidate,what,test);
}

static void real_stream_case(unsigned test){
    const stream *s=&streams[test%stream_count];
    uint32_t output_size=s->size+600;
    inflate_regions(output_size);
    memset(GPTR(OUTPUT-0x20000),0,0x20000+output_size+0x12000);
    memcpy(GPTR(INPUT),s->packed,s->length);memset(GPTR(INPUT+s->length),0,64);
    memcpy(GPTR(LENCODE),lenfix,sizeof lenfix);memcpy(GPTR(DISTCODE),distfix,sizeof distfix);
    inflate_state_basics();
    MEM32(STATE+0x4C)=LENCODE;MEM32(STATE+0x50)=DISTCODE;MEM32(STATE+0x54)=9;MEM32(STATE+0x58)=5;
    MEM32(STATE+0x28)=32768;MEM32(STATE+0x2C)=0;MEM32(STATE+0x30)=0;MEM32(STATE+0x34)=WINDOW;
    MEM32(STATE+0x38)=s->packed[0]>>3;MEM32(STATE+0x3C)=5;
    uint32_t in_size=s->length-1,out_size=output_size;
    int split=test%2==1&&s->size>4000;
    if(split)out_size=258+word()%(s->size/2);   /* the first call stops on output space */
    MEM32(STRM)=INPUT+1;MEM32(STRM+4)=in_size;MEM32(STRM+12)=OUTPUT;MEM32(STRM+16)=out_size;
    inflate_call(out_size,test,"inflate_fast (fixed codes)");
    uint32_t produced=MEM32(STRM+12)-OUTPUT;
    assert(produced<=s->size&&!memcmp(GPTR(OUTPUT),s->data,produced));
    inflated_bytes+=produced;
    if(MEM32(STATE)==11)++inflate_ends;
    if(!split||MEM32(STATE)!=18)return;
    /* As inflate() does between calls: the window keeps the last 32 KiB and the next output starts afresh. */
    uint32_t keep=produced<32768?produced:32768;
    memcpy(GPTR(WINDOW),GPTR(OUTPUT+produced-keep),keep);
    MEM32(STATE+0x2C)=keep;MEM32(STATE+0x30)=keep==32768?0:keep;
    memset(GPTR(OUTPUT-0x20000),0xEE,0x20000+output_size+0x12000);
    MEM32(STRM+12)=OUTPUT;MEM32(STRM+16)=output_size;
    inflate_call(output_size,test,"inflate_fast (fixed codes, window)");
    uint32_t more=MEM32(STRM+12)-OUTPUT;
    assert(produced+more<=s->size&&!memcmp(GPTR(OUTPUT),s->data+produced,more));
    inflated_bytes+=more;++window_cases;
}

/* Random tables whose second level only holds final codes: every path of the
 * function, error exits included, on bounded memory. */
static uint32_t code(unsigned op,unsigned bits,unsigned val){return op|bits<<8|(uint32_t)val<<16;}
static void random_table(uint32_t base,unsigned root,int distance){
    unsigned first=1u<<root;
    for(unsigned i=0;i<first+65600;++i){
        unsigned bits=1+word()%15,pick=word()%100,op,val;
        if(i<first&&pick<10){op=1+word()%6;val=first+word()%60000;}
        else if(!distance&&pick<55){op=0;val=word()%256;}
        else if(pick<80){op=16|(word()%(distance?14:6));val=distance?1+word()%(word()%4?32768:65535):3+word()%(word()%9?256:65000);}
        else if(pick<93){op=distance?16:96;val=distance?1+word()%64:0;}
        else {op=64;val=0;}
        MEM32(base+i*4)=code(op,bits,val);
    }
    if(!distance)MEM32(base)=code(0,1+word()%8,word()%256);
}
static void fuzz_case(unsigned test){
    uint32_t output_size=258+word()%(test%4?65536:600000);
    inflate_regions(output_size);
    for(uint32_t a=OUTPUT-0x20000;a<OUTPUT+output_size+0x12000;a+=4)MEM32(a)=word();
    uint32_t in_size=6+word()%(test%3?2048:65536);
    for(uint32_t a=0;a<in_size+64;a+=4)MEM32(INPUT+a)=word();
    unsigned lenbits=1+word()%10,distbits=1+word()%9;
    random_table(LENCODE,lenbits,0);random_table(DISTCODE,distbits,1);
    inflate_state_basics();
    uint32_t sizes[]={0,1024,32768,65536},wsize=sizes[word()%4];
    for(uint32_t a=WINDOW-0x20000;a<WINDOW+0x20000;a+=4)MEM32(a)=word();
    MEM32(STATE+0x28)=wsize;MEM32(STATE+0x2C)=wsize?word()%(wsize+1):0;MEM32(STATE+0x30)=wsize?word()%wsize:0;
    MEM32(STATE+0x34)=WINDOW;MEM32(STATE+0x1BC0)=word()%2;
    MEM32(STATE+0x4C)=LENCODE;MEM32(STATE+0x50)=DISTCODE;MEM32(STATE+0x54)=lenbits;MEM32(STATE+0x58)=distbits;
    unsigned bits=word()%25;MEM32(STATE+0x3C)=bits;MEM32(STATE+0x38)=bits?word()&((1u<<bits)-1u):0;
    MEM32(STRM)=INPUT;MEM32(STRM+4)=in_size;MEM32(STRM+12)=OUTPUT;MEM32(STRM+16)=output_size;
    inflate_call(output_size+word()%65536,test,"inflate_fast (random codes)");
    if(MEM32(STATE)==29)++inflate_errors;else if(MEM32(STATE)==11)++inflate_ends;
}

int main(int argc,char**argv){
    assert(argc==2);
    assert(mmap((void*)VOID_GUEST_BASE,GUEST_SIZE,PROT_READ|PROT_WRITE,
        MAP_PRIVATE|MAP_ANONYMOUS|MAP_FIXED_NOREPLACE,-1,0)==(void*)VOID_GUEST_BASE);
    FILE*f=fopen(argv[1],"rb");assert(f);
    assert(fread(lenfix,1,sizeof lenfix,f)==sizeof lenfix&&fread(distfix,1,sizeof distfix,f)==sizeof distfix);
    assert(fread(&stream_count,4,1,f)==1&&stream_count&&stream_count<=64);
    for(unsigned i=0;i<stream_count;++i){
        stream*s=&streams[i];assert(fread(&s->size,4,1,f)==1&&fread(&s->length,4,1,f)==1);
        s->data=malloc(s->size);s->packed=malloc(s->length);
        assert(fread(s->data,1,s->size,f)==s->size&&fread(s->packed,1,s->length,f)==s->length);
    }
    fclose(f);
    for(unsigned test=0;test<3000;++test)ainet_case(test);
    printf("PASS 3000 node searches (%u found, %u missed, %u with skipped iterations): registers, flags, SSE, loop counter, "
           "hand-over states, node/stack memory; signed zeros, NaN/Inf/subnormal positions, negative counts, no hand-over hook\n",
           ainet_found,ainet_missed,ainet_skipped_cases);
    for(unsigned test=0;test<4*stream_count;++test)real_stream_case(test);
    for(unsigned test=0;test<1500;++test)fuzz_case(test);
    printf("PASS %u fixed-code streams (%llu bytes inflated and checked, %u continued from the window) and 1500 random-code "
           "runs (%u errors, %u block ends): registers, flags, SSE, loop counter, hand-over states, stream/state/window/output memory\n",
           4*stream_count,inflated_bytes,window_cases,inflate_errors,inflate_ends);
    return 0;
}
