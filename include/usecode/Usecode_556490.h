/* 556490: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
// Region_5552F0 working model: crash report function.
void operator delete(void *);
extern "C" int sprintf(char *, const char *, ...);
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(void *, const char *, const char *, unsigned);
struct V3_556490 {
    float x, y, z;
    V3_556490(float, float, float);            // 0x5B35D0
    V3_556490 &operator=(const V3_556490 &); // 0x5B37F0
};
struct Rec_556490 { char p[0x58]; int f58; };
struct Npc_556490 {
    V3_556490 GetPosition();                           // 0x4BE730
    Rec_556490 *GetNpcRecord();                         // 0x4BF6A0
};
struct Sel_556490 { ~Sel_556490(); };          // dtor 0x55E5B0
struct Av_556490 {
    char p[0xbc];
    Sel_556490 *fbc;
    Npc_556490 *Avatar_GetObject();                // 0x49D870
};
struct Root_556490 { char p[0x60]; void *f60; };
extern int g_850220_556490;
extern Av_556490 *g_850228_556490;
extern Root_556490 *g_AD127C_556490;
extern char g_ae7db0_556490[], g_ae7cb0_556490[];
extern char g_s7939f4_556490[], g_s793a18_556490[], g_s793a30_556490[];
extern "C" char *FUN_004DF170();
