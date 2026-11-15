
enum { WORLD=0x60000, SECTORS=0x70000, SUN=0x68000, COPIES=0x14000 };
static unsigned comparisons, shadow_hits, shaded_vertices;

static void world_scene(unsigned n) {
    scene(n);
    MEM32(0x87C620)=WORLD; MEM32(0x870260)=SUN; MEM32(0x87C7A8)=0;
    MEMF(SUN+0xF10)=0; MEMF(SUN+0xF14)=1; MEMF(SUN+0xF18)=0;
    MEM32(WORLD+0x824)=SECTORS; MEM16(WORLD+0x808)=13;
    if(n%19==0) MEM16(WORLD+0x808)=1;
    if(n%23==0) MEM16(WORLD+0x808)=0;
    memcpy(GPTR(WORLD+0x102C),GPTR(QUERY),0xC6);
    uint32_t query=WORLD+0x102C;
    MEM8(query)=n%11!=0; MEM8(query+0xA0)=0;
    MEM32(query+0x9C)=n%9==0?OBJECT:0;
    for(unsigned o=0;o<20;++o) {
        uint32_t object=COPIES+o*0x200;
        memcpy(GPTR(object),GPTR(OBJECT),0x148);
        if(o%4 || n%3==0) MEMF(object+0xB4)=-1e30f;
        if(n%41==0) MEM32(object+0xB4)=0x7FC01234;
        if(n%43==0) MEM32(object+0x94)=0x7F800001;
        if(n%47==0) {MEM32(object+0xBC)=0x7F800000;MEM32(object+0x9C)=0xFF800000;}
        if(n%53==0) {MEM32(object+0xB8)=0x80000000;MEM32(object+0x98)=1;}
    }
    for(unsigned i=0;i<13;++i) {
        uint32_t node=SECTORS+i*616;
        unsigned objects=(n+i)%5;
        MEM16(node+0x64)=objects;
        for(unsigned o=0;o<objects;++o) MEM32(node+0x68+o*4)=COPIES+((i*3+o)%20)*0x200;
        MEM8(node+0x5B)=i<3;
        for(unsigned c=0;c<4;++c) MEM16(node+0x5C+c*2)=i<3?1+i*4+c:0xFFFF;
        if(n%7==0) MEM16(node+0x5C+(n%4)*2)=0xFFFF;
    }
    if(n%17==0) {MEM16(SECTORS+0x64)=0;MEM8(SECTORS+0x5B)=0;}
    if(n%31==0) {
        MEM16(WORLD+0x808)=40;
        for(unsigned i=0;i<40;++i) {
            uint32_t node=SECTORS+i*616;
            MEM16(node+0x64)=0;MEM8(node+0x5B)=i<39;
            for(unsigned c=0;c<4;++c) MEM16(node+0x5C+c*2)=c==0 && i<39?i+1:0xFFFF;
        }
    }
    registers(); ecx=WORLD; MEM32(STACK)=RECOMP_RETADDR;
    MEM32(STACK+4)=0; MEM32(STACK+8)=query;
    g_backedges=n%3==0?RECOMP_YIELD_EVERY-2:0;
}

static void compare_memory(unsigned n, const char *what) {
    uint32_t metadata=WORLD+0x10D0;
    /* Any-hit clients consume only the hit bit; later hits replace unused metadata in the old walker. */
    int mismatch=MEM8(WORLD+0x102C)?
        (memcmp(expected,memory,metadata) || memcmp(expected+metadata+0x22,memory+metadata+0x22,STACK-0x1000-metadata-0x22)):
        memcmp(expected,memory,STACK-0x1000);
    if(mismatch ||
       memcmp(expected+STACK,memory+STACK,sizeof expected-STACK)) {
        unsigned shown=0;
        for(unsigned a=0;a<sizeof expected && shown<16;++a) {
            if(a>=STACK-0x1000 && a<STACK) continue;
            if(expected[a]!=memory[a]) {fprintf(stderr,"%06X: %02X != %02X\n",a,expected[a],memory[a]);++shown;}
        }
        fprintf(stderr,"%s memory mismatch case %u\n",what,n); assert(0);
    }
}

