/* flintlock.c: a flintlock musket for the Avatar and a shooting range that judges the shots, as an example of a mod that is a program. See examples/flintlock/README.md.
   Works with the plain u9.exe and with the clang build. Neither the musket nor the range is an object of the game, so nothing gets into saved games. Only on if a mod has a folder flintlock/ with a text file.
   Four places of the game are led through here:
     4DF8D0 Map::Load                    levels the ground of the range, in memory only
     55FAE0 Camera::UpdateWeaponEffects  in every picture, just behind the models: the ball flies, then everything is drawn
     498780 WorldGump::OnMouse           with the musket in hand and no free pointer, the left button fires; everything else goes on to the game
     49A6A0 WorldGump::OnKey             the keys that take the musket in hand and lead to the range
   The musket lies between the hands of the Avatar while a picture of the bow animation is held still: the left arm is stretched out, the right hand is at the cheek. */
#include "scene.h"
/* ---------------------------------------------------------------- settings: flintlock/NAME.txt, lines "name = value" */
static struct { const char *name; float v; } set[]={
    {"map",9},{"x",44620},{"y",72000},{"level",1},{"bank",3},{"near",500},{"middle",1000},{"far",1700},{"radius",32},{"shots",10},
    {"min",60},{"max",90},{"speed",20000},{"gravity",700},{"drag",.00006f},{"spread",.12f},{"spread_moving",1.6f},{"sway",.22f},{"settle",.9f},{"delay",.09f},{"reload",5},{"kick",5},{"volume",85},
    {"key_musket",0x24},{"key_range",0x2d},{"start",1},{"clothes",1},{"pose",201},{"pose_at",150},{"load_pose",216},{"load_at",300},{"range",8000},{"safe",1},{"demo",0} };
