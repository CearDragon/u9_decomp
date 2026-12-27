#pragma once
struct BMgr { int LoadFrame(int, int); };
struct ObjG { void DrawSprite(int, int, int); };
struct Anim_00742C10 { void PlayAnimation(int *); };
struct Snd_00742C10 { void PlayInterfaceTemplate(int, char, char, int *); };
struct Saver_00742C10 { char _p[0x10]; const char *f10; };
struct Par_00742C10 {
    char _p0[0x80]; char f80; char _p1[0xb3];
    int f134; char _p2[0x44];
    int f17c; char _p3[4];
    Anim_00742C10 *f184; char _p4[4];
    int f18c_dummy; int f190; char _p5[0x30];
    int f1c4; char _p6[1]; char f1c9;
};
extern BMgr *g_ActiveBitmapFlx_0084F7F4;
extern ObjG *g_objG;
extern "C" unsigned char (__stdcall *g_PtInRect)(const void *, int, int);
extern Saver_00742C10 *g_saver_00742C10;
extern Snd_00742C10 *g_Snd_00742C10;
extern int g_Lang_00742C10;
extern int g_a838fb0_00742C10;
extern float g_f838fc0_00742C10;
extern char g_sav_00742C10[];
void operator delete(void *);
class BookSaveButton {
public:
    virtual void v00();
    virtual int vf004(int *, long, long);
    virtual void v08();
    virtual void v0c();
    virtual void vf010();
    virtual int GetType();
    char _p4[8];
    Par_00742C10 *f0c;
    int rc[4];
    char _p20[8];
    int f28;
    char _p2c[4];
    int f30;
    int SaveGame(int);
};
