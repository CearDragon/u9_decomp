/* movie.c: the movies (MPEG-1 with MP2 sound), behind the few DirectShow and DirectDraw calls of MovieWindow (584780). Decoder: pl_mpeg.h by Dominic Szablewski, MIT licence.
   The decoder runs in the message loop of the game (movie_step); the picture is drawn with an OpenGL context of its own, so the renderer of the game notices nothing. */
#include "u9linux.h"
#include <SDL2/SDL.h>
#include <SDL2/SDL_opengl.h>
#define PL_MPEG_IMPLEMENTATION
#include "pl_mpeg.h"
int plat_open(int w,int h); void plat_close(void); SDL_Window *plat_window(void); void plat_post(void *w,u32 m,u32 wp,i32 lp);
static plm_t *plm; static SDL_AudioDeviceID dev; static int running,ended,fresh,tw,th,own; static u8 *rgb; static Uint64 before; static void *owner; static u32 message; static i32 user; static int px,py=0,pw=640,ph=480; static SDL_GLContext ctx; static GLuint tex;
static void draw(void)
{
    SDL_Window *sw=plat_window(); SDL_GLContext old=SDL_GL_GetCurrentContext(); int w,h,x0,y0,cw,ch; if(!sw) return;
    if(!ctx){ ctx=SDL_GL_CreateContext(sw); if(!ctx) return; glGenTextures(1,&tex); glBindTexture(GL_TEXTURE_2D,tex); glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_MIN_FILTER,GL_LINEAR); glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_MAG_FILTER,GL_LINEAR); glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_WRAP_S,GL_CLAMP_TO_EDGE); glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_WRAP_T,GL_CLAMP_TO_EDGE); }
    SDL_GL_MakeCurrent(sw,ctx); SDL_GL_GetDrawableSize(sw,&cw,&ch); w=cw; h=cw*3/4; if(h>ch){ h=ch; w=ch*4/3; } x0=(cw-w)/2; y0=(ch-h)/2;
    glViewport(0,0,cw,ch); glClearColor(0,0,0,1); glClear(GL_COLOR_BUFFER_BIT);
    if(rgb){ glViewport(x0+px*w/640,y0+(480-py-ph)*h/480,pw*w/640,ph*h/480); glEnable(GL_TEXTURE_2D); glPixelStorei(GL_UNPACK_ALIGNMENT,1); glTexImage2D(GL_TEXTURE_2D,0,GL_RGB,tw,th,0,GL_RGB,GL_UNSIGNED_BYTE,rgb);
        glBegin(GL_TRIANGLE_STRIP); glTexCoord2f(0,1); glVertex2f(-1,-1); glTexCoord2f(1,1); glVertex2f(1,-1); glTexCoord2f(0,0); glVertex2f(-1,1); glTexCoord2f(1,0); glVertex2f(1,1); glEnd(); }
    SDL_GL_SwapWindow(sw); SDL_GL_MakeCurrent(sw,old);
}
static void picture(plm_t *p,plm_frame_t *f,void *u){ (void)p; (void)u; plm_frame_to_rgb(f,rgb,tw*3); fresh=1; }
static void sound(plm_t *p,plm_samples_t *s,void *u){ (void)p; (void)u; if(dev) SDL_QueueAudio(dev,s->interleaved,s->count*8); }
static void stop(void){ running=0; if(dev) SDL_ClearQueuedAudio(dev); }
static void done(void)
{
    stop(); if(plm) plm_destroy(plm); plm=0; free(rgb); rgb=0; if(dev) SDL_CloseAudioDevice(dev); dev=0;
    if(ctx){ SDL_GLContext old=SDL_GL_GetCurrentContext(); SDL_GL_MakeCurrent(plat_window(),ctx); glDeleteTextures(1,&tex); SDL_GL_MakeCurrent(plat_window(),old); SDL_GL_DeleteContext(ctx); ctx=0; } if(own) plat_close(); own=0;
}
void movie_step(void)
{
    Uint64 now; double d; if(!running) return; now=sim?ticks():SDL_GetPerformanceCounter(); d=(double)(now-before)/(sim?1000:SDL_GetPerformanceFrequency()); if(d<0.004) return; before=now; if(d>0.25) d=0.25;
    plm_decode(plm,d); if(fresh){ fresh=0; draw(); } if(plm_has_ended(plm)&&(!dev||!SDL_GetQueuedAudioSize(dev))){ running=0; ended=1; plat_post(owner,message,0,user); }
}
/* ---------------------------------------------------------------- the objects. All four are one; only the tables differ. */
typedef struct { void **t; } Obj; static Obj graph,control,event,video,draw_;
static u32 W none1(void *o){ return 0; } static u32 W addref(void *o){ return 2; } static u32 W release(void *o){ if(o==&graph) done(); return 1; }
static u32 W query(void *o,const u32 *id,void **r){ *r=id[0]==0x56A868B1?&control:id[0]==0x56A868B6||id[0]==0x56A868C0?&event:id[0]==0x56A868B4?&video:id[0]==0x56A868A9?&graph:0; return *r?0:0x80004002; }
static u32 W render(void *o,const u16 *w,const u16 *list)
{
    char a[600],p[1200]; int i; SDL_AudioSpec want={0}; for(i=0;i<599&&w[i];i++) a[i]=(char)w[i]; a[i]=0; done(); host_path(a,p,0);
    if(!(plm=plm_create_with_filename(p))||!plm_probe(plm,5000*1024)||!plm_get_num_video_streams(plm)){ fprintf(stderr,"u9linux: movie %s cannot be read\n",p); if(plm) plm_destroy(plm); plm=0; return 0x80040218; }
    tw=plm_get_width(plm); th=plm_get_height(plm); rgb=calloc(tw*th,3); plm_set_video_decode_callback(plm,picture,0); plm_set_audio_decode_callback(plm,sound,0); ended=0;
    if(!sim&&plm_get_num_audio_streams(plm)&&!SDL_InitSubSystem(SDL_INIT_AUDIO)){ want.freq=plm_get_samplerate(plm); want.format=AUDIO_F32SYS; want.channels=2; want.samples=1024; dev=SDL_OpenAudioDevice(0,0,&want,0,0); plm_set_audio_enabled(plm,1); plm_set_audio_stream(plm,0); plm_set_audio_lead_time(plm,0.2); }
    logf_("movie %s, %dx%d, %.0f s\n",p,tw,th,plm_get_duration(plm)); return 0;
}
static u32 W run(void *o){ if(!plm) return 0x80004005; if(!plat_window()&&(!sim||sim_draw)) own=plat_open(screen_w,screen_h); running=1; before=sim?ticks():SDL_GetPerformanceCounter(); if(dev) SDL_PauseAudioDevice(dev,0); draw(); return 0; }
static u32 W halt(void *o){ stop(); return 0; }
static u32 W getevent(void *o,i32 *code,i32 *a,i32 *b,i32 t){ if(!ended) return 0x80004004; ended=0; *code=1; *a=*b=0; return 0; }
static u32 W freeevent(void *o,i32 c,i32 a,i32 b){ return 0; } static u32 W notify(void *o,void *w,i32 m,i32 l){ owner=w; message=m; user=l; return 0; }
static u32 W put(void *o,i32 v){ return 0; } static u32 W place(void *o,i32 x,i32 y,i32 w,i32 h){ px=x; py=y; pw=w; ph=h; return 0; }
static u32 W dd_coop(void *o,void *w,u32 f){ return 0; } static u32 W dd_mode(void *o,u32 w,u32 h,u32 b){ return 0; } static u32 W dd_get(void *o,u32 *d){ d[1]=0x1006; d[2]=screen_h; d[3]=screen_w; d[18]=32; d[19]=0x40; d[21]=32; return 0; }
static void *g_t[18],*c_t[16],*e_t[16],*v_t[48],*d_t[24]; static int ready;
static void tables(void)
{
    int i; if(ready++) return; for(i=0;i<18;i++) g_t[i]=none1; for(i=0;i<16;i++) c_t[i]=e_t[i]=none1; for(i=0;i<48;i++) v_t[i]=put; for(i=0;i<24;i++) d_t[i]=none1;
    g_t[0]=c_t[0]=e_t[0]=v_t[0]=d_t[0]=query; g_t[1]=c_t[1]=e_t[1]=v_t[1]=d_t[1]=addref; g_t[2]=c_t[2]=e_t[2]=v_t[2]=d_t[2]=release;
    g_t[13]=render; c_t[7]=run; c_t[9]=halt; e_t[8]=getevent; e_t[12]=freeevent; e_t[13]=notify; v_t[39]=place; d_t[12]=dd_get; d_t[19]=none1; d_t[20]=dd_coop; d_t[21]=dd_mode;
    graph.t=g_t; control.t=c_t; event.t=e_t; video.t=v_t; draw_.t=d_t;
}
u32 W CoCreateInstance(const u32 *cls,void *b,u32 c,const u32 *iid,void **r){ tables(); *r=0; if(cls[0]!=0xE436EBB3) return 0x80040154; *r=&graph; return 0; }
u32 W DirectDrawCreate(void *g,void **o,void *u){ tables(); *o=&draw_; return 0; }