enum { MAP,X,Y,LEVEL,BANK,NEAR_,MIDDLE,FAR_,RADIUS,SHOTS,MIN,MAX,SPEED,GRAVITY,DRAG,SPREAD,MOVING,SWAY,SETTLE,DELAY,RELOAD,KICK,VOLUME,KEYM,KEYR,START,CLOTHES,POSE,POSEAT,LOADPOSE,LOADAT,RANGE,SAFE,DEMO,SETTINGS };
#define S(i) set[i].v
static int found;
static void read_settings(const char *path,const char *mod)
{
    char *b=mods_read(path),*l,*save=0; if(!b) return; found=1;
    for(l=strtok(b,"\n");l;l=strtok(0,"\n")){ char n[32],*e; float v; int i,k; if((e=strchr(l,'#'))) *e=0; k=sscanf(l," %31[a-z_] = %f",n,&v); if(k<1) continue;
        for(i=0;i<SETTINGS&&strcmp(set[i].name,n);i++); if(i==SETTINGS||k<2) mods_log("%s: not understood: %s",path,l); else S(i)=v; }
    free(b);
}
static FILE *trace; static int pictures; static unsigned seed=1;
static float rnd(void){ seed=seed*1103515245u+12345u; return (seed>>16&0x7fff)/32768.f; }
static float gauss(void){ float a=rnd()+1e-5f,b=rnd(); return sqrtf(-2*logf(a))*cosf(2*PI*b); }
/* ---------------------------------------------------------------- the sound of the shot: made of numbers, played by the game's own DirectSound (+40 of the sound manager, open if its first byte is set) */
#define RATE 22050
static struct { uint32_t buf; short *pcm; int n; } bang,click,thud;
static uint32_t com(uint32_t o,int slot){ return P(P(o,0),slot*4); }
#define STD __attribute__((stdcall))
static void make_sounds(void)
{
    int i; float lo=0,mid=0,t; if(bang.pcm) return; bang.n=RATE*3/2; click.n=RATE/12; thud.n=RATE/7; bang.pcm=malloc(bang.n*2); click.pcm=malloc(click.n*2); thud.pcm=malloc(thud.n*2);
    for(i=0;i<bang.n;i++){ float w=rnd()*2-1,v; t=(float)i/RATE; lo+=(w-lo)*.035f; mid+=(w-mid)*.25f;                 /* a hard crack, a deep push, then the echo that rolls away */
        v=w*expf(-t*70)*.9f+mid*expf(-t*17)*1.3f+lo*(expf(-t*5)*3.2f+expf(-t*2.2f)*.9f)+sinf(2*PI*(62-22*t)*t)*expf(-t*11)*.8f; if(t>.19f) v+=mid*expf(-(t-.19f)*9)*.22f; v*=clampf((1.5f-t)*4,0,1); bang.pcm[i]=(short)(32000*tanhf(v*1.25f)); }
    for(i=0;i<click.n;i++){ t=(float)i/RATE; click.pcm[i]=(short)(15000*(sinf(2*PI*2900*t)+.6f*sinf(2*PI*4370*t)+(rnd()-.5f))*.5f*(expf(-t*170)+(t>.035f?.7f*expf(-(t-.035f)*200):0))); }
    for(i=0;i<thud.n;i++){ t=(float)i/RATE; mid+=((rnd()*2-1)-mid)*.3f; thud.pcm[i]=(short)(24000*tanhf((sinf(2*PI*210*t)*.8f+mid*1.5f)*expf(-t*38))); }
}
static void noise(void *s_,float loud)                                              /* loud: 0 to 1 */
{
    struct { uint32_t buf; short *pcm; int n; } *s=s_; static uint32_t device; uint32_t m=G(0xad1324),d; void *p=0,*q=0; uint32_t n=0,k=0; if(!m||!*(uint8_t*)(uintptr_t)m||!(d=P(m,0x40))) return;
    if(d!=device){ device=d; bang.buf=click.buf=thud.buf=0; } make_sounds();
    if(!s->buf){ struct { uint16_t tag,ch; uint32_t rate,avg; uint16_t align,bits,cb; } w={1,1,RATE,RATE*2,2,16,0}; struct { uint32_t size,flags,bytes,res; void *wfx; } c={20,0x80a0,0,0,0}; c.bytes=s->n*2; c.wfx=&w;      /* volume, pitch, global focus */
        if((int)((STD int(*)(uint32_t,void*,uint32_t*,int))com(d,3))(d,&c,&s->buf,0)<0){ s->buf=0; return; }
        if((int)((STD int(*)(uint32_t,uint32_t,uint32_t,void**,uint32_t*,void**,uint32_t*,uint32_t))com(s->buf,11))(s->buf,0,s->n*2,&p,&n,&q,&k,0)>=0){ memcpy(p,s->pcm,n); if(q&&k) memcpy(q,(char*)s->pcm+n,k); ((STD int(*)(uint32_t,void*,uint32_t,void*,uint32_t))com(s->buf,19))(s->buf,p,n,q,k); } }
    loud*=S(VOLUME)/100; if(loud<.01f) return; if(trace) fprintf(trace,"%d noise %s %.2f\n",pictures,s==(void*)&bang?"bang":s==(void*)&click?"click":"thud",loud); ((STD int(*)(uint32_t,int))com(s->buf,15))(s->buf,(int)(2000*log10f(clampf(loud,.01f,1)))); ((STD int(*)(uint32_t,uint32_t))com(s->buf,13))(s->buf,0); ((STD int(*)(uint32_t,uint32_t,uint32_t,uint32_t))com(s->buf,12))(s->buf,0,0,0);
}
/* ---------------------------------------------------------------- the Avatar */
static uint32_t look_(void){ uint32_t o=avatar(); return o?((THIS uint32_t(*)(uint32_t))0x4bf7b0)(o):0; }
static int joint(int slot,V *p)                                                     /* where the thing in this equipment slot is fixed: 0 left hand, 1 right hand, 3 and 4 back */
{
    uint32_t a=look_(),e; int b; if(!a) return 0; b=((FAST int(*)(int))0x5b6120)(slot); e=((THIS uint32_t(*)(uint32_t,int,uint32_t,int))0x5a7640)(a,b,0,0); if(!e||P(e,0xc4)&1) return 0; *p=*((THIS V*(*)(uint32_t))0x5a6240)(e); return 1;
}
static int pointer(void){ return ((THIS int(*)(uint32_t))0x51c0f0)(P(world(),0xc8))==1; }
static int fighting(void){ uint32_t a=ai(),h=a?P(a,0xc):0; return h&&P(h,0xa8)!=0; }    /* a weapon of the game is in hand */
static void pose(int id,int at,int blend)                                          /* starts an animation at a moment of it; hold() lets it stand there */
{
    uint32_t a=ai(),r[32]; if(!a||!P(a,0x10)) return; memset(r,0,sizeof r); ((THIS void*(*)(void*))0x557b70)(r); r[0]=id; ((FAST void(*)(int,uint32_t*))0x4110c0)(id,r+7); if(at>=0){ r[1]=at; r[3]=1; } r[5]=blend; if(at>=0) r[7]&=~2u;
    ((THIS int(*)(uint32_t,void*))0x558780)(P(a,0x10),r);
}
static void tilt(float degrees){ uint32_t a=ai(),c=a?P(a,0x10):0; if(c) ((THIS void(*)(uint32_t,float))0x4162f0)(c,degrees); }
static void unpose(int id,int blend){ uint32_t a=ai(),c=a?P(a,0x10):0; if(c) ((THIS char(*)(uint32_t,int,int))0x559260)(c,id,blend); }      /* back to what the game wants */
static void stance(int class){ uint32_t a=ai(),c=a?P(a,0x14):0; if(c) ((THIS void(*)(uint32_t,int))0x419b10)(c,class); }      /* 4: he stands and walks as with a bow, -1: as always */
static int hold(int id,int at)                                                    /* 1: this animation is on; its clock is kept at `at` */
{
    uint32_t a=ai(),c=a?P(a,0x10):0; int i,n=0; if(c) for(i=0;i<4;i++){ uint32_t t=c+0x1d4+i*0x74; if(P(t,0)&&P(P(t,0),0x1c)==(uint32_t)id){ P(t,8)=P(t,0xc)=at; n=1; } } return n;
}
/* ---------------------------------------------------------------- the musket */
enum { BACK,READY,LIT,LOADING }; static int drawn,state; static float timer,since,calm,flash,cock; static V hand,barrel,up_; static int placed;
#define LENGTH 78                                                                 /* from the right hand to the muzzle */
static float ram(float t){ return t<.25f||t>.9f?0:fabsf(sinf((t-.25f)/.65f*PI*3)); }                            /* how far the ramrod is out of the barrel; t: part of the time for loading */
static V target_point;                                                              /* what the crosshair is on */
static V muzzle(void){ return add(hand,add(mul(barrel,LENGTH),mul(up_,2.5f))); }
/* ---- smoke, sparks and splinters */
static struct { V p,v; float age,life,size,grow; C c; } puff[160]; static int next_puff;
static void smoke(V p,V v,float life,float size,float grow,float r,float g,float b,float a){ int i=next_puff++%160; puff[i].p=p; puff[i].v=v; puff[i].age=0; puff[i].life=life; puff[i].size=size; puff[i].grow=grow; puff[i].c.r=r; puff[i].c.g=g; puff[i].c.b=b; puff[i].c.a=a; }
static V jitter(float f){ return v3((rnd()-.5f)*f,(rnd()-.5f)*f,(rnd()-.5f)*f); }
/* ---- the range: three targets to the west of the line, side by side */
static int here;                                                                    /* the Avatar is on the map of the range, near it. Only then are there targets */
static float lx(void){ return S(X); } static float ly(void){ return S(Y); }
static const float side_[3]={170,0,-170};
static V target(int i){ V p=v3(lx()-S(NEAR_+i),ly()+side_[i],0); p.z=ground(p.x,p.y,0)+88; return p; }
static struct hole { int t,points; float u,w; } hole[64]; static int holes,series,total,best=-1,last_total=-1; static float sum_r,said; static char line1[40],line2[40],line3[40];
static int at_line(void){ V m; return here&&where(0,&m)&&fabsf(m.x-lx())<130&&fabsf(m.y-ly())<420; }
static const char *rank(int p){ return p>=90?"MASTER MARKSMAN":p>=75?"SHARPSHOOTER":p>=55?"RANGER OF YEW":p>=30?"MILITIA OF BRITAIN":p>=10?"RECRUIT":"THE TARGETS ARE SAFE"; }
static void judge(int t,float u,float w)                                            /* t: -1 = no target was hit; u to the right, w up, seen by the shooter */
{
    float r=hypotf(u,w),cm=100/71.f; int p=0,all=(int)S(SHOTS); if(all<1||all>60) all=10; if(series>=all){ series=total=holes=0; sum_r=0; }
    if(t>=0){ p=10-(int)(r/(S(RADIUS)/10)); if(p<0) p=0; hole[holes].t=t; hole[holes].points=p; hole[holes].u=u; hole[holes].w=w; holes++; sum_r+=r*cm; } series++; total+=p;
    snprintf(line1,40,"SHOT %d OF %d: %d",series,all,p);
    if(t<0) snprintf(line2,40,"MISSED"); else if(r*cm<1.5f) snprintf(line2,40,"DEAD CENTRE AT %d M",(int)(S(NEAR_+t)/71+.5f)); else { int a=(int)(fabsf(u)*cm+.5f),b=(int)(fabsf(w)*cm+.5f),k=0; if(a) k=snprintf(line2,40,"%d CM %s",a,u<0?"LEFT":"RIGHT"); if(b) snprintf(line2+k,40-k,"%s%d CM %s",k?" ":"",b,w<0?"LOW":"HIGH"); }
    snprintf(line3,40,"TOTAL %d",total); said=0;
    if(series==all){ int q=(total*10+all/2)/all; last_total=total; if(total>best) best=total; snprintf(line1,40,"%d OF %d POINTS",total,all*10); snprintf(line2,40,"%s",rank(q)); snprintf(line3,40,holes?"MEAN %d CM, BEST %d":"NO HITS, BEST %d",holes?(int)(sum_r/holes+.5f):best,best); }
    if(trace) fprintf(trace,"%d judged target %d off %.1f %.1f points %d | %s | %s | %s\n",pictures,t,u,w,p,line1,line2,line3);
}
/* ---- the ball */
static struct { int on,counted; V p,v; float way; } ball;
static float cast(V a,V b,float r)                                                  /* the game's own test: how much of the way is free of ground, houses and creatures; the body of the Avatar is left out */
{
    uint32_t a_=ai(),c; V o; if(!a_||!(c=((THIS uint32_t(*)(uint32_t))0x4c4e40)(a_+0x18))) return 1; return ((THIS float(*)(uint32_t,V*,V*,V*,float,int))0x566880)(c,&o,&a,&b,r,P(map(),0xb8)&2?0x108:8);
}
static int creature(V p)                                                          /* who stands where the ball stopped */
{
    uint32_t t=G(0x98f324); int i,n=-1; float d=70; for(i=1;i<512;i++){ V q; float e; if(!P(t,i*4)||!where(i,&q)||p.z<q.z-20||p.z>q.z+230) continue; e=hypotf(p.x-q.x,p.y-q.y); if(e<d) d=e,n=i; } return n;
}
static void wound(int n,V p)
{
    int d=(int)(S(MIN)+rnd()*(S(MAX)-S(MIN)+1));                                                       /* reported like an arrow: kind 42, armour does not help */
    if(trace) fprintf(trace,"%d hit creature %d with %d\n",pictures,n,d);
    ((THIS int(*)(uint32_t,int,int,V,int,int,int))0x4f89e0)(G(0x98f324),n,d,p,0,0x42,0);
}
static void fly(float dt)
{
    float left=dt; int n=0; while(ball.on&&left>0&&n++<64){ float h=left<.004f?left:.004f,f; V a=ball.p,b; int i; left-=h; ball.v=add(ball.v,mul(ball.v,-S(DRAG)*len(ball.v)*h)); ball.v.z-=S(GRAVITY)*h; b=add(a,mul(ball.v,h));
        for(i=0;i<3&&here;i++){ V t=target(i); if(a.x>t.x&&b.x<=t.x){ float k=(a.x-t.x)/(a.x-b.x),y=a.y+(b.y-a.y)*k-t.y,z=a.z+(b.z-a.z)*k-t.z; if(fabsf(y)<S(RADIUS)*1.25f&&fabsf(z)<S(RADIUS)*1.25f&&cast(a,add(a,mul(sub(b,a),k*.98f)),1)>=1){ V q=v3(t.x+2,t.y+y,t.z+z);
            for(k=0;k<7;k++) smoke(q,add(v3(90,0,40),jitter(150)),.5f,1.2f,1,190,150,95,230); ball.on=0; noise(&thud,clampf(1.1f-S(NEAR_+i)/2600,.2f,1)); if(ball.counted) judge(hypotf(y,z)<=S(RADIUS)?i:-1,y,z); return; } } }
        f=cast(a,b,1); if(b.z<ground(b.x,b.y,0)&&f>=1&&!(P(map(),0xb8)&2)) f=.99f;
        if(f<1){ V q=add(a,mul(sub(b,a),f)); int c=creature(q); ball.on=0; if(c>0&&S(SAFE)&&ball.counted){ snprintf(line1,40,"HOLD YOUR FIRE"); snprintf(line2,40,"SOMEBODY IN THE WAY"); snprintf(line3,40,"NOT COUNTED"); ball.counted=0; } else if(c>0) wound(c,q); for(i=0;i<9;i++) smoke(q,add(mul(unit(ball.v),-60),jitter(120)),.7f,c>0?1.5f:3,c>0?2:9,c>0?130:150,c>0?12:135,c>0?10:110,c>0?220:140);
            if(trace) fprintf(trace,"%d ball ends at %.0f %.0f %.0f after %.0f, creature %d\n",pictures,q.x,q.y,q.z,ball.way,c); if(ball.counted) judge(-1,0,0); return; }
        ball.p=b; ball.way+=len(sub(b,a)); if(ball.way>S(RANGE)){ ball.on=0; if(ball.counted) judge(-1,0,0); } }
}
static V aimed(void)                                                              /* the point under the crosshair. The game looks only as far as a hand or a bow reaches; the line is followed further here */
{
    uint32_t v=view_of(); V p=*(V*)(uintptr_t)(v+0x118),d=unit(*(V*)(uintptr_t)(v+0xdc)),e; float f; int i; e=add(p,mul(d,S(RANGE)));
    for(i=0;i<3&&here;i++){ V t=target(i); if(d.x<-.2f&&p.x>t.x){ float k=(p.x-t.x)/-d.x; V q=add(p,mul(d,k)); if(fabsf(q.y-t.y)<S(RADIUS)*1.25f&&fabsf(q.z-t.z)<S(RADIUS)*1.25f&&cast(p,q,1)>=1) return q; } }
    f=cast(p,e,1); if(P(v,0x2c)<2&&f<.002f) return p; return add(p,mul(sub(e,p),f));
}
static void fire(void)
{
    V m=muzzle(),t=target_point,d=sub(t,m),u,w; float l=len(d),s,time; int i; if(l<60) d=barrel,l=60; d=unit(d);
    time=l/S(SPEED); d.z+=.5f*S(GRAVITY)*time*time/l; d=unit(d); u=unit(cross(d,v3(0,0,1))); w=cross(u,d); s=(S(SPREAD)+S(MOVING)*calm)*PI/180; d=unit(add(d,add(mul(u,gauss()*s),mul(w,gauss()*s))));            /* the sights are set for the distance aimed at */
    if(cast(add(hand,v3(0,0,6)),m,2)<1) m=add(hand,v3(0,0,6)); ball.on=1; ball.p=m; ball.v=mul(d,S(SPEED)); ball.way=0; ball.counted=at_line()&&d.x<-.5f; noise(&bang,1); flash=.07f; ((THIS void(*)(uint32_t,float,float,int))0x4342f0)(view_of(),.02f,.22f,(int)S(KICK));
    for(i=0;i<30;i++){ float k=rnd(),g=120+45*rnd(); smoke(add(m,mul(d,k*36)),add(mul(d,30+260*k*k),add(jitter(46),v3(0,0,14))),1.8f+3*rnd(),6+7*rnd(),24+18*rnd(),g,g-2,g-6,55+45*rnd()); } for(i=0;i<12;i++) smoke(m,add(mul(d,500+rnd()*500),jitter(260)),.12f+.16f*rnd(),1.1f,0,255,190,70,255);
    if(trace) fprintf(trace,"%d fired from %.0f %.0f %.0f at %.0f %.0f %.0f, distance %.0f, unsteady %.2f, counts %d\n",pictures,m.x,m.y,m.z,t.x,t.y,t.z,l,calm,ball.counted);
}
static void take(int on)                                                            /* the musket from the back into the hands, or back again */
{
    if(on==drawn) return; if(on&&fighting()&&ai()) ((THIS void(*)(uint32_t,float))0x4b8840)(ai(),1.f); drawn=on; since=0; if(on){ state=state==LOADING?LOADING:READY; stance(4); if(state==READY) pose((int)S(POSE),(int)S(POSEAT),220); } else { stance(-1); unpose((int)S(POSE),200); unpose((int)S(LOADPOSE),200); tilt(0); } if(trace) fprintf(trace,"%d musket %s\n",pictures,on?"in hand":"on the back");
}
static void trigger(void){ if(state!=READY||since<.3f) { if(state==LOADING) noise(&click,.25f); return; } state=LIT; timer=S(DELAY); cock=1; noise(&click,.7f); { V p=add(hand,add(mul(barrel,9),mul(up_,5))); int i; for(i=0;i<9;i++) smoke(p,add(v3(0,0,40),jitter(90)),.15f+.2f*rnd(),1,0,255,200,90,255); for(i=0;i<5;i++) smoke(p,add(v3(0,0,35),jitter(20)),.9f,2,9,205,203,198,110); } }
static void place(void)                                                            /* where the musket is in this picture */
{
    V r,l,m,f; float y=yaw(),k; placed=0; if(!where(0,&m)) return; f=v3(-sinf(y),cosf(y),0);
    if(!drawn){ if(!joint(4,&r)&&!joint(3,&r)) return; hand=add(r,v3(0,0,-14)); { V h1,h2; if(joint(0,&h1)&&joint(1,&h2)){ V s=sub(h2,h1); s.z=0; if(len(s)>4){ s=unit(s); f=cross(v3(0,0,1),s); hand=add(add(r,mul(s,16)),v3(0,0,-24)); barrel=unit(add(v3(0,0,1),mul(s,-.55f))); up_=unit(cross(barrel,cross(f,barrel))); placed=1; return; } } } barrel=v3(0,0,1); up_=f; placed=1; return; }
    if(!joint(1,&r)||!joint(0,&l)) return; k=len(sub(l,r)); hand=r;
    if((state!=LOADING||since<.45f)&&k>18){ V a=unit(sub(target_point,r)); float c; barrel=unit(sub(l,r)); c=dot(a,barrel); hand=add(r,mul(barrel,13)); if(c>.7f) barrel=unit(add(barrel,mul(a,(c-.7f)*20))); }      /* the hands give the place, the crosshair the direction */
    else { V s=v3(cosf(y),sinf(y),0); barrel=unit(add(v3(0,0,1),add(mul(s,.1f),mul(f,.16f)))); up_=unit(cross(cross(barrel,mul(f,-1)),barrel)); hand=add(mul(add(l,r),.5f),v3(0,0,-14)); placed=1; return; }
    up_=unit(cross(cross(barrel,v3(0,0,1)),barrel)); placed=1;
}
static void demo(float dt)                                                        /* demo = 1: the Avatar shoots by himself, one target after the other. For tests and for looking on */
{
    static int n; uint32_t v=view_of(); V p=*(V*)(uintptr_t)(v+0x118),d=unit(*(V*)(uintptr_t)(v+0xdc)),t,q; float k,f=clampf(dt*6,0,.4f); if(!at_line()||state==LIT) return; t=target(n%3); if(d.x>-.2f){ F(v,0x44)=1.5708f; return; }
    k=(p.x-t.x)/-d.x; q=add(p,mul(d,k)); where(0,&p); k=p.x-t.x; F(v,0x44)-=(t.y-q.y)/k*f; F(v,0x4c)+=(t.z-q.z)/k*f; if(state==READY&&since>1.5f&&calm<.03f&&hypotf(q.y-t.y,q.z-t.z)<1){ trigger(); n++; }
}
#include "flintlock_draw.h"
/* ---------------------------------------------------------------- once a picture */
static void play(void)
{
    static V was; static float turn; V m; float dt=clampf(G(0x83d3a0)/1000.f,0,.1f),v; int i; pictures++; if(where(0,&m)) target_point=aimed(); place();
    { static uint32_t body; static int still; uint32_t a=ai(),b=a?P(a,0x14):0; int p=paused()!=0; if(drawn&&b&&(b!=body||p!=still)) stance(p?-1:4); body=b; still=p; }      /* a game is saved while it stands still: then he has the stance of everybody. After loading it is a new body */
    if(paused()||!where(0,&m)) return; v=dt>0?len(sub(m,was))/dt:0; was=m; if(drawn&&S(DEMO)) demo(dt); if(drawn&&v<=40) turn=turn_body(dt); if(drawn&&!pointer()&&state!=LOADING){ static float t; float a=S(SWAY)*PI/180,y=a*(.7f*sinf(1.1f*t)+.3f*sinf(2.7f*t+1)),z=a*(.8f*sinf(1.55f*t+2)+.2f*sinf(3.7f*t)); t+=dt;       /* he breathes: the aim wanders slowly */
        F(view_of(),0x44)+=a*(.7f*sinf(1.1f*t)+.3f*sinf(2.7f*t+1))-y; F(view_of(),0x4c)+=a*(.8f*sinf(1.55f*t+2)+.2f*sinf(3.7f*t))-z; }
    if(drawn) tilt(F(view_of(),0x4c)*57.3f);
    if(trace&&pictures%20==0){ V a={0},b={0}; int i0=joint(0,&a),i1=joint(1,&b); fprintf(trace,"%d at %.0f %.0f %.0f yaw %.2f placed %d left %d %.0f %.0f %.0f right %d %.0f %.0f %.0f barrel %.2f %.2f %.2f calm %.2f state %d turn %.2f body %.2f pitch %.2f\n",pictures,m.x,m.y,m.z,yaw(),placed,i0,a.x,a.y,a.z,i1,b.x,b.y,b.z,barrel.x,barrel.y,barrel.z,calm,state,turn,ai()?((THIS float(*)(uint32_t))0x57ccd0)(P(ai(),0x14)):0,F(view_of(),0x4c)); } if(v>40&&v<3000) calm+=(clampf(v/250,.3f,1)-calm)*clampf(dt*8,0,1); else calm-=calm*clampf(dt*2.5f/S(SETTLE),0,1); since+=dt; said+=dt; if(since<S(SETTLE)&&drawn&&calm<1-since/S(SETTLE)) calm=1-since/S(SETTLE);
    if(drawn&&fighting()&&since>1.5f) take(0);
    if(state==LIT&&(timer-=dt)<=0){ fire(); state=LOADING; timer=S(RELOAD); since=0; }
    else if(state==LOADING&&(timer-=dt)<=0){ state=READY; cock=0; since=0; if(drawn){ noise(&click,.5f); pose((int)S(POSE),(int)S(POSEAT),260); } if(trace) fprintf(trace,"%d loaded\n",pictures); }
    if(drawn){ int l=state==LOADING&&since>.45f,id=(int)S(l?LOADPOSE:POSE),at=(int)(l?S(LOADAT)-140*ram(1-timer/S(RELOAD)):S(POSEAT)); if(!hold(id,at)&&since>.3f&&v<=40) pose(id,at,l?350:220); }      /* walking puts other animations in their place */
    fly(dt); if(flash>0) flash-=dt; for(i=0;i<160;i++) if(puff[i].life>0){ puff[i].age+=dt; if(puff[i].age>=puff[i].life){ puff[i].life=0; continue; } puff[i].p=add(puff[i].p,mul(puff[i].v,dt)); puff[i].v=mul(puff[i].v,1-clampf(dt*(puff[i].grow>0?2.6f:.8f),0,1)); if(puff[i].grow<=0) puff[i].v.z-=300*dt; else puff[i].v.x-=9*dt; puff[i].size+=puff[i].grow*dt; }
}
static THIS void (*effects_)(uint32_t); static THIS int (*mouse_)(uint32_t,uint32_t*); static THIS int (*key_)(uint32_t,uint32_t*); static THIS int (*load_)(uint32_t,int);
static THIS int load(uint32_t m,int a){ int r=load_(m,a); if(r&&S(LEVEL)&&P(m,0x20)==(uint32_t)S(MAP)) level_area(m,S(X)-S(FAR_)-100,S(Y)-300,S(X)+150,S(Y)+300,(int)S(BANK),0,"flintlock"); return r; }
static int turn_to; static void begin(void);
static THIS void effects(uint32_t cam)
{
    V m; effects_(cam); if(mods_fresh&&S(START)) begin(); if(!world()||!map()||cam!=camera()||!G(0x98f31c)||!where(0,&m)) return; here=P(map(),0x20)==(uint32_t)S(MAP)&&fabsf(m.x-lx())<6000&&fabsf(m.y-ly())<6000;
    if(turn_to&&!--turn_to){ F(view_of(),0x44)=1.5708f; F(view_of(),0x4c)=0; turn_body(1); } play(); draw(P(cam,4));
}
static THIS int mouse(uint32_t w,uint32_t *m){ if(drawn&&world()&&map()&&!paused()&&!pointer()){ if(m[0]==4){ trigger(); return 1; } if(m[0]==2) return 1; } return mouse_(w,m); }      /* 4: left button down, 2: up */
static struct { int on,map; V at; } home;
static void go(int n,V p)
{
    float at[3]={p.x,p.y,p.z},q[4]={0,0,0,1}; uint32_t m=((FAST uint32_t(*)(int))0x4df250)(n); if(!m) return; ball.on=0;
    ((THIS void(*)(uint32_t,uint32_t,uint32_t,int,float*,float*,int))0x49ed20)(world(),m,0,0,at,q,P(map(),0x20)==(uint32_t)n);
}
static void to_line(void){ uint32_t k=((FAST uint32_t(*)(int))0x4df250)((int)S(MAP)),*c; if(!k) return; turn_to=3; c=cell(k,(int)(S(X)+20)/128,(int)S(Y)/128); go((int)S(MAP),v3(S(X)+20,S(Y),c?((*c&0xfff)<<2)+20.f:0)); series=total=holes=0; sum_r=0; snprintf(line1,40,"HOLD YOUR BREATH"); snprintf(line2,40,"%d SHOTS",(int)S(SHOTS)); snprintf(line3,40,"FIRE AT WILL"); }
static THIS int key(uint32_t w,uint32_t *m)
{
    V p; int k=m[3]; if(m[0]!=0x20000||(k!=(int)S(KEYM)&&k!=(int)S(KEYR))||(m[5]&0x1fec)!=0x20||paused()||!world()||!map()||!where(0,&p)) return key_(w,m);
    if(k==(int)S(KEYM)){ take(!drawn); return 1; }
    if(home.on&&here){ home.on=0; go(home.map,home.at); return 1; } home.on=1; home.map=P(map(),0x20); home.at=p; to_line(); return 1;
}
/* the first start with this mod: not the house on Earth and its story, but the range, dressed and with the interface (as in football.c) */
static void begin(void)
{
    static int n; int i; V p; uint32_t w; static const int part[7]={5,6,9,8,7,0,1}; if(!world()||!map()||!where(0,&p)) return; n++;
    if(n==20){ out_of_bed(); home.on=1; home.map=P(map(),0x20); home.at=p; if((w=G(0x83d3b0))) P(w,0xa8)=10*540000; to_line(); }
    if(n==60){ ((FAST char(*)(int))0x5b7220)((int)S(CLOTHES)); w=((THIS uint32_t(*)(uint32_t))0x5c3fa0)(G(0x13259c4)); if(w&&(w=P(w,0xd8))) for(i=0;i<7;i++) ((THIS void(*)(uint32_t,int,int))0x5ae490)(w,part[i],1); w=P(G(0x98f324),0); if(w&&P(w,0x10)) ((THIS int(*)(uint32_t,int))0x559000)(P(w,0x10),0xac); mods_fresh=0; }
    if(n==60) take(1);
}
void flintlock_start(void)
{
    char *n; if(!mods_each("flintlock",read_settings)||!found) return; if((n=getenv("U9_FLINTLOCK"))) trace=fopen(n,"w"); if(trace) setvbuf(trace,0,_IOLBF,0); snprintf(line1,40,"FLINTLOCK RANGE");
#ifdef _WIN32
    if(S(LEVEL)) private_views();
#endif
    load_=mods_hook(0x4df8d0,load,7); effects_=mods_hook(0x55fae0,effects,10); mouse_=mods_hook(0x498780,mouse,6); key_=mods_hook(0x49a6a0,key,7);
}