static unsigned char plain_memory[0x90020];
static unsigned world_indexed_cases;
static void search_case(unsigned n) {
    helper_branches_uncounted=1;   /* the native index repeats the original's loop iterations */
    world_scene(n); memcpy(initial,memory,sizeof initial);
    sub_00682D70(); memcpy(expected,memory,sizeof expected);
    state original=capture(); uint32_t original_backedges=g_backedges;
    shadow_hits+=MEM8(WORLD+0x10CC)!=0;
    /* The plain native walk over every sector: the reference for the indexed one, hits included. */
    memcpy(memory,initial,sizeof initial); registers(); ecx=WORLD;
    g_backedges=n%3==0?RECOMP_YIELD_EVERY-2:0;
    unsigned start_handovers=handovers;
    crashday_shadow_epoch(); shadow_world_disabled=1;
    crashday_shadow_world();
    shadow_world_disabled=0;
    state plain=capture(); uint32_t plain_backedges=g_backedges; unsigned plain_handovers=handovers-start_handovers;
    memcpy(plain_memory,memory,sizeof plain_memory);
    memcpy(memory,initial,sizeof initial); registers(); ecx=WORLD;
    g_backedges=n%3==0?RECOMP_YIELD_EVERY-2:0;
    start_handovers=handovers;
    uint64_t walks=stat_world_queries;
    crashday_shadow_epoch();   /* as at the entry of each bake call: the scene reuses its addresses */
    crashday_shadow_world();
    world_indexed_cases+=stat_world_queries!=walks;
    { state indexed=capture();
      if(memcmp(&plain,&indexed,sizeof plain) || g_backedges!=plain_backedges || handovers-start_handovers!=plain_handovers ||
         memcmp(plain_memory,memory,STACK-0x1000) || memcmp(plain_memory+STACK,memory+STACK,sizeof plain_memory-STACK)) {
          fprintf(stderr,"indexed world walk differs from the plain walk, case %u: counter %u/%u handovers %u/%u\n",n,
                  g_backedges,plain_backedges,handovers-start_handovers,plain_handovers);
          assert(0);
      } }
    compare_memory(n,"search");
    assert(g_fp_top==original.top);
    if(!MEM8(WORLD+0x10CC) && MEM16(WORLD+0x808)==13) assert(g_backedges==original_backedges);
    assert(esp==STACK+12 && ebx==0xB222 && esi==0xE555 && edi==0xF666 && ebp==0xABCD);
    if(!MEM8(WORLD+0x102C)) {
        state candidate=capture();assert(!memcmp(&original,&candidate,sizeof original));
        assert(g_backedges==original_backedges);
    }
    helper_branches_uncounted=0;
    ++comparisons;
}

static void bake_case(unsigned n) {
    world_scene(n);
    MEM32(OBJECT+0x9B8)=n%2?3:0;
    for(unsigned i=0;i<3;++i) {
        uint32_t light=0x6A000+i*0x200;
        MEM32(OBJECT+0x9BC+i*4)=light; MEM32(light+4)=0x6B000;
        MEM8(0x6B000+0x96C)=n%5!=0;
        MEMF(light+0x144)=random_coord();MEMF(light+0x148)=random_coord();MEMF(light+0x14C)=random_coord();
        MEM32(light+0x15C)=next();
    }
    MEM16(OBJECT+0x118)=1+n%3;
    MEM32(OBJECT+0x11C)=MESH;
    MEM32(STACK)=RECOMP_RETADDR; esp=STACK;ecx=OBJECT;
    memcpy(initial,memory,sizeof initial);
    bake_original();memcpy(expected,memory,sizeof expected);int original_top=g_fp_top;
    unsigned vertices=MEM16(MESH+0x24);
    for(unsigned i=0;i<vertices;++i) shaded_vertices+=(MEM32(VERTICES+i*32+0x18)&0x80)!=0;
    memcpy(memory,initial,sizeof initial);registers();ecx=OBJECT;
    g_backedges=n%3==0?RECOMP_YIELD_EVERY-2:0;
    bake_candidate();compare_memory(n,"complete shadow bake");
    assert(g_fp_top==original_top);
    assert(esp==STACK+4 && ebx==0xB222 && esi==0xE555 && edi==0xF666 && ebp==0xABCD);
}

/* ---- The skips of the bake's 512-object loops against the same body without them ---- */
void bake_unskipped(void);
static unsigned skip_cases, skip_flagged;
static void bake_skip_case(unsigned n) {
    world_scene(n);
    MEM32(OBJECT+0x9B8)=n%2?3:0;
    for(unsigned i=0;i<3;++i) {
        uint32_t light=0x6A000+i*0x200;
        MEM32(OBJECT+0x9BC+i*4)=light; MEM32(light+4)=0x6B000;
        MEM8(0x6B000+0x96C)=n%5!=0;
        MEMF(light+0x144)=random_coord();MEMF(light+0x148)=random_coord();MEMF(light+0x14C)=random_coord();
        MEM32(light+0x15C)=next();
    }
    MEM16(OBJECT+0x118)=1+n%3;
    MEM32(OBJECT+0x11C)=MESH;
    /* The 512 slots: empty, unflagged, flagged with missing or overlapping boxes, static or
     * transformed, the baked object itself, NaN bounds. */
    for(unsigned i=0;i<512;++i) {
        uint32_t slot=WORLD+8+i*4,object=0;
        unsigned pick=next()%16;
        if(pick>=6) object=COPIES+(next()%20)*0x200;
        if(pick==15) object=OBJECT;
        MEM32(slot)=object;
    }
    for(unsigned o=0;o<20;++o) {
        uint32_t object=COPIES+o*0x200;
        MEM8(object+0x54)=next()%4?0x10|(next()&0xEF):next()&0xEF;
        skip_flagged+=(MEM8(object+0x54)&0x10)!=0;
        if(o%5==1) MEM8(object+0x144)=0;
        if(o%7==3) MEM32(object+0x94+(next()%3)*4+(next()%2)*0x20)=0x7FC01234;
        if(o%3==2) for(unsigned a=0;a<3;++a) {MEMF(object+0x94+a*4)=-1e30f;MEMF(object+0xB4+a*4)=1e30f;}
    }
    MEM8(OBJECT+0x54)=0x10;
    MEM32(STACK)=RECOMP_RETADDR; esp=STACK;ecx=OBJECT;
    unsigned counter=n%4==0?RECOMP_YIELD_EVERY-1-next()%5:n%4==1?next()%RECOMP_YIELD_EVERY:0;
    memcpy(initial,memory,sizeof initial);
    registers();ecx=OBJECT;g_backedges=counter;unsigned start=handovers;
    crashday_shadow_epoch();
    bake_unskipped();memcpy(expected,memory,sizeof expected);
    uint32_t reference_counter=g_backedges;unsigned reference_handovers=handovers-start;int reference_top=g_fp_top;
    uint32_t reference_regs[5]={esp,ebx,esi,edi,ebp};
    memcpy(memory,initial,sizeof initial);registers();ecx=OBJECT;g_backedges=counter;start=handovers;
    crashday_shadow_epoch();
    bake_candidate();
    if(memcmp(expected,memory,STACK-0x1000) || memcmp(expected+STACK,memory+STACK,sizeof expected-STACK) ||
       g_backedges!=reference_counter || handovers-start!=reference_handovers || g_fp_top!=reference_top ||
       esp!=reference_regs[0] || ebx!=reference_regs[1] || esi!=reference_regs[2] || edi!=reference_regs[3] ||
       ebp!=reference_regs[4]) {
        fprintf(stderr,"512-object loop skip case %u: counter %u/%u hand-overs %u/%u\n",n,g_backedges,reference_counter,
                handovers-start,reference_handovers);
        assert(0);
    }
    ++skip_cases;
}

