/* flintlock_draw.h: what is seen of the musket and the range, part of flintlock.c. All of it is made of numbers here: no model, no picture and no file of the game is used. */
static const C walnut={104,62,32,255},steel={132,136,142,255},brass={196,158,78,255},dark={34,33,36,255},paper={236,228,204,255},ink={28,26,26,255},wood={112,80,48,255},red={186,34,28,255},white={240,238,226,255};
static V G3(V o,float a,float b,float c,V s){ return add(o,add(mul(barrel,a),add(mul(up_,b),mul(s,c)))); }      /* along the barrel, up, to the side */
static void loft(V o,V s,const float (*q)[4],int n,C c)                          /* a body of n sections: along, up, half height, half width; eight sides */
{
    int i,k; for(i=0;i+1<n;i++) for(k=0;k<8;k++){ V p[4],m[2]; int j; for(j=0;j<4;j++){ const float *e=q[i+(j==1||j==2)]; float a=((j>1?k+1:k)+.5f)*PI/4; p[j]=G3(o,e[0],e[1]+sinf(a)*e[2]*1.08f,cosf(a)*e[3]*1.08f,s); }
        for(j=0;j<2;j++){ float a=(k+j+.5f)*PI/4; m[j]=unit(add(mul(up_,sinf(a)),mul(s,cosf(a)))); } tri(p[0],p[1],p[2],lamp(c,m[0]),lamp(c,m[0]),lamp(c,m[1])); tri(p[0],p[2],p[3],lamp(c,m[0]),lamp(c,m[1]),lamp(c,m[1])); }
}
static void musket(void)
{
    static const float stock[][4]={{-30,-9.5f,.2f,.2f},{-29.8f,-9.5f,5.6f,1.9f},{-20,-7.6f,4.5f,1.8f},{-9,-4,2.7f,1.6f},{-1,-1.3f,2.1f,1.5f},{6,-.2f,2.6f,1.8f},{16,0,2.3f,1.8f},{40,.3f,1.7f,1.5f},{66,.6f,1.4f,1.3f},{66.3f,.6f,.2f,.2f}},
        plate[][4]={{-30.6f,-9.5f,.2f,.2f},{-30.5f,-9.5f,5.7f,2},{-29.7f,-9.5f,5.7f,2},{-29.6f,-9.5f,.2f,.2f}},guard[][4]={{-3,-4.2f,.5f,.6f},{0,-5.6f,.45f,.6f},{4,-5.8f,.45f,.6f},{8,-4.6f,.45f,.6f},{10,-2.4f,.5f,.6f}};
    static const float bands[3]={24,44,63}; V s=unit(cross(barrel,up_)),o=hand; int i; float k=cock; loft(o,s,stock,10,walnut); loft(o,s,plate,4,brass); loft(o,s,guard,5,brass);
    pole(G3(o,6,2.6f,0,s),G3(o,LENGTH,2.6f,0,s),1.35f,steel); pole(G3(o,LENGTH-.3f,2.6f,0,s),G3(o,LENGTH+.1f,2.6f,0,s),.85f,dark); for(i=0;i<3;i++) pole(G3(o,bands[i],1.4f,0,s),G3(o,bands[i]+1.6f,1.4f,0,s),2.6f,brass); pole(G3(o,LENGTH-4,3.9f,0,s),G3(o,LENGTH-3,4.9f,0,s),.4f,brass);
    if(state==LOADING&&drawn&&timer/S(RELOAD)<=.75f&&timer/S(RELOAD)>=.1f){ float t=1-timer/S(RELOAD),h=ram(t); pole(G3(o,LENGTH-8,2.6f,0,s),G3(o,LENGTH+6+h*44,2.6f,0,s),.5f,wood); } if(state!=LOADING||!drawn||timer/S(RELOAD)>.75f||timer/S(RELOAD)<.1f) pole(G3(o,22,-1.4f,0,s),G3(o,LENGTH-1,-.4f,0,s),.45f,wood);
    { V l=mul(s,1); pole(G3(o,3,.6f,1.9f,l),G3(o,13,1,1.9f,l),1.25f,steel); pole(G3(o,10,2.4f,2.2f,l),G3(o,12.4f,2.4f,2.2f,l),.8f,dark); pole(G3(o,5,1,2.4f,l),G3(o,5+k*3.2f-.8f,5.4f-k*.6f,2.4f,l),.6f,steel); pole(G3(o,4.2f+k*3.2f,5.4f-k*.6f,2.4f,l),G3(o,6.9f+k*3.2f,5.2f-k,2.4f,l),.8f,dark); pole(G3(o,11.6f,2.8f,2.2f,l),G3(o,11.2f+k*2.2f,6-k,2.2f,l),.6f,steel); pole(G3(o,3.4f,-2.4f,0,s),G3(o,2.6f,-4.8f,0,s),.35f,dark); }
}
/* ---- letters of strokes on a grid 4 wide and 6 high: pairs "column row", a blank lifts the pen */
static const char *glyph(char c)
{
    static const char *L[26]={"0004264440 0242","00063645443303 3342413000","4536160501103041","00062644422000","46060040 0333","460600 0333","45361605011030414222","0006 4046 0343","1030 2026 1636","0110304146","0006 4603 1440","060040","0006234640","00064046","100105163645413010","00063645443303","100105163645413010 2240","00063645443303 2340","011030414233130405163645","2026 0646","060110304146","062046","0600234046","0640 4600","062346 2320","06460040"},*D[10]={"100105163645413010 1135","152620 1030","05163645440040","05163645443313 334241301001","30360242","460603334241301001","4536160501103041423303","064610","130405163645443313 1302011030414233","011030414536160504133344"};
    if(c>='A'&&c<='Z') return L[c-'A']; if(c>='0'&&c<='9') return D[c-'0']; if(c==':') return "2122 2324"; if(c==',') return "2110"; if(c=='.') return "2021"; return "";
}
static void write_(V o,V r,V u,const char *t,float h,C c)                          /* o: lower left corner, r to the right, u up, h: height of a letter */
{
    float s=h/6; V n=cross(r,u); for(;*t;t++,o=add(o,mul(r,s*5.6f))){ const char *g=glyph(*t); int have=0; V a=o; while(*g){ if(*g==' '){ have=0; g++; continue; } { V b=add(o,add(mul(r,(g[0]-'0')*s),mul(u,(g[1]-'0')*s))); g+=2; if(have){ V d=sub(b,a),w; if(len(d)>.01f){ d=unit(d); w=mul(cross(n,d),s*.42f); d=mul(d,s*.3f); quad(sub(sub(a,d),w),sub(add(b,d),w),add(add(b,d),w),add(sub(a,d),w),c); } } a=b; have=1; } } }
}
static void disc(V m,V r,V u,float in,float out,int n,C c){ int i; for(i=0;i<n;i++){ float a=i*2*PI/n,b=(i+1)*2*PI/n; V p=add(mul(r,cosf(a)),mul(u,sinf(a))),q=add(mul(r,cosf(b)),mul(u,sinf(b))); if(in<=0) tri(m,add(m,mul(p,out)),add(m,mul(q,out)),c,c,c); else quad(add(m,mul(p,in)),add(m,mul(p,out)),add(m,mul(q,out)),add(m,mul(q,in)),c); } }
static void face(V m,V r,V u,V n,float R,int only,int side)                       /* a target: rings 1 to 10, the inner four black; `only`: the holes of this target, -1 = of all */
{
    int i,k=R>40?40:24; float t=R/10,z=R>40?.5f:.6f; V a=mul(r,R*1.18f),b=mul(u,R*1.18f); quad(sub(sub(m,a),b),add(sub(m,b),a),add(add(m,a),b),add(sub(m,a),b),paper); disc(add(m,mul(n,z)),r,u,0,t*4,k,ink); disc(add(m,mul(n,z*2)),r,u,0,t,k/2,red);
    for(i=2;i<=10;i++) disc(add(m,mul(n,z*2)),r,u,t*i-R*.008f,t*i+R*.008f,k,i<=4?paper:ink);
    for(i=0;i<holes;i++) if(only<0||hole[i].t==only){ V p=add(m,add(mul(r,hole[i].u*R/S(RADIUS)*side),add(mul(u,hole[i].w*R/S(RADIUS)),mul(n,z*(i==holes-1?4:3))))); disc(p,r,u,0,R*.04f,10,i==holes-1?brass:white); disc(add(p,mul(n,z*.6f)),r,u,0,R*.026f,10,dark); }
}
static void range(void)
{
    static const V n={1,0,0},r={0,1,0},u={0,0,1}; int i,k; float x=lx(),y=ly();
    for(i=0;i<3;i++){ V t=target(i); float R=S(RADIUS),g=ground(t.x,t.y,0); char d[12]; pole(v3(t.x-4,t.y-R-6,g-15),v3(t.x-4,t.y-R-6,t.z+R*1.4f),4,wood); pole(v3(t.x-4,t.y+R+6,g-15),v3(t.x-4,t.y+R+6,t.z+R*1.4f),4,wood); pole(v3(t.x-4,t.y-R-14,t.z+R*1.3f),v3(t.x-4,t.y+R+14,t.z+R*1.3f),3,wood);
        { V a=v3(t.x-1,t.y-R*1.18f,t.z-R*1.18f),b=v3(t.x-1,t.y+R*1.18f,t.z-R*1.18f),up=v3(0,0,R*2.36f); quad(b,a,add(a,up),add(b,up),shade(wood,.8f)); } face(v3(t.x+1,t.y,t.z),r,u,n,R,i,1); snprintf(d,12,"%d M",(int)(S(NEAR_+i)/71+.5f)); write_(v3(t.x+2,t.y-R*.7f,t.z-R*1.75f),r,u,d,R*.42f,white); }
    { int a; for(a=-3;a<3;a++){ V p=v3(x-22,y+a*70,0),q=v3(x-22,y+a*70+70,0),w=v3(5,0,0); p.z=ground(p.x,p.y,0)+3; q.z=ground(q.x,q.y,0)+3; quad(sub(p,w),sub(q,w),add(q,w),add(p,w),white); } }                       /* the line one stands behind */
    { static const float R=58; float bx=x-330,by=y-300,g=ground(bx,by,0); V nn=unit(v3(.93f,.45f,0)),rr=v3(-nn.y,nn.x,0),m=v3(bx,by,g+175),o; for(k=-1;k<2;k+=2){ V q=add(m,add(mul(rr,k*84.f),mul(nn,-5))); pole(v3(q.x,q.y,g-20),v3(q.x,q.y,m.z+82),5,wood); }          /* the board beside the line: the target large, with all holes, and the verdict */
        { V a=mul(rr,92),b=v3(0,0,78),c=v3(0,0,-138),e=mul(nn,-1.5f); quad(add(add(sub(m,a),c),e),add(add(add(m,a),c),e),add(add(add(m,a),b),e),add(add(sub(m,a),b),e),v3(0,0,0).x?wood:(C){38,50,42,255}); } face(m,rr,u,nn,R,-1,1);
        o=add(m,add(mul(rr,-86),mul(nn,.6f))); { const char *l[3]={line1,line2,line3}; for(k=0;k<3;k++){ float h=11.5f,w=strlen(l[k])*h/6*5.6f; if(w>172) h*=172/w,w=172; write_(add(o,add(mul(rr,(172-w)/2),v3(0,0,-88-k*19.f))),rr,u,l[k],h,k==0?white:k==1?brass:white); } } }
}
static void puffs(int light)                                                      /* 0: smoke and splinters, 1: sparks and the flash */
{
    V e=eye(); int i,k; for(i=0;i<160;i++) if(puff[i].life>0){ float t=puff[i].age/puff[i].life,a=puff[i].c.a*(puff[i].grow>0?(1-t)*(1-t)*clampf(puff[i].age*14,0,1):1-t*t),s=puff[i].size; V d=unit(sub(e,puff[i].p)),r=unit(cross(v3(0,0,1),d)),u=cross(d,r); C in=puff[i].c,out; int glow=puff[i].grow<=0&&in.r>250; if(glow) in.r/=lit[0],in.g/=lit[1],in.b/=lit[2]; in.a=a; out=in; out.a=puff[i].grow>0?0:a*.5f; if(glow!=light) continue;
        for(k=0;k<8;k++){ float p=k*PI/4,q=p+PI/4; tri(puff[i].p,add(puff[i].p,add(mul(r,cosf(p)*s),mul(u,sinf(p)*s))),add(puff[i].p,add(mul(r,cosf(q)*s),mul(u,sinf(q)*s))),in,out,out); } }
    if(light&&flash>0&&placed){ V m=muzzle(),d=unit(sub(e,m)),r=unit(cross(v3(0,0,1),d)),u=cross(d,r); C in={255/lit[0],240/lit[1],170/lit[2],230},out={255/lit[0],140/lit[1],30/lit[2],0}; for(k=0;k<14;k++){ float p=k*2*PI/14,q=p+2*PI/14,s=k&1?26:11,v=k&1?11:26; V c=add(m,mul(barrel,9)); tri(c,add(c,add(mul(r,cosf(p)*s),mul(u,sinf(p)*s))),add(c,add(mul(r,cosf(q)*v),mul(u,sinf(q)*v))),in,out,out);  } }
}
static void draw(uint32_t rasterizer)
{
    int i; float *l=(float*)0x8515f0; ras=rasterizer; if(!ras) return; for(i=0;i<3;i++) lit[i]=clampf(l[27+i]/255,.12f,1); material(0); if(placed) musket(); if(here) range(); material(2); puffs(0); material(1); puffs(1); material(0);
}
