// D3d_5ACC60: texture cache self-test and statistics screen of the Glide renderer, button panel helpers, underwater camera setters
#pragma once
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
void Debug_Print_556480_9(const char *);                   // 0x556480
extern "C" const char s_79da84_D3d[];
extern "C" const char s_79daa4_D3d[];
extern "C" const char s_79dac4_D3d[];
extern "C" const char s_79dadc_D3d[];
extern "C" const char s_79daf0_D3d[];
extern "C" const char s_79db0c_D3d[];
extern "C" const char s_79db20_D3d[];
extern "C" const char s_79db40_D3d[];
extern "C" const char s_79db58_D3d[];
extern "C" const char s_79db70_D3d[];
extern "C" const char s_79db88_D3d[];
extern "C" const char s_79dbac_D3d[];
extern "C" const char s_79dbc4_D3d[];
extern "C" const char s_79dbd8_D3d[];
extern "C" const char s_79dbf8_D3d[];
extern "C" const char s_79dc24_D3d[];
extern "C" const char s_79dc3c_D3d[];
extern "C" const char s_79dc60_D3d[];
extern "C" const char s_79dd10_D3d[];
extern "C" const char s_79dd64_D3d[];
extern "C" const char s_79ddb8_D3d[];
extern "C" const char s_79de0c_D3d[];
extern "C" const char s_79de60_D3d[];
extern "C" const char s_79deb4_D3d[];
extern "C" const char s_79df08_D3d[];
extern "C" const char s_79df5c_D3d[];
extern "C" const char s_79dfb0_D3d[];
extern "C" const char s_79e004_D3d[];
extern "C" const char s_79e058_D3d[];
extern "C" const char s_79e0ac_D3d[];
extern "C" const char s_79e100_D3d[];
extern "C" const char s_79e154_D3d[];
extern "C" const char s_79e1a8_D3d[];
extern "C" const char s_79e1fc_D3d[];
extern "C" const char s_79e250_D3d[];
extern "C" const char s_79e2a4_D3d[];
extern "C" const char s_79e2f8_D3d[];
extern "C" const char s_79e34c_D3d[];
extern "C" const char s_79e3a0_D3d[];
extern "C" const char s_79e3f4_D3d[];
extern "C" const char s_79e448_D3d[];
extern "C" const char s_79e49c_D3d[];
extern "C" const char s_79e4f0_D3d[];
struct TexN_5AD320_D3d {
    TexN_5AD320_D3d *next, *prev, *m8, *mc;
    char _10[0x1c];
    int m2c; unsigned m30, m34;                          // TMU, address, size
};
struct Lv_5AD320_D3d {
    TexN_5AD320_D3d *lru, *mru, *first, *last, *freeh;
    int cnt;
    char _18[0x18];
    unsigned sz;
};
struct TexMgr_5AD320_D3d {
    char _0[0x7d70];
    Lv_5AD320_D3d lv[18];
    void CheckConsistency();
    void GlideTextureCache_ShowDebugScreen_Copy2();
};
struct Con_5AD6A0_D3d { int v; void Open_4E5A40(); void Clear_4E5B00(); void GotoXY(int, int); void Close_4E5AB0(); };
extern Con_5AD6A0_D3d g_con_5AD6A0_D3d;                  // 0x131E6A0
int MonoConsole_Printf(Con_5AD6A0_D3d *, const char *, ...);
void f5acc60_D3d();
void __fastcall GlideTextureCache_ShowDebugScreen();
void GlideTextureCache_HideDebugScreen();
void GlideTextureCache_ShowDebugScreen_Copy2();
void GlideTextureCache_HideDebugScreen_Copy2();
struct Slots_5ADBF0_D3d { int e[96]; int idx; Slots_5ADBF0_D3d(); };
struct Btn_5AE240_D3d {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
};
extern const unsigned char g_tab_5AE900_D3d[][11];       // 0x79E5D8
struct Pnl_5AE240_D3d {
    char en[11], st[11]; char _16[2]; int m18; char m1c; char _1d[3];
    Btn_5AE240_D3d *btn[11];
    void DestroyElements_Copy2();
    char IsElementShown(int);
    unsigned char IsShownInState(int, int);
    char IsEquipmentShown();
};
struct Cam_5B0180_D3d {
    char _0[0xf4];
    float mf4, mf8, mfc, m100, m104, m108;
    void f5b0180_D3d(int);
    void f5b0190_D3d(int);
    void SetPeriodX(float);
    void SetPeriodY(float);
};
extern "C" { extern short (__stdcall *g_gks_5B0B30_D3d)(int); }   // 0x7403F4 GetKeyState
struct Ctl_5B0B30_D3d { char _0[0x10]; int m10; int IsWalking(); };