/* ---- The native mesh index (crashday_shadow.c) against the lifted sub_006824D0 ---- */
enum { MANY_START=0x100000, MANY_OBJECT=0x100000, MANY_PARTS=0x100400, MANY_END=0x5A0000, MANY_SEGMENT=0x13100 };
static unsigned char many_snapshot[MANY_END-MANY_START];
static unsigned many_parts, many_vertex_count[3], many_face_count[3];
static unsigned long long many_queries, many_native, many_hits, many_fallbacks, many_iterations, many_candidates;
static unsigned long long many_good, many_ill, many_always, many_rebuilds, many_yields, many_triangles;

static uint32_t many_vertices(unsigned p) { return 0x200000u+p*0x40000u; }
static uint32_t many_faces(unsigned p) { return 0x300000u+p*0xE0000u; }
static double uniform(void) { return (double)next()/4294967296.0; }
static double symmetric(void) { return uniform()*2.0-1.0; }

static unsigned add_vertex(unsigned p,double x,double y,double z) {
    unsigned i=many_vertex_count[p]++; assert(i<8192);
    uint32_t a=many_vertices(p)+i*32u;
    MEMF(a)=(float)x;MEMF(a+4)=(float)y;MEMF(a+8)=(float)z;
    for(unsigned k=12;k<32;k+=4) MEM32(a+k)=next();
    return i;
}

/* Normal kinds: 0 the vertex order runs clockwise around it (sub_006351D0 accepts the inside),
 * 1 reversed, 2 slightly and 3 strongly tilted, 4 random, 5 zero/tiny/huge/subnormal, 6 non-finite. */
static void add_face(unsigned p,unsigned a,unsigned b,unsigned c,unsigned kind) {
    unsigned t=many_face_count[p]++; assert(t<12000);
    uint32_t r=many_faces(p)+t*72u, base=many_vertices(p);
    for(unsigned k=0;k<72;k+=4) MEM32(r+k)=next();
    MEM16(r)=a;MEM16(r+2)=b;MEM16(r+4)=c;
    const unsigned id[3]={a,b,c};
    double v[3][3],e1[3],e2[3],n[3];
    for(unsigned k=0;k<3;++k) for(unsigned i=0;i<3;++i) v[k][i]=MEMF(base+id[k]*32u+i*4u);
    for(unsigned i=0;i<3;++i) {e1[i]=v[1][i]-v[0][i];e2[i]=v[2][i]-v[0][i];}
    n[0]=e2[1]*e1[2]-e2[2]*e1[1];n[1]=e2[2]*e1[0]-e2[0]*e1[2];n[2]=e2[0]*e1[1]-e2[1]*e1[0];
    double l=sqrt(n[0]*n[0]+n[1]*n[1]+n[2]*n[2]);
    if(l>0 && isfinite(l)) for(unsigned i=0;i<3;++i) n[i]/=l; else {n[0]=0;n[1]=1;n[2]=0;}
    switch(kind) {
    case 1: for(unsigned i=0;i<3;++i) n[i]=-n[i]; break;
    case 2: case 3: {
        double s=kind==2?pow(10.0,-1.0-3.0*uniform()):0.1+0.6*uniform();
        for(unsigned i=0;i<3;++i) n[i]+=s*symmetric();
        if(next()%2) { l=sqrt(n[0]*n[0]+n[1]*n[1]+n[2]*n[2]); if(l>0) for(unsigned i=0;i<3;++i) n[i]/=l; }
        break; }
    case 4: for(unsigned i=0;i<3;++i) n[i]=symmetric()*(next()%4?1.0:50.0); break;
    case 5: { static const double scale[]={0.0,1e-9,1e3,1e-40,1e-6}; double s=scale[next()%5];
        for(unsigned i=0;i<3;++i) n[i]*=s; break; }
    }
    MEMF(r+60)=(float)n[0];MEMF(r+64)=(float)n[1];MEMF(r+68)=(float)n[2];
    if(kind==6) { static const uint32_t bits[]={0x7FC01234,0x7F800000,0xFF800000}; MEM32(r+60+(next()%3)*4)=bits[next()%3]; }
}

