#pragma once
struct V3_N3fa {
    float x, y, z;
    V3_N3fa() {}
    V3_N3fa(const V3_N3fa &);
    V3_N3fa(int, int, int);
    V3_N3fa &operator=(const V3_N3fa &);
};
struct Map_N3fa {
    char _p[0xe4];
    float fe4, fe8;
    float GetWaterHeight(float, float);
    float GetWaveHeight(float, float);
    int GetWaterType(float, float);
};
struct Tr_N3fa { char _p[0xc]; Map_N3fa *m0C; };
struct Out_N3fa { float a, b; V3_N3fa v; float c; unsigned short d, e; };
struct Npc_N3fa { float FindGround(float *, V3_N3fa *, int *); };
struct Hnd_N3fa { char _p[0x14]; unsigned char fl14; void AddFlags(int); };
struct Rec_N3fa { int a, b; Hnd_N3fa *id; };
extern Rec_N3fa *g_Recs_N3fa;
struct ElemSlot_N3fa {
    int v;
    void AssertValid();
    Npc_N3fa *GetCollisionBody();
    Tr_N3fa *GetStore();
};
extern float g_tab_N3fa[64][64];
extern int g_7944e8_N3f;
extern char g_buf_N3f[];
extern char g_fmt_N3f[];
extern char g_log_N3f[];
extern char g_mode_N3f[];
extern char g_s_N3f[];
extern "C" int __cdecl sprintf_N3f(char *, const char *, ...);
extern "C" void *f711870(const char *, const char *);
extern "C" int __cdecl f712c50(void *, const char *, ...);
extern "C" int f711600(void *);
