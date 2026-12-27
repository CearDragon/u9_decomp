#include "ui/ver_ui.h"
#pragma once
void *operator new(unsigned);
void operator delete(void *);
extern "C" char *strcpy(char *, const char *);
extern "C" unsigned strlen(const char *);
#pragma intrinsic(strcpy, strlen)
extern "C" int sprintf(char *, const char *, ...);
extern "C" int f711890(const char *);
// ---- 0x553E70 start game ----
struct Q8_553E70j { int a, b; Q8_553E70j() {} Q8_553E70j(int x, int y) { a = x; b = y; } void set(int x, int y) { a = x; b = y; } };
struct P8_553E70j { int a, b, c; P8_553E70j &operator=(const P8_553E70j &); };   // 0x5B37D0
struct Saver_553E70j {
    char p0[0x20];
    P8_553E70j p20;
    char p28[0x10];
    int f3c; float f40;
    char p44[8];
    Q8_553E70j f4c;
    int ReadHeader(int);                // 0x51E770
    void LoadFromSlot(int);               // 0x51DD50
};
struct Mgr2_553E70j {
    Mgr2_553E70j();                   // 0x49D220
    int f0, f4;
    char p8[0xd0];
    P8_553E70j fd8;
    char pe4[0x1c];
    int Init_49D890(int, P8_553E70j *, float, int, int);
    void StartWorld();
};
struct G_553E70j { char p[0xa8]; Q8_553E70j fa8; };
struct Snd_553E70j {
    char Shutdown();
    void SetOptions(int, int, int, int, int);
    void SetSpeakerConfig(int, int);
    char Initialize(int);
    void SetPaused(int);
};
#if U9_VER >= 107
struct W_553E70j { W_553E70j(); char b[0x150 - WORLDGUMP_LESS]; };   // 0x4974D0
#else
struct W_553E70j { W_553E70j(); char b[0x11c]; };   // no pointer moved by keys
#endif
struct ObjMgr_553E70j { void *GetRoot(); void PushRoot(W_553E70j *); };
void Game_IntroMovieEndCallback_553950();
void __fastcall Movie_Play(int, void (*)());
int __fastcall CharacterFile_Load(char *);
extern Saver_553E70j *g_saver_553E70j;
extern Mgr2_553E70j *g_mgr_553E70j;
extern G_553E70j *g_83d3b0_553E70j;
extern Snd_553E70j *g_snd_553E70j;
extern ObjMgr_553E70j *g_objmgr_553E70j;
extern int g_ad1320_553E70j;
extern int g_98fdac_553E70j, g_98fdf8_553E70j, g_98fe44_553E70j, g_98fe90_553E70j, g_98fedc_553E70j, g_98ff28_553E70j, g_99000c_553E70j;
extern char g_99108c_553E70j[], g_84f4e0_553E70j[];
extern char g_s793224_553E70j[], g_s793230_553E70j[], g_s793240_553E70j[], g_fmt_553E70j[];
extern char *g_savegame_553E70j;
char * __fastcall Path_Build_5DFEC0(char *obj, const char *snd, char *name, int z);   // 0x5DFEC0
int __fastcall Game_Start();