static unsigned normal_kind(unsigned mix) {
    unsigned x=next()%100;
    if(mix==0) return x<94?0:x<97?1:2;
    if(mix==1) return x<60?0:x<70?1:x<80?2:x<88?3:x<95?4:5;
    return next()%6;
}

/* Either winding, so that faces turn both ways to a ray. */
static void add_quad_half(unsigned p,unsigned a,unsigned b,unsigned c,unsigned mix) {
    if(next()%2) add_face(p,a,b,c,normal_kind(mix)); else add_face(p,a,c,b,normal_kind(mix));
}

static void terrain(unsigned p,double ox,double oy,double oz,unsigned nx,unsigned nz,double cell,double amp,unsigned mix) {
    unsigned first=many_vertex_count[p];
    double fx=uniform()*6.28,fz=uniform()*6.28;
    for(unsigned z=0;z<=nz;++z) for(unsigned x=0;x<=nx;++x)
        add_vertex(p,ox+x*cell,oy+amp*(sin(x*0.3+fx)*cos(z*0.25+fz)+0.3*symmetric()),oz+z*cell);
    for(unsigned z=0;z<nz;++z) for(unsigned x=0;x<nx;++x) {
        unsigned a=first+z*(nx+1)+x,b=a+1,c=a+nx+1,d=c+1;
        add_quad_half(p,a,c,b,mix); add_quad_half(p,b,c,d,mix);
    }
}

/* Integer-aligned boxes: rays meet their edges and corners exactly. */
static void boxes(unsigned p,unsigned count,double ox,double oz,unsigned mix) {
    static const double sizes[]={0.5,1,2,4,8};
    static const unsigned quads[6][4]={{0,2,3,1},{4,5,7,6},{0,1,5,4},{2,6,7,3},{0,4,6,2},{1,3,7,5}};
    for(unsigned i=0;i<count && many_vertex_count[p]+8<=8192 && many_face_count[p]+12<=12000;++i) {
        double x=floor(ox)+(int)(next()%64)*2.0,y=(int)(next()%8)-2.0,z=floor(oz)+(int)(next()%64)*2.0;
        double sx=sizes[next()%5],sy=sizes[next()%5],sz=sizes[next()%5];
        unsigned v[8];
        for(unsigned k=0;k<8;++k) v[k]=add_vertex(p,x+(k&1?sx:0),y+(k&2?sy:0),z+(k&4?sz:0));
        for(unsigned f=0;f<6;++f) {
            const unsigned *q=quads[f];
            add_quad_half(p,v[q[0]],v[q[1]],v[q[2]],mix); add_quad_half(p,v[q[0]],v[q[2]],v[q[3]],mix);
        }
    }
}

/* Long thin triangles and needles down to 1e-6 wide. */
static void slivers(unsigned p,unsigned count,double ox,double oz,unsigned mix) {
    for(unsigned i=0;i<count && many_vertex_count[p]+3<=8192 && many_face_count[p]+2<=12000;++i) {
        double c[3]={ox+symmetric()*60,symmetric()*10,oz+symmetric()*60},d[3]={symmetric(),symmetric()*0.3,symmetric()};
        double dl=sqrt(d[0]*d[0]+d[1]*d[1]+d[2]*d[2])+1e-9; for(unsigned k=0;k<3;++k) d[k]/=dl;
        double side[3]={-d[2],symmetric()*0.2,d[0]},L=1+uniform()*40,w=pow(10.0,-1.0-5.0*uniform());
        unsigned a=add_vertex(p,c[0],c[1],c[2]),b=add_vertex(p,c[0]+d[0]*L,c[1]+d[1]*L,c[2]+d[2]*L),e;
        if(next()%3) e=add_vertex(p,c[0]+d[0]*L*0.5+side[0]*w,c[1]+d[1]*L*0.5+side[1]*w,c[2]+d[2]*L*0.5+side[2]*w);
        else e=add_vertex(p,c[0]+side[0]*w,c[1]+side[1]*w,c[2]+side[2]*w);
        add_quad_half(p,a,b,e,mix);
        if(next()%2) add_quad_half(p,b,e,a,mix);
    }
}

/* Random triangles with shared, duplicate and collinear vertices. */
static void soup(unsigned p,unsigned count,double ox,double oz,double size,unsigned mix) {
    for(unsigned i=0;i<count && many_vertex_count[p]+3<=8192 && many_face_count[p]+1<=12000;++i) {
        double c[3]={ox+symmetric()*80,symmetric()*20,oz+symmetric()*80};
        unsigned a=i>3 && next()%5==0 ? next()%many_vertex_count[p] : add_vertex(p,c[0]+symmetric()*size,c[1]+symmetric()*size,c[2]+symmetric()*size);
        unsigned b=next()%17==0?a:add_vertex(p,c[0]+symmetric()*size,c[1]+symmetric()*size,c[2]+symmetric()*size),e;
        if(next()%13==0) {
            uint32_t va=many_vertices(p)+a*32u,vb=many_vertices(p)+b*32u;
            e=add_vertex(p,0.5*((double)MEMF(va)+MEMF(vb)),0.5*((double)MEMF(va+4)+MEMF(vb+4)),0.5*((double)MEMF(va+8)+MEMF(vb+8)));
        } else e=add_vertex(p,c[0]+symmetric()*size,c[1]+symmetric()*size,c[2]+symmetric()*size);
        add_face(p,a,b,e,normal_kind(mix));
    }
}

