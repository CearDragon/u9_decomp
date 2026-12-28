/* football_draw.h: what is seen of the pitch, part of football.c. All of it is made of numbers here: no model, no picture and no file of the game is used.
   A corner for the game's triangles is 13 floats: place, red, green, blue, opacity (0 to 255), 4 for a second light, 2 for a picture; the rasterizer (its table at P(cam,4)) sorts and draws them. */
static uint32_t ras; static float lit[3]={1,1,1};
/* 0: solid. 1: added light. 2: by the opacity of the corners, for the shadow */
static void material(int soft){ uint32_t m[6]={0xffff,soft==2?0x401:soft?0xc01:1,0,soft?0:0xff00,0,0}; ((THIS void(*)(uint32_t,void*))P(P(ras,0),0x2c))(ras,m); }
typedef struct { float r,g,b,a; } C;
static void corner_(float *q,V p,C c){ memset(q,0,52); q[0]=p.x; q[1]=p.y; q[2]=p.z; q[3]=c.r*lit[0]; q[4]=c.g*lit[1]; q[5]=c.b*lit[2]; q[6]=c.a; }
static void tri(V a,V b,V c,C x,C y,C z){ float p[13],q[13],r[13]; corner_(p,a,x); corner_(q,b,y); corner_(r,c,z); ((THIS void(*)(uint32_t,float*,float*,float*,int))0x588620)(ras,p,q,r,0); }
static void quad(V a,V b,V c,V d,C k){ tri(a,b,c,k,k,k); tri(a,c,d,k,k,k); }
static C shade(C c,float f){ C r={c.r*f,c.g*f,c.b*f,c.a}; return r; }
static const V sun={-.45f,.35f,.82f};
static C lamp(C c,V n){ return shade(c,.62f+.38f*clampf(dot(n,sun),-1,1)); }
/* ---- the lines, laid on the ground once */
#define MAXQ 700
static V chalk[MAXQ][4]; static int chalks;
static V on_ground(float x,float y,float up){ return v3(x,y,ground(x,y,0)+up); }
static void piece(float x0,float y0,float x1,float y1,float w){ float dx=x1-x0,dy=y1-y0,l=hypotf(dx,dy),nx,ny; if(l<.1f||chalks==MAXQ) return; nx=-dy/l*w; ny=dx/l*w; chalk[chalks][0]=on_ground(x0-nx,y0-ny,2); chalk[chalks][1]=on_ground(x1-nx,y1-ny,2); chalk[chalks][2]=on_ground(x1+nx,y1+ny,2); chalk[chalks++][3]=on_ground(x0+nx,y0+ny,2); }
static void line(float x0,float y0,float x1,float y1){ int i,n=(int)(hypotf(x1-x0,y1-y0)/32)+1; for(i=0;i<n;i++) piece(x0+(x1-x0)*i/n,y0+(y1-y0)*i/n,x0+(x1-x0)*(i+1)/n,y0+(y1-y0)*(i+1)/n,4); }
static void arc(float x,float y,float r,float from,float to){ int i,n=(int)(r*fabsf(to-from)/22)+3; for(i=0;i<n;i++){ float a=from+(to-from)*i/n,b=from+(to-from)*(i+1)/n; piece(x+r*cosf(a),y+r*sinf(a),x+r*cosf(b),y+r*sinf(b),4); } }
static void build(void)
{
    float x=cx(),y=cy(),l=S(LENGTH)/2,w=S(WIDTH)/2,g=S(GW)/2,s; chalks=0;
    line(x-l,y-w,x+l,y-w); line(x-l,y+w,x+l,y+w); line(x-l,y-w,x-l,y+w); line(x+l,y-w,x+l,y+w); line(x,y-w,x,y+w); arc(x,y,w*.28f,0,2*PI); arc(x,y,5,0,2*PI);
    for(s=-1;s<2;s+=2){ float e=x+s*l,b=w*.45f,c=l*.27f,k=l*.1f,q=g+w*.09f; line(e,y-g-b*.55f,e-s*c,y-g-b*.55f); line(e-s*c,y-g-b*.55f,e-s*c,y+g+b*.55f); line(e-s*c,y+g+b*.55f,e,y+g+b*.55f); line(e,y-q,e-s*k,y-q); line(e-s*k,y-q,e-s*k,y+q); line(e-s*k,y+q,e,y+q); arc(e-s*c*.68f,y,5,0,2*PI);
        arc(e,y-w,40,s<0?0:PI,PI/2); arc(e,y+w,40,s<0?0:PI,s<0?-PI/2:PI*1.5f); }
}
/* ---- posts, nets, flags, board */
static void pole(V a,V b,float r,C c)
{
    V d=unit(sub(b,a)),u=unit(cross(d,fabsf(d.z)>.8f?v3(1,0,0):v3(0,0,1))),w=cross(d,u); int i; for(i=0;i<8;i++){ float p=i*PI/4,q=(i+1)*PI/4; V m=add(mul(u,cosf(p)),mul(w,sinf(p))),n=add(mul(u,cosf(q)),mul(w,sinf(q))); C k=lamp(c,m),j=lamp(c,n);
        V A=add(a,mul(m,r)),B=add(b,mul(m,r)),D=add(b,mul(n,r)),E=add(a,mul(n,r)); tri(A,B,D,k,k,j); tri(A,D,E,k,j,j); }
}
static V eye(void){ uint32_t c=camera(); return v3(F(c,0xc4),F(c,0xc8),F(c,0xcc)); }
static V give(V p){ V d; float l; if(net_push<.5f) return p; d=sub(p,net_at); l=len(d); if(l<110){ float k=1-l/110,s=net_at.x>cx()?1:-1; p.x+=s*net_push*k*k; } return p; }
static void thread(V a,V b,C c){ V m=give(mul(add(a,b),.5f)),d,n; a=give(a); b=give(b); d=sub(b,a); n=mul(unit(cross(d,sub(eye(),m))),.8f); quad(sub(a,n),sub(b,n),add(b,n),add(a,n),c); }
static void mesh(V o,V u,V w,int nu,int nw){ static const C c={225,228,232,150}; int i,j; for(i=0;i<=nu;i++) for(j=0;j<nw;j++) thread(add(add(o,mul(u,(float)i/nu)),mul(w,(float)j/nw)),add(add(o,mul(u,(float)i/nu)),mul(w,(float)(j+1)/nw)),c); for(j=0;j<=nw;j++) for(i=0;i<nu;i++) thread(add(add(o,mul(u,(float)i/nu)),mul(w,(float)j/nw)),add(add(o,mul(u,(float)(i+1)/nu)),mul(w,(float)j/nw)),c); }
static void goal(float s,int soft)
{
    static const C white={250,250,250,255},grey={150,152,155,255}; float x=cx()+s*S(LENGTH)/2,w=S(GW)/2,h=S(GH),d=S(GD)*s,z=ground(x,cy(),0); V a=v3(x,cy()-w,z),b=v3(x,cy()+w,z),up=v3(0,0,h),in=v3(d,0,0),side=v3(0,2*w,0);
    if(soft){ mesh(add(a,in),side,up,14,7); mesh(a,in,up,5,7); mesh(b,in,up,5,7); mesh(add(a,up),in,side,5,14); return; }
    pole(v3(a.x,a.y,z-20),add(a,add(up,v3(0,0,5))),6,white); pole(v3(b.x,b.y,z-20),add(b,add(up,v3(0,0,5))),6,white); pole(add(a,up),add(b,up),6,white);
    pole(v3(a.x+d,a.y,z-20),add(add(a,in),up),2.5f,grey); pole(v3(b.x+d,b.y,z-20),add(add(b,in),up),2.5f,grey); pole(add(a,up),add(add(a,in),up),2.5f,grey); pole(add(b,up),add(add(b,in),up),2.5f,grey); pole(add(add(a,in),up),add(add(b,in),up),2.5f,grey);
}
static void flag(float x,float y)
{
    static const C stick={240,240,235,255},red={205,35,30,255}; V a=on_ground(x,y,-10),b=on_ground(x,y,118); float t=pictures*.12f; int i; pole(a,b,2,stick);
    for(i=0;i<5;i++){ float p=i*9.f,q=p+9; V m=v3(p,sinf(t+i*.8f)*i*1.3f,0),n=v3(q,sinf(t+(i+1)*.8f)*(i+1)*1.3f,0); quad(add(b,add(m,v3(0,0,-30+i*3.f))),add(b,add(n,v3(0,0,-27+i*3.f))),add(b,add(n,v3(0,0,-i*3.f-3))),add(b,add(m,v3(0,0,-i*3.f))),shade(red,.85f+.15f*sinf(t+i))); }
}
static void digit(V o,V u,int n,float s,C c)                                      /* seven strokes, o = lower left corner, u = to the right */
{
    static const unsigned char on[10]={0x77,0x24,0x5d,0x6d,0x2e,0x6b,0x7b,0x25,0x7f,0x6f}; static const signed char k[7][4]={{0,2,1,2},{0,1,0,2},{1,1,1,2},{0,1,1,1},{0,0,0,1},{1,0,1,1},{0,0,1,0}}; int i;
    for(i=0;i<7;i++) if(on[n]>>i&1){ V a=add(o,add(mul(u,k[i][0]*s),v3(0,0,k[i][1]*s))),b=add(o,add(mul(u,k[i][2]*s),v3(0,0,k[i][3]*s))),d=unit(sub(b,a)),w=mul(fabsf(d.z)>.5f?u:v3(0,0,1),s*.11f); a=sub(a,mul(d,s*.08f)); b=add(b,mul(d,s*.08f)); quad(sub(a,w),sub(b,w),add(b,w),add(a,w),c); }
}
static void board(void)                                                           /* on the far side, looking at the pitch: to the right is -x there */
{
    static const C wood={92,62,36,255},dark={24,34,28,255},white={238,238,225,255}; float y=cy()-S(WIDTH)/2-150,z=ground(cx(),y,0)+95,q; V o=v3(cx(),y,z),u=v3(-1,0,0); int i;
    for(i=-1;i<2;i+=2) pole(v3(cx()+i*135,y-5,z-130),v3(cx()+i*135,y-5,z+135),7,wood);
#define FLAT(x0,z0,x1,z1,up,c) quad(add(o,v3(-(x0),up,z0)),add(o,v3(-(x1),up,z0)),add(o,v3(-(x1),up,z1)),add(o,v3(-(x0),up,z1)),c)
    FLAT(-150,0,150,125,0,wood); FLAT(-140,9,140,116,2,dark);
    for(i=0;i<2;i++){ int n=score[i]%100; float x=i?18:-98; if(n>9) digit(add(o,v3(-x,5,30)),u,n/10,33,white); digit(add(o,v3(-x-47,5,30)),u,n%10,33,white); }
    for(q=48;q<90;q+=28) FLAT(-5,q,5,q+10,5,white);
}
/* ---- the ball: 12 black pentagons and 20 white hexagons, a cut icosahedron blown up to a sphere */
static V part[32][7]; static int corners[32];
static void sew(void)
{
    const float g=1.618034f; V v[12]; int i,j,k,n=0; for(i=0;i<4;i++){ float a=i&1?1:-1,b=i&2?g:-g; v[i]=unit(v3(0,a,b)); v[i+4]=unit(v3(a,b,0)); v[i+8]=unit(v3(b,0,a)); }
    for(i=0;i<12;i++){ V u,w; k=0; for(j=0;j<12;j++) if(i!=j&&dot(v[i],v[j])>.4f){ part[n][k++]=mul(add(mul(v[i],2),v[j]),1/3.f); } corners[n]=k; u=unit(sub(part[n][0],mul(v[i],dot(part[n][0],v[i])))); w=cross(v[i],u);
        for(j=1;j<k;j++){ V p=part[n][j]; float a=atan2f(dot(p,w),dot(p,u)); int m=j; while(m>1){ V q=part[n][m-1]; float b=atan2f(dot(q,w),dot(q,u)); if((b<0?b+2*PI:b)<=(a<0?a+2*PI:a)) break; part[n][m]=q; m--; } part[n][m]=p; } n++; }
    for(i=0;i<12;i++) for(j=i+1;j<12;j++) for(k=j+1;k<12;k++) if(dot(v[i],v[j])>.4f&&dot(v[j],v[k])>.4f&&dot(v[i],v[k])>.4f){ V a=v[i],b=v[j],c=v[k],*p=part[n]; p[0]=add(mul(a,2),b); p[1]=add(a,mul(b,2)); p[2]=add(mul(b,2),c); p[3]=add(b,mul(c,2)); p[4]=add(mul(c,2),a); p[5]=add(c,mul(a,2)); corners[n++]=6; }
    for(i=0;i<n;i++) for(j=0;j<corners[i];j++) part[i][j]=unit(part[i][j]);
}
static V turned(V p){ return add(add(mul(axis[0],p.x),mul(axis[1],p.y)),mul(axis[2],p.z)); }
static void ball(void)
{
    static const C white={246,246,242,255},black={30,30,34,255},seam={150,150,150,255}; int i,j; V e=eye(); float r=S(BALL); if(!corners[0]) sew();
    for(i=0;i<32;i++){ int n=corners[i]; V m=v3(0,0,0),p[7]; C c=n==5?black:white,s=n==5?black:seam; for(j=0;j<n;j++){ p[j]=turned(part[i][j]); m=add(m,p[j]); } m=unit(m); if(dot(sub(e,add(pos,mul(m,r))),m)<-r*.4f) continue;
        for(j=0;j<n;j++){ V a=p[j],b=p[(j+1)%n],a2=unit(add(mul(a,.86f),mul(m,.14f))),b2=unit(add(mul(b,.86f),mul(m,.14f))); V M=add(pos,mul(m,r)),A=add(pos,mul(a,r)),B=add(pos,mul(b,r)),A2=add(pos,mul(a2,r)),B2=add(pos,mul(b2,r));
            tri(M,A2,B2,lamp(c,m),lamp(c,a2),lamp(c,b2)); tri(A2,A,B,lamp(c,a2),lamp(s,a),lamp(s,b)); tri(A2,B,B2,lamp(c,a2),lamp(s,b),lamp(c,b2)); } }
}
static void shadow(void)
{
    float up=pos.z-ground(pos.x,pos.y,0)-S(BALL),r=S(BALL)*(1+up*.004f),a=clampf(120-up*.35f,20,120); C in={0,0,0,a},out={0,0,0,0}; int i; V m=on_ground(pos.x,pos.y,3); for(i=0;i<12;i++){ float p=i*PI/6,q=(i+1)*PI/6; tri(m,on_ground(pos.x+r*1.25f*cosf(p),pos.y+r*1.25f*sinf(p),3),on_ground(pos.x+r*1.25f*cosf(q),pos.y+r*1.25f*sinf(q),3),in,out,out); }
}
static void draw(uint32_t rasterizer)
{
    static const C white={236,238,232,255}; int i; float *l=(float*)0x8515f0,x=S(LENGTH)/2,y=S(WIDTH)/2; ras=rasterizer; if(!ras) return; for(i=0;i<3;i++) lit[i]=clampf(l[27+i]/255,.12f,1);
    if(trace&&pictures==1) fprintf(trace,"light %.1f %.1f %.1f, %d pieces of line, ground %.0f\n",l[27],l[28],l[29],chalks,ground(cx(),cy(),0));
    material(0); for(i=0;i<chalks;i++) quad(chalk[i][0],chalk[i][1],chalk[i][2],chalk[i][3],white); goal(-1,0); goal(1,0); board(); ball(); for(i=0;i<4;i++) flag(cx()+(i&1?x:-x),cy()+(i&2?y:-y));
    material(2); shadow(); material(1); goal(-1,1); goal(1,1);
}
