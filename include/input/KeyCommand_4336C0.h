#pragma once
struct Ptr_4336C0 { int *p; };
struct Cam_4336C0 { int f(); };
struct Sub_4336C0 {
    char _p0[0x54]; float f54; float f58; char _p1[0x7c-0x5c]; int f7c;
};
struct Hero_4336C0 {
    char _p0[0xec]; int fec; int ff0; char _p1[0x15c-0xf4]; float f15c;
    void SetFieldOfView(float);   // 0x55EC20
    void SetMode(int);     // 0x55EF80
    void SaveScreenshot();        // 0x563740
};
struct Cam2_4336C0 { void SetDisabled(int); };
struct Mgr_4336C0 {
    char _p0[0xbc]; Hero_4336C0 *hero; Sub_4336C0 *sub; char _p1[4]; Cam2_4336C0 *cam; char _p2[8]; int *flag;
};
extern Mgr_4336C0 *g_Mgr_5478E0;
extern int g_787310;
struct Rec16_4336C0 { int a; short b; short s6; int c, d; };
extern Rec16_4336C0 *g_Recs16_63B590;
struct Pt_4336C0; struct IV_4336C0;
struct Slot_4336C0 { int v; void release(int); ~Slot_4336C0() { release(v); v = 0; } };
Slot_4336C0 __fastcall Item_CreateAt(unsigned short a, short b, Pt_4336C0 *p, IV_4336C0 *q, unsigned f);
Slot_4336C0 __fastcall Object_CreateByType(unsigned short id, Pt_4336C0 *p, IV_4336C0 *q, int f);
struct Dec_4336C0 {
    unsigned char *p; unsigned bits; int n; unsigned a; int b; float c;
    float f[63]; int z0[12]; int z1[12]; int z2[0x144];
};
#if U9_VER >= 107
extern unsigned g_784f04, g_784f10, g_784f18;
#else       // 1.05 reads each mask into a register first, as if the table were volatile
extern volatile unsigned g_784f04, g_784f10, g_784f18;
#endif
void __fastcall MicroTalk_Init(unsigned char *p, Dec_4336C0 *d);