static void many_scene(unsigned s) {
    memset(memory+MANY_START,0,MANY_END-MANY_START);
    many_parts=1+s%3;
    double ox=symmetric()*2000,oz=symmetric()*2000;
    if(s%11==5) {ox=8100+symmetric()*40;oz=-8100+symmetric()*40;}   /* around the native query limit */
    for(unsigned p=0;p<many_parts;++p) {
        many_vertex_count[p]=many_face_count[p]=0;
        unsigned mix=(s/3+p)%3;
        switch((s+p*3)%7) {
        case 0: terrain(p,ox,0,oz,8+next()%50,8+next()%50,0.5+uniform()*12,uniform()*8,mix); break;
        case 1: boxes(p,20+next()%200,ox,oz,mix); break;
        case 2: slivers(p,100+next()%800,ox,oz,mix); break;
        case 3: soup(p,100+next()%1500,ox,oz,0.2+uniform()*15,2); break;
        case 4: terrain(p,ox,-1,oz,20,20,3,2,mix); slivers(p,60,ox,oz,mix); boxes(p,30,ox,oz,mix); break;
        case 5: {
            soup(p,50+next()%400,ox,oz,40,mix);
            unsigned a=add_vertex(p,ox,0,oz),b=add_vertex(p,ox+5,0,oz),c=add_vertex(p,ox,0,oz+5),d=add_vertex(p,2e6,0,-2e6);
            uint32_t va=many_vertices(p)+add_vertex(p,ox+1,1,oz+1)*32u;
            MEM32(va+(next()%3)*4)=next()%2?0x7FC00000u:0x7F800000u;
            add_face(p,a,b,c,6); add_face(p,a,c,(va-many_vertices(p))/32u,0); add_face(p,a,b,d,0); add_face(p,d,c,b,0);
            break; }
        case 6: terrain(p,ox,0,oz,4,4,30,2,mix); if(s%4==0) many_face_count[p]=0; break;
        }
        uint32_t part=MANY_PARTS+p*796u;
        static const uint32_t flags[]={4,4,4,6,2,0x22,0,0x104};
        MEM32(part+24)=flags[(s+p)%8];
        MEM16(part+36)=many_vertex_count[p];MEM16(part+38)=many_face_count[p];
        MEM32(part+40)=many_vertices(p);MEM32(part+44)=many_faces(p);
        identity(part+0x114);identity(part+0x158);identity(part+0x8C);identity(part+0xD0);
    }
    MEM16(MANY_OBJECT+280)=many_parts;MEM32(MANY_OBJECT+284)=MANY_PARTS;MEM16(MANY_OBJECT+310)=s%many_parts;
    MEM8(MANY_OBJECT+324)=s%13!=7;   /* transformed objects keep the original */
    for(unsigned axis=0;axis<3;++axis) {MEMF(MANY_OBJECT+148+axis*4)=-1e30f;MEMF(MANY_OBJECT+180+axis*4)=1e30f;}
    if(s%17==3) MEMF(MANY_OBJECT+180)=-1e30f;   /* the object box misses every query */
    memcpy(many_snapshot,memory+MANY_START,sizeof many_snapshot);
}

/* A changed vertex, vertex number or normal at the same addresses after the next bake call's epoch. */
static void many_mutation(void) {
    unsigned p=next()%many_parts;
    if(!many_face_count[p]) return;
    uint32_t r=many_faces(p)+(next()%many_face_count[p])*72u;
    switch(next()%3) {
    case 0: { uint32_t v=many_vertices(p)+MEM16(r)*32u; MEMF(v+4)+=0.75f; break; }
    case 1: { uint16_t a=MEM16(r); MEM16(r)=MEM16(r+2); MEM16(r+2)=a; break; }
    case 2: MEMF(r+64)=-MEMF(r+64); break;
    }
    crashday_shadow_epoch();
    memcpy(many_snapshot,memory+MANY_START,sizeof many_snapshot);
}

