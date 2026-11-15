
/* Compiled after production functions by bench_audio_mix.py. */
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
static unsigned rng=0x12345678;
static unsigned random_u(void){rng^=rng<<13;rng^=rng>>17;rng^=rng<<5;return rng;}
static dsbuf_t pool[300][2];
static wave_device music;
static wave_header music_header;
static volatile unsigned checksum;
static void setup(int path){
    direct=path;buffers=voices=retired=NULL;
    notice_head=notice_tail=wave_notice_head=wave_notice_tail=0;
    memset(pool,0,sizeof pool);memset(wave_rings,0,sizeof wave_rings);
    memset(&music,0,sizeof music);memset(&music_header,0,sizeof music_header);
    memset(event_count,0,sizeof event_count);
    memset(listener_pos,0,sizeof listener_pos);rolloff=distance_factor=1.0f;
    for(unsigned i=0;i<300;++i){
        dsbuf_t *b=pool[i];b->voice=b+1;b->next=buffers;buffers=b;
        b->data=4096+i*8192;b->channels=1+i%2;b->bits=16;b->block=b->channels*2;
        b->size=8192;b->rate=i%3?44100:22050;b->frequency=b->rate;
        if(i%4==0){current=b;args[1]=b->rate*5/4;dsb_SetFrequency();}
        b->volume=i==15?-10000:-2600;b->pan=(int)(i%5)*1400-2800;
        if(i<3){b->flags=DSBCAPS_CTRL3D;b->pos[0]=i+1;b->pos[2]=3;b->min_distance=1;b->max_distance=100;}
        if(i<2){b->notify_count=2;b->notify_offset[0]=0;b->notify_offset[1]=b->size/2;
            b->notify_event[0]=i+1;b->notify_event[1]=i+3;}
        for(unsigned j=0;j<b->size/2;++j)MEM16(b->data+2*j)=(uint16_t)random_u();
        if(i<16){current=b;args[3]=i%4?1:0;dsb_Play();}
    }
    music.ring=&wave_rings[0];music.block=4;music.bits=16;music.channels=2;music.rate=44100;
    music.ring->used=1;music.ring->volume=0xffffffffu;
    music_header.guest=512;music_header.loops=0xffffffffu;music_header.queued=1;
    MEM32(512)=300*8192+4096;MEM32(516)=8192;
    for(unsigned j=0;j<4096;++j)MEM16(MEM32(512)+j*2)=(uint16_t)(random_u()>>4);
    music.queue=music.headers=&music_header;wave_devices=&music;
    latency_head=latency_tail=0;
}
static void chunk(unsigned n,int16_t *pcm){
    /* Producer CPU belongs to legacy's total too; direct pulls in render. */
    if(!direct)wave_prefetch(n,0);
    audio_mix(pcm,n,!direct);
    audio_dispatch();
    checksum+=(uint16_t)pcm[0];
    /* A realistic periodic guest Play keeps the four one-shots in the workload. */
}
static double bench(int path,unsigned frames){
    double values[7];
    for(unsigned run=0;run<7;++run){
        setup(path);int16_t pcm[960];
        LARGE_INTEGER start,end,hz;QueryPerformanceFrequency(&hz);
        QueryPerformanceCounter(&start);
        unsigned chunks=48000*8/frames;
        unsigned next_play=0;
        for(unsigned i=0;i<chunks;++i){
            if(i*frames>=next_play){
                next_play+=2400; /* Keep all 16 voices playing, including one-shots. */
                for(unsigned j=0;j<16;j+=4){current=pool[j];args[1]=0;dsb_SetCurrentPosition();args[3]=0;dsb_Play();}
            }
            chunk(frames,pcm);
        }
        QueryPerformanceCounter(&end);
        values[run]=(double)(end.QuadPart-start.QuadPart)*1e9/hz.QuadPart/8;
    }
    for(unsigned i=0;i<7;++i)for(unsigned j=i+1;j<7;++j)if(values[j]<values[i]){double t=values[j];values[j]=values[i];values[i]=t;}
    printf("%s@%u %.0f ns/mixed-second (median 7 x 8 seconds; min %.0f max %.0f)\n",path?"direct":"legacy",frames,values[3],values[0],values[6]);
    return values[3];
}
static void randomized(void){
    unsigned maximum=0;
    for(unsigned trial=0;trial<3000;++trial){
        setup(1);wave_devices=NULL;memset(wave_rings,0,sizeof wave_rings);
        dsbuf_t guest={0},voice={0},ref={0};
        guest.voice=&voice;guest.data=4096;guest.channels=1+random_u()%2;
        guest.bits=random_u()%5?16:8;guest.block=guest.channels*(guest.bits/8);
        unsigned total=32+random_u()%2016;guest.size=total*guest.block;
        guest.rate=11025+random_u()%85000;guest.frequency=trial%29?guest.rate:0;
        guest.volume=trial%11?-600-(int)(random_u()%5000):-10000;
        guest.pan=(int)(random_u()%20001)-10000;
        guest.play_pos=(random_u()%total)*guest.block;guest.frac=(random_u()%1024)/1024.0;
        guest.playing=1;guest.looping=random_u()%2;guest.cmd_gen=guest.play_gen=1;
        listener_pos[0]=(int)(random_u()%20)-10;listener_pos[2]=(int)(random_u()%20)-10;
        rolloff=(1+random_u()%20)/10.0f;distance_factor=(1+random_u()%30)/10.0f;
        if(trial%3==0){guest.flags=DSBCAPS_CTRL3D;guest.mode3d=(trial/3)%3;
            guest.pos[0]=(float)(random_u()%100)/7;guest.pos[2]=2;
            guest.min_distance=1;guest.max_distance=12;}
        guest.notify_count=3;guest.notify_offset[0]=0;guest.notify_offset[1]=guest.size/2;
        guest.notify_offset[2]=0xffffffffu;
        guest.notify_event[0]=100;guest.notify_event[1]=101;guest.notify_event[2]=102;
        ref=guest;ref.voice=NULL;ref.next=NULL;buffers=&ref;
        voice_sync(&guest,&voice);voices=&voice;voice.next=NULL;
        memcpy(voice_listener.pos,listener_pos,sizeof listener_pos);
        memcpy(voice_listener.front,listener_front,sizeof listener_front);
        memcpy(voice_listener.top,listener_top,sizeof listener_top);
        voice_listener.rolloff=rolloff;voice_listener.distance=distance_factor;
        for(unsigned part=0;part<8;++part){
            unsigned n=1+random_u()%480;
            if(part==3 || part==6){
                current=&guest;args[1]=1+random_u()%192000;dsb_SetFrequency();ref.frequency=guest.frequency;
                args[1]=(uint32_t)-(int)(random_u()%10001);dsb_SetVolume();ref.volume=guest.volume;
                voice_sync(&guest,&voice);voice.next=NULL;
            }
            float a[960]={0},b[960]={0};int16_t pa[960],pb[960];uint64_t limited=0;
            memset(event_count,0,sizeof event_count);direct=0;reference_mix_chunk(a,n);audio_dispatch();
            unsigned stops=event_count[102];
            double from=(double)(voice.play_pos/voice.block)+voice.frac;
            double end=from+(double)n*voice.frequency/MIX_RATE;
            unsigned expected[2]={0,0};
            if(voice.playing)for(unsigned k=0;k<2;++k){
                double offset=(double)voice.notify_offset[k]/voice.block;
                if(voice.looping){
                    expected[k]=(unsigned)(ceil((end-offset)/total)-ceil((from-offset)/total));
                }else expected[k]=offset>=from && offset<fmin(end,total);
            }
            memset(event_count,0,sizeof event_count);direct=1;mix_chunk(b,n);audio_dispatch();
            assert(event_count[102]==stops);
            assert(event_count[100]==expected[0] && event_count[101]==expected[1]);
            pcm_mixdown(a,pa,n,1,&limited);pcm_mixdown(b,pb,n,1,&limited);
            for(unsigned k=0;k<2*n;++k){unsigned delta=(unsigned)abs((int)pa[k]-pb[k]);
                if(delta>maximum)maximum=delta;
                if(delta>2){fprintf(stderr,"PCM mismatch trial %u part %u sample %u delta %u\n",trial,part,k,delta);abort();}}
            assert(ref.play_pos==voice.play_pos && ref.playing==voice.playing && ref.frac==voice.frac);
        }
    }
    printf("PASS randomized: 3000 buffers x 8 chunks; original mixer PCM max delta %u LSB; exact cursors/status/STOP; independent offset-count oracle\n",maximum);
}
static void multiple_voices(void){
    unsigned maximum=0;
    for(unsigned trial=0;trial<300;++trial){
        setup(1);wave_devices=NULL;memset(wave_rings,0,sizeof wave_rings);
        dsbuf_t reference[16];
        for(unsigned i=0;i<16;++i){
            dsbuf_t *b=pool[i];b->volume=-1200-(int)(random_u()%2400);
            b->play_pos=(random_u()%(b->size/b->block))*b->block;
            b->frac=(random_u()%512)/512.0;b->looping=random_u()%2;
            b->frequency=8000+random_u()%120000;
            reference[i]=*b;reference[i].next=i?&reference[i-1]:NULL;
        }
        dsbuf_t *original_buffers=buffers;
        float gain_a=1,gain_b=1;
        for(unsigned part=0;part<8;++part){
            unsigned n=1+random_u()%480;
            for(unsigned i=0;i<16;++i)if(random_u()%5==0){
                pool[i]->volume=reference[i].volume=-(int)(random_u()%10001);
                pool[i]->frequency=reference[i].frequency=8000+random_u()%120000;
            }
            float a[960]={0},b[960]={0};int16_t pa[960],pb[960];uint64_t limited=0;
            buffers=&reference[15];direct=0;reference_mix_chunk(a,n);audio_dispatch();
            buffers=original_buffers;direct=1;voices_sync();mix_chunk(b,n);audio_dispatch();
            for(dsbuf_t *v=voices;v;v=v->next)voice_publish(v);
            gain_a=pcm_mixdown(a,pa,n,gain_a,&limited);gain_b=pcm_mixdown(b,pb,n,gain_b,&limited);
            for(unsigned k=0;k<2*n;++k){unsigned delta=(unsigned)abs((int)pa[k]-pb[k]);
                if(delta>maximum)maximum=delta;
                if(delta>2){fprintf(stderr,"multivoice PCM mismatch %u/%u: %u LSB\n",trial,part,delta);abort();}}
            for(unsigned i=0;i<16;++i){buffer_refresh(pool[i]);
                assert(reference[i].play_pos==pool[i]->play_pos && reference[i].playing==pool[i]->playing && reference[i].frac==pool[i]->frac);}
        }
    }
    printf("PASS multivoice: 300 x 8 chunks, 16 voices, sync/publication, evolving limiter; max delta %u LSB\n",maximum);
}
int main(int argc,char **argv){
    (void)argv;
    DWORD_PTR process_mask,system_mask;
    if(GetProcessAffinityMask(GetCurrentProcess(),&process_mask,&system_mask)){
        /* Use one available logical processor for every path and repeat. */
        DWORD_PTR chosen=process_mask & (~process_mask+1);
        SetThreadAffinityMask(GetCurrentThread(),chosen);
    }
    randomized();multiple_voices();
    double legacy=bench(0,480),callback=bench(1,192);bench(1,96);
    printf("checksum %u\n",checksum);
    if(argc>1 && callback>legacy){fprintf(stderr,"direct@192 exceeds legacy@480 budget\n");return 1;}
    return 0;
}
