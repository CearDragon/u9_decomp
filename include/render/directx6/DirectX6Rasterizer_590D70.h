#include "ver.h"
// Area_590D70 header
struct Con_595270 { Con_595270(); ~Con_595270(); char _[0x20]; };
extern Con_595270 g_con_595270;
extern "C" int __cdecl atexit(void (__cdecl *)(void));
void __cdecl tcf_595290(void);
extern "C" int __cdecl sprintf(char *, const char *, ...);
extern "C" int __cdecl f711c10_593290(const char *, const char *);
struct Rect4_593290 { int a, b, c, d; };
struct Owner_593290 { char _p[0x49d34 - STATS_BASE]; const char *name; Rect4_593290 r; };
extern char s_fmt_593290[];
int __stdcall DirectX6_FindDeviceByNameCallback(Rect4_593290 *r, unsigned a, const char *b, Owner_593290 *o, int unused);
struct BRec_590D70 { char p0; char b1; char pad[8]; char b0a; char pad1[3]; char b0e; char pad2[0x1f]; char b2e; };
struct BObj_590D70 { virtual void v0(); virtual void v1(); virtual void v2(); };
struct BMgr_590D70 { BRec_590D70 *GetHeader(int id); BObj_590D70 *LoadMipLevels(int id, int arg, int x); unsigned *LoadFrame(unsigned id, int arg); };
extern BMgr_590D70 *g_ActiveBitmapFlx_0084F7F4;
typedef void (__stdcall *DelFn_590D70)(void *);
struct DDS_590D70;
struct DDVT_590D70 {
    void *p0[25];
    int (__stdcall *Lock)(DDS_590D70 *, void *, void *, int, int);
    void *p1[6];
    int (__stdcall *Unlock)(DDS_590D70 *, void *);
};
struct DDS_590D70 { DDVT_590D70 *vt; };
struct Class_590D70 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual unsigned *DecodeTexture(unsigned id, int a);
    virtual void SaveScreenshot(const char *name);
    virtual unsigned CaptureScreen(char back);
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual BObj_590D70 *ReloadTexture(BObj_590D70 *o, unsigned id, int a);
#if U9_VER >= 119
    virtual int GetSkippedMipLevels(BRec_590D70 *r);
#else
    int GetSkippedMipLevels(BRec_590D70 *r);                            // not virtual (nor was ReloadTexture); inlined
#endif
#if U9_VER >= 105
    BObj_590D70 *CreateTextureSurface(int id, int arg, void *slot, int one);
#else
    BObj_590D70 *CreateTextureSurface(int id, int arg, void *slot);
#endif
    void FillTextureSurface(int id, int arg, BObj_590D70 *p);
    void ConvertSurface(BObj_590D70 *a, BObj_590D70 *b);
    void CopyAlphaToSurface(BObj_590D70 *a, BObj_590D70 *b);
    struct DDS2_593B80 *CreateDecompressedSurface(int id, int arg);
    char _a[0x44 - 4];
    int w, h;
    char _b[0x3fc408 - 0x4c - DX6_BASE];
    DDS_590D70 *surf, *surf2;
    char _c[0x3fc661 - 0x3fc410];
    char busy;
};// ---- 592720
struct B_592720 { B_592720(); ~B_592720(); int hwnd; char b[0x34]; };
struct DlgB_592720 : B_592720 {
    virtual int vf000(int, int, int, int);
    virtual int vf004(int, int, int, int);
    ~DlgB_592720() { CloseIfOpen(); }
    void CloseIfOpen();
    int m_3c, m_40, m_44, m_48, m_4c, m_50, m_54, m_58, m_5c;
};
struct Dlg_592720 : DlgB_592720 {
    Dlg_592720(char *title, char **items, int n, int z);
    int m_60, m_64; char m_name[0x100]; int m_font;
};
int __fastcall RunModal(Dlg_592720 *d);
struct Node_592720 { Node_592720 *next; char *str; };
extern "C" int __stdcall DirectDrawEnumerateExA(int (__stdcall *)(void *, char *, char *, void *, void *), void *, unsigned);
int __stdcall DirectX_CollectDeviceNameCallback(void *, char *, char *, void *, void *);
extern char s_title_592720[];
// ---- 590D70
struct Desc_590D70 {
    unsigned size; char p0[0xc]; int pitch; char p1[0x10]; unsigned *surf; char p2[0x2c];
    int bpp; int rm, gm, bm; char p3[0x18];
};
struct Bmp_590D70 {
    Bmp_590D70(); ~Bmp_590D70();
    void Create(int w, int h, int bpp);
    void SetImageType(char c);
    void setBuf(void *p);
    void Save(const char *name);
    char d[0x2c];
};
void __fastcall err_590D70(int hr);

// ---- 593B80
struct DDS2_593B80;
struct DDVT2_593B80 {
    void *p0;
    int (__stdcall *AddRef)(DDS2_593B80 *);
    int (__stdcall *Release)(DDS2_593B80 *);
    void *p1[9];
    int (__stdcall *GetAttached)(DDS2_593B80 *, void *, DDS2_593B80 **);
    void *p2[9];
    int (__stdcall *GetDesc)(DDS2_593B80 *, void *);
    void *p3[2];
    int (__stdcall *Lock)(DDS2_593B80 *, void *, void *, int, int);
    void *p4[6];
    int (__stdcall *Unlock)(DDS2_593B80 *, void *);
};
struct DDS2_593B80 { DDVT2_593B80 *vt; };
struct BRecF_593B80 {
    unsigned char b0, b1; char p0[8]; unsigned char b10, b11, b12, b13, b14; char p1;
    unsigned short s10; char p2[2];
    int w, h, m1c, m20; char p3[0x2e - 0x24]; unsigned char b2e;
};
struct Hd_593B80 {
    unsigned a : 8; unsigned b : 2; unsigned c : 1; unsigned d : 1; unsigned e : 16; unsigned f : 1; unsigned g : 1; unsigned h : 1;
};
struct Out_593B80 { Hd_593B80 hd; int w, h, m3, m4; int tab[1]; };
struct Desc2_593B80 { unsigned size, flags; int height, width, pitch; char p0[4]; int mips; char p1[0x8]; unsigned *surf; char p2[0x54]; };
struct Caps_593B80 { int a, b, c, d; };