static void many_ray(unsigned s,unsigned r,const float sun[3]) {
    unsigned p=next()%many_parts,choice=r%6;
    if(!many_face_count[p] && (choice<3 || choice==5)) choice=3;
    double q[3];
    if(choice==0) {
        uint32_t v=many_vertices(p)+(next()%many_vertex_count[p])*32u;
        for(unsigned i=0;i<3;++i) q[i]=MEMF(v+i*4);
    } else if(choice<3) {
        uint32_t f=many_faces(p)+(next()%many_face_count[p])*72u,base=many_vertices(p);
        double w[3];
        if(choice==1) { w[0]=uniform();w[1]=uniform()*(1-w[0]);w[2]=1-w[0]-w[1]; }
        else {   /* exactly a corner or an edge midpoint */
            static const double corners[6][3]={{1,0,0},{0,1,0},{0,0,1},{0.5,0.5,0},{0.5,0,0.5},{0,0.5,0.5}};
            memcpy(w,corners[next()%6],sizeof w);
        }
        double k=0.31+uniform()*199.0;
        for(unsigned i=0;i<3;++i) {
            q[i]=0;
            for(unsigned c=0;c<3;++c) q[i]+=w[c]*MEMF(base+MEM16(f+c*2)*32u+i*4);
            q[i]=(double)(float)q[i]+sun[i]*k;
        }
        if(next()%3==0) for(unsigned i=0;i<3;++i) q[i]=(double)(float)q[i];
    } else {
        uint32_t v=many_vertex_count[p]?many_vertices(p)+(next()%many_vertex_count[p])*32u:0;
        for(unsigned i=0;i<3;++i) q[i]=(v?MEMF(v+i*4):0.0)+symmetric()*60;
    }
    float p0[3],p1[3];
    for(unsigned i=0;i<3;++i) { float c=(float)q[i]; p0[i]=c+sun[i]*-200.0f; p1[i]=c+sun[i]*-0.3f; }
    if(choice==4) for(unsigned i=0;i<3;++i) { p0[i]=(float)(q[i]+symmetric()*150); p1[i]=(float)(q[i]+symmetric()*150); }
    if(choice==5) {   /* grazing: nearly in a triangle's plane, through a point on or beside an edge */
        uint32_t f=many_faces(p)+(next()%many_face_count[p])*72u,base=many_vertices(p);
        double v[3][3],n[3]={MEMF(f+60),MEMF(f+64),MEMF(f+68)},d[3],at[3];
        for(unsigned c=0;c<3;++c) for(unsigned i=0;i<3;++i) v[c][i]=MEMF(base+MEM16(f+c*2)*32u+i*4);
        unsigned k=next()%3;double along=next()%4?uniform():(next()%2?0.0:1.0),lift=next()%2?0.0:pow(10.0,-1.0-6.0*uniform())*symmetric();
        double a=symmetric(),b=symmetric(),tilt=next()%3?pow(10.0,-1.0-6.0*uniform())*symmetric():0.0;
        double nl=sqrt(n[0]*n[0]+n[1]*n[1]+n[2]*n[2]);
        if(!(nl>0) || !isfinite(nl)) {n[0]=0;n[1]=1;n[2]=0;nl=1;}
        for(unsigned i=0;i<3;++i) {
            at[i]=v[k][i]+(v[(k+1)%3][i]-v[k][i])*along+n[i]/nl*lift;
            d[i]=a*(v[(k+1)%3][i]-v[k][i])+b*(v[(k+2)%3][i]-v[k][i])+n[i]/nl*tilt*10.0;
        }
        double dl=sqrt(d[0]*d[0]+d[1]*d[1]+d[2]*d[2]);
        if(!(dl>0) || !isfinite(dl)) {d[0]=1;d[1]=0;d[2]=0;dl=1;}
        double before=1+uniform()*100,after=uniform()*100;
        for(unsigned i=0;i<3;++i) {p0[i]=(float)(at[i]-d[i]/dl*before);p1[i]=(float)(at[i]+d[i]/dl*after);}
    }
    if(r%97==0) p1[0]=p0[0];
    for(unsigned i=0;i<3;++i) {MEMF(MANY_SEGMENT+i*4)=p0[i];MEMF(MANY_SEGMENT+12+i*4)=p1[i];}
    registers();
    MEM32(STACK)=0xBAD;MEM32(STACK+4)=MANY_SEGMENT;MEM32(STACK+8)=MANY_SEGMENT+12;MEM32(STACK+12)=r%29!=0;
    MEM32(STACK+16)=r%7==0?2:0;MEM32(STACK+20)=0;MEM32(STACK+24)=QUERY;
    sub_00682000();
    unsigned char before[0xC6];memcpy(before,GPTR(QUERY),sizeof before);
    uint32_t counter=r%5==0?RECOMP_YIELD_EVERY-1-next()%3:next()%RECOMP_YIELD_EVERY;
    registers();MEM32(STACK)=RECOMP_RETADDR;MEM32(STACK+4)=MANY_OBJECT;MEM32(STACK+8)=QUERY;
    g_backedges=counter;handovers=0;helper_branches_uncounted=1;
    sub_006824D0();
    helper_branches_uncounted=0;
    unsigned char hit=MEM8(QUERY+0xA0);uint32_t original_counter=g_backedges;unsigned original_handovers=handovers;
    assert(esp==STACK+12);
    memcpy(GPTR(QUERY),before,sizeof before);
    registers();g_backedges=counter;handovers=0;
    uint64_t candidates=stat_candidates;
    int answered=crashday_shadow_anyhit(MANY_OBJECT,QUERY);
    assert(esp==STACK && ebx==0xB222 && esi==0xE555 && edi==0xF666 && ebp==0xABCD);
    ++many_queries;
    if(!answered) {
        assert(!memcmp(before,GPTR(QUERY),sizeof before) && g_backedges==counter && !handovers);
        ++many_fallbacks;return;
    }
    if(MEM8(QUERY+0xA0)!=hit || g_backedges!=original_counter || handovers!=original_handovers ||
       memcmp(before,GPTR(QUERY),0xA0) || memcmp(before+0xA1,GPTR(QUERY)+0xA1,sizeof before-0xA1)) {
        fprintf(stderr,"native any-hit mismatch scene %u ray %u: hit %u/%u counter %u/%u handovers %u/%u\n",s,r,
                MEM8(QUERY+0xA0),hit,g_backedges,original_counter,handovers,original_handovers);
        assert(0);
    }
    ++many_native;many_hits+=hit!=0;many_yields+=handovers;
    many_iterations+=original_handovers?(uint64_t)(RECOMP_YIELD_EVERY-counter)+(uint64_t)(original_handovers-1)*RECOMP_YIELD_EVERY+original_counter:
                                        original_counter-counter;
    many_candidates+=stat_candidates-candidates;
}

static void many_collect(void) {
    many_good+=stat_good;many_ill+=stat_ill;many_always+=stat_always;many_rebuilds+=stat_rebuilds;
    crashday_shadow_reset();
}

static void many_case(unsigned s) {
    many_scene(s);
    crashday_shadow_epoch();
    float sun[3];
    static const float suns[][3]={{0,-1,0},{-0.70710678f,-0.70710678f,0},{0.3f,-0.9f,0.31622776f},{0,-0.99999f,0.004f},{0.6f,-0.8f,0}};
    if(s%6<5) memcpy(sun,suns[s%6],sizeof sun);
    else { double d[3]={symmetric(),-0.2-uniform(),symmetric()},l=sqrt(d[0]*d[0]+d[1]*d[1]+d[2]*d[2]);
           for(unsigned i=0;i<3;++i) sun[i]=(float)(d[i]/l); }
    for(unsigned r=0;r<300;++r) {
        if(r==150 && s%4==1) many_mutation();
        if(r==150 && s%4==2) many_collect();
        if(r==200 && s%9==4) { denied=1; many_ray(s,r,sun); denied=0; continue; }
        many_ray(s,r,sun);
    }
    assert(!memcmp(many_snapshot,memory+MANY_START,sizeof many_snapshot));
    for(unsigned p=0;p<many_parts;++p) many_triangles+=many_face_count[p];
    if(s%5==0) many_collect();
}

/* ---- The world index against the plain walk on large trees ---- */
enum { BIG_SECTORS=0x5B0000, BIG_OBJECTS=0x600000 };
static unsigned big_nodes, big_hits, big_compared;

static unsigned big_tree(unsigned depth, unsigned limit) {
    unsigned index=big_nodes++;
    uint32_t node=BIG_SECTORS+index*616u;
    unsigned objects=next()%9==0?0:next()%24;
    if(next()%61==0) objects=128;
    MEM16(node+0x64)=objects;
    for(unsigned o=0;o<objects;++o) MEM32(node+0x68+o*4)=BIG_OBJECTS+(next()%1500)*0x200u;   /* objects recur across sectors */
    int children=depth<limit && big_nodes+4<330 && next()%5!=0;
    MEM8(node+0x5B)=children;
    for(unsigned c=0;c<4;++c) MEM16(node+0x5C+c*2)=0xFFFF;
    if(children) for(unsigned c=0;c<4;++c) if(next()%4) MEM16(node+0x5C+c*2)=big_tree(depth+1,limit);
    return index;
}

static void big_world_case(unsigned n) {
    scene(n);   /* OBJECT/MESH/FACES/VERTICES and the query of the small fixture */
    MEM8(OBJECT+0x144)=1;
    MEM32(0x87C620)=WORLD; MEM32(0x870260)=SUN; MEM32(0x87C7A8)=0;
    memset(memory+BIG_SECTORS,0,BIG_OBJECTS-BIG_SECTORS);
    for(unsigned o=0;o<1500;++o) {
        uint32_t object=BIG_OBJECTS+o*0x200u;
        memcpy(GPTR(object),GPTR(OBJECT),0x148);
        float c[3]={(float)(symmetric()*60),(float)(symmetric()*15),(float)(symmetric()*60)},e[3];
        for(unsigned a=0;a<3;++a) e[a]=(float)(uniform()*(next()%8?4:40));
        for(unsigned a=0;a<3;++a) {MEMF(object+0x94+a*4)=c[a]-e[a];MEMF(object+0xB4+a*4)=c[a]+e[a];}
        if(next()%97==0) MEM32(object+0x94+(next()%3)*4+(next()%2)*0x20)=0x7FC01234;   /* NaN passes the walk's test */
        if(next()%89==0) MEM32(object+0x94+(next()%3)*4)=0xFF800000;
        if(next()%83==0) MEM32(object+0xB4+(next()%3)*4)=0x7F800000;
        if(next()%7==0) MEM8(object+0x144)=0;   /* transformed: the original raycast */
    }
    big_nodes=0;
    big_tree(0,2+n%5);
    MEM32(WORLD+0x824)=BIG_SECTORS; MEM16(WORLD+0x808)=big_nodes;
    if(n%23==7) MEM16(BIG_SECTORS+(big_nodes-1)*616u+0x64)=129;   /* an object count the walk leaves to 0x00682D70 */
    uint32_t query=WORLD+0x102C;
    for(unsigned r=0;r<40;++r) {
        float p0[3],p1[3];
        for(unsigned a=0;a<3;++a) {p0[a]=(float)(symmetric()*70);p1[a]=(float)(symmetric()*70);}
        unsigned triangles=MEM16(MESH+0x26);
        if(triangles && r%2) {   /* through a triangle of the shared mesh */
            uint32_t face=FACES+(next()%triangles)*72u;
            for(unsigned a=0;a<3;++a) {
                float c=0;
                for(unsigned v=0;v<3;++v) c+=MEMF(VERTICES+MEM16(face+v*2)*32u+a*4)/3.0f;
                float d=(float)(symmetric()*40);
                p0[a]=c-d; p1[a]=c+d*(float)uniform();
            }
        }
        if(r%9==0) {p1[0]=p0[0];p1[2]=p0[2];}
        for(unsigned a=0;a<3;++a) {MEMF(START+a*4)=p0[a];MEMF(END+a*4)=p1[a];}
        registers();
        MEM32(STACK)=0xBAD;MEM32(STACK+4)=START;MEM32(STACK+8)=END;MEM32(STACK+12)=1;
        MEM32(STACK+16)=4;MEM32(STACK+20)=0;MEM32(STACK+24)=query;
        sub_00682000();
        MEM32(query+0x9C)=r%5==0?BIG_OBJECTS+(next()%1500)*0x200u:0;
        if(r%13==0) MEM32(query+0x54+(next()%3)*4)=0x7FC01234;
        uint32_t counter=r%3==0?RECOMP_YIELD_EVERY-1-next()%40:next()%RECOMP_YIELD_EVERY;
        memcpy(initial,memory,sizeof initial);
        registers(); ecx=WORLD; MEM32(STACK)=RECOMP_RETADDR; MEM32(STACK+4)=0; MEM32(STACK+8)=query;
        g_backedges=counter; unsigned start=handovers;
        crashday_shadow_epoch(); shadow_world_disabled=1;
        crashday_shadow_world();
        shadow_world_disabled=0;
        state plain=capture(); uint32_t plain_counter=g_backedges; unsigned plain_handovers=handovers-start;
        memcpy(plain_memory,memory,sizeof plain_memory);
        unsigned char plain_hit=MEM8(query+0xA0);
        memcpy(memory,initial,sizeof initial);
        registers(); ecx=WORLD; MEM32(STACK)=RECOMP_RETADDR; MEM32(STACK+4)=0; MEM32(STACK+8)=query;
        g_backedges=counter; start=handovers;
        if(r%4) crashday_shadow_epoch();   /* otherwise the index of the previous query, still valid */
        crashday_shadow_world();
        state indexed=capture();
        if(memcmp(&plain,&indexed,sizeof plain) || g_backedges!=plain_counter || handovers-start!=plain_handovers ||
           memcmp(plain_memory,memory,STACK-0x1000) || memcmp(plain_memory+STACK,memory+STACK,sizeof plain_memory-STACK)) {
            fprintf(stderr,"large world %u query %u: indexed walk differs (hit %u/%u counter %u/%u handovers %u/%u)\n",n,r,
                    MEM8(query+0xA0),plain_hit,g_backedges,plain_counter,handovers-start,plain_handovers);
            assert(0);
        }
        big_hits+=plain_hit!=0; ++big_compared;
    }
}

int main(int argc,char**argv) {
    assert(argc==2);FILE*f=fopen(argv[1],"rb");assert(f);
    assert(fread(memory+0x808000,1,0x3000,f)==0x3000);fclose(f);
    recomp_yield_hook=handover;
    for(unsigned n=0;n<1800;++n) search_case(n);
    for(unsigned n=0;n<240;++n) bake_case(n);
    assert(shadow_hits>20 && shaded_vertices>20 && handovers>0 && world_indexed_cases>1000);
    printf("PASS %u complete world queries (%u hits), 240 complete shadow bakes (%u shaded vertices): exact hit/input/scene bytes, callee-saved registers/FP depth, nearest-query fallback, empty/recursive/fourth-child sectors, exclusion, transformed/multimesh/NaN/Inf/subnormal, cooperative handovers\n",comparisons,shadow_hits,shaded_vertices);
    for(unsigned n=0;n<240;++n) bake_skip_case(n);
    assert(skip_cases==240 && skip_flagged>1000);
    printf("PASS 240 complete bakes with the 512-object loop skips equal the same body without them: memory, loop counter, "
           "hand-overs, callee-saved registers, FP depth; empty/unflagged/excluded/transformed/NaN-bounded/overlapping slots\n");
    uint64_t walks=stat_world_queries;
    for(unsigned n=0;n<120;++n) big_world_case(n);
    assert(big_hits>150 && stat_world_queries-walks>4000);
    printf("PASS %u indexed walks of large sector trees (%u hits) equal the plain walk: calls, hit, loop counter, "
           "hand-overs, registers and memory; recurring objects, NaN/Inf boxes, exclusion, NaN query, invalid trees\n",
           big_compared,big_hits);
    for(unsigned s=0;s<150;++s) many_case(s);
    many_collect();
    assert(many_native>30000 && many_hits>2000 && many_fallbacks>500 && many_yields>0);
    assert(many_good>100000 && many_ill>5000 && many_always>0 && many_rebuilds>10);
    printf("PASS %llu native any-hit queries against the lifted raycast (%llu hits, %llu original fallbacks, %llu hand-overs): "
           "hit, loop counter, hand-overs, query and mesh bytes; %llu well-conditioned / %llu vertex-box / %llu non-finite triangles indexed, "
           "%llu rebuilt after changes; %.2f%% of the original's triangle iterations tested\n",
           many_native,many_hits,many_fallbacks,many_yields,many_good,many_ill,many_always,many_rebuilds,
           100.0*(double)many_candidates/(double)(many_iterations?many_iterations:1));
    (void)many_triangles;
    return 0;
}
