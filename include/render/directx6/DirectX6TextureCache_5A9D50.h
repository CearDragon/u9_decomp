// Area_5A9D50 header
extern "C" int __cdecl atexit(void (__cdecl *)(void));

struct Res_5A9D50 { char *volatile p; char *Load(); };            // 0x4E3870
struct Src_5A9D50 { char b[0x7c]; char *GetMarkerFaces(); };        // 0x577E10 (element array)
struct Dst_5A9D50 { char b[0x60]; };
struct Geo_5A9D50 {
    char _0[0xc];
    int n;
    char _10[0x20];
    Res_5A9D50 *m30;
    int m34;
    Dst_5A9D50 *GetMarkerFaces();                               // 0x576270
    Geo_5A9D50 *GetCoarserLevel();                                  // 0x576D70
};
struct Node_5A9D50 {
    char _0[0xac];
    Geo_5A9D50 *mac;
    char _b0[4];
    Node_5A9D50 *mb4;
    Node_5A9D50 *mb8;
    void ReloadMarkerFaceColors();
};
struct Tri_5A9D50 {
    void f5a9d50(int);
    void f5a9d60(int);
    void f5a9d70(int, int);
};

// ---- consoles / globals (all ctors are 0x4E5970)
struct Con_5AA0E0 {
    int v;
    ~Con_5AA0E0();                                       // 0x4E59F0
    Con_5AA0E0();                                        // 0x4E5970
   
    void GotoXY(int, int);                                   // 0x4E5B90
};
extern Con_5AA0E0 g_con_5AA0E0;                          // 0x131C710
int __cdecl MonoConsole_Printf(Con_5AA0E0 *, const char *, ...);   // 0x4E5C40
void __cdecl tcf_5AA100(void);                           // 0x5AA100
extern "C" char s_pct_5AAD10[];                          // 0x79D374 "%5.5ld"
extern "C" char s_pct_5AB910[];                          // 0x79D9DC "%5.5ld"

struct Obj_5AAD60 { int v; Obj_5AAD60(); ~Obj_5AAD60(); void GotoXY(int, int); };   // 0x4E5970, at 0x4E5B90
int __cdecl MonoConsole_Printf_4E5C40(Obj_5AAD60 *, const char *, ...);   // 0x4E5C40
extern Obj_5AAD60 g_obj_5AAD60;                          // 0x131D6D8
void __cdecl tcf_5AAD80(void);                           // 0x5AAD80

struct Obj_5AB9B0 { int v; Obj_5AB9B0(); ~Obj_5AB9B0(); };   // 0x4E5970
extern Obj_5AB9B0 g_obj_5AB9B0;                          // 0x131E6A0
void __cdecl tcf_5AB9D0(void);                           // 0x5AB9D0

// ---- texture cache
struct Surf_5AAF60 {                                     // DirectDraw surface (COM)
    virtual int __stdcall q0() = 0;
    virtual int __stdcall q1() = 0;
    virtual int __stdcall Release() = 0;                 // +0x08
    virtual int __stdcall q3() = 0; virtual int __stdcall q4() = 0; virtual int __stdcall q5() = 0;
    virtual int __stdcall q6() = 0; virtual int __stdcall q7() = 0; virtual int __stdcall q8() = 0;
    virtual int __stdcall q9() = 0; virtual int __stdcall q10() = 0; virtual int __stdcall q11() = 0;
    virtual int __stdcall q12() = 0; virtual int __stdcall q13() = 0; virtual int __stdcall q14() = 0;
    virtual int __stdcall q15() = 0; virtual int __stdcall q16() = 0; virtual int __stdcall q17() = 0;
    virtual int __stdcall q18() = 0; virtual int __stdcall q19() = 0; virtual int __stdcall q20() = 0;
    virtual int __stdcall q21() = 0;
    virtual int __stdcall GetSurfaceDesc(void *) = 0;    // +0x58
    virtual int __stdcall q23() = 0;
    virtual int __stdcall IsLost() = 0;                  // +0x60
    virtual int __stdcall q25() = 0; virtual int __stdcall q26() = 0;
    virtual int __stdcall Restore() = 0;                 // +0x6c
};
struct Ent_5AAA50 {                                      // 0x18 B
    Ent_5AAA50 *next;                                    // 0
    Ent_5AAA50 *prev;                                    // 4
    short id;                                            // 8
    short sub;                                           // 0xa
    unsigned char b0c, b0d, b0e, b0f, b10, b11;
    Surf_5AAF60 *f14;                                    // 0x14
};
struct Cell_5AAA50 { Ent_5AAA50 *head; int tail; int count; };
struct BRec_5AAA50 {
    char _0; unsigned char b1; char _2[0x12];
    int f14; int f18;
    char _1c[0x12];
    unsigned char b2e;
};
struct BMgr_5AAA50 { BRec_5AAA50 *GetHeader(int);              // 0x41DCB0
};
extern BMgr_5AAA50 *g_bm_5AAA50;                         // 0x84F7F4
#if defined(DIRECTX7_TEXTURE_CACHE) && U9_VER < 119   // only for DirectX7TextureCache::GetTexture
struct BObj;
struct BObj_59D6F0;
struct C59D3A0 { BObj *Fn(int, int); };                    // CreateTexture
class Dev_59BFE0 { public: virtual BObj_59D6F0 *ReloadTexture(BObj_59D6F0 *, int, int); };
class DirectX7Rasterizer { public: virtual void GetMipLevelRange(void *, int *, int *); };
#define RELOAD_5AAF60(dev, s, id, sub) ((Dev_59BFE0 *)(dev))->Dev_59BFE0::ReloadTexture((BObj_59D6F0 *)(s), id, sub)
#define CREATE_5AAF60(dev, id, sub) (Surf_5AAF60 *)((C59D3A0 *)(dev))->Fn(id, sub)
#else
#define RELOAD_5AAF60(dev, s, id, sub) (dev)->ve0(s, id, sub)
#define CREATE_5AAF60(dev, id, sub) (dev)->vdc(id, sub)
#endif
struct Dev_5AAF60 {                                      // owner device, vtable slots
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void vd8(int);                               // +0xd8
#if !defined(DIRECTX7_TEXTURE_CACHE) || U9_VER >= 119
    virtual Surf_5AAF60 *vdc(int, int);                  // +0xdc
    virtual void ve0(Surf_5AAF60 *, int, int);           // +0xe0
    virtual void ve4();
    virtual void ve8(BRec_5AAA50 *, int *, int *);       // +0xe8
#else                                                    // not virtual before 1.19
    void ve8(BRec_5AAA50 *r, int *a, int *b) { ((DirectX7Rasterizer *)this)->DirectX7Rasterizer::GetMipLevelRange(r, a, b); }
#endif
};
struct Req_5AAF60 {
    char _0[8];
    short id, sub, s0c, s0e;
    unsigned char flags;                                 // 0x10
};
struct Glob_5AAF60;
extern Glob_5AAF60 *g_glob_5AAF60;                       // 0x850228
void __cdecl Game_ShowError(Glob_5AAF60 *, int, int, const char *, ...);   // 0x4A0A30
extern "C" char s_unable_5AAF60[];                       // 0x79D37C
struct Cache_5AAA50 {
#if U9_VER >= 118
    char _0[8];
#else                                                    // no table of virtual functions
    char _0[4];
#endif
    Dev_5AAF60 *m8;
    char _c[0x18];
    int m24;
    int n;                                               // 0x28
    char _2c[0xc];
    Ent_5AAA50 ***tbl;                                   // 0x38
    Cell_5AAA50 cells[81];                               // 0x3c
    Ent_5AAA50 *m408;
    void InvalidateBitmap(int);
    void UpdateDebugScreen();
    Surf_5AAF60 *GetTexture(Req_5AAF60 *);
};
// ---- twin class
struct Ent_5AB650 {                                      // 0x18 B
    Ent_5AB650 *next;                                    // 0
    Ent_5AB650 *prev;                                    // 4
    short id;                                            // 8
    short sub;                                           // 0xa
    unsigned char b0c, b0d, b0e, b0f, b10, b11;
};
struct Cell_5AB650 { Ent_5AB650 *head; int tail; int count; };
struct Cache_5AB650 {
    char _0[0x28];
    int n;                                               // 0x28
    char _2c[0xc];
    Ent_5AB650 ***tbl;                                   // 0x38
    Cell_5AB650 cells[81];                               // 0x3c
    void InvalidateBitmap(int);
    void UpdateDebugScreen();
};

// ---- pixel format converters (src in ecx, dst in edx)
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
void __fastcall TextureConvert_Alpha8To4444(const unsigned char *src, unsigned short *dst, int w, int spitch, int dpitch, int h);   // 0x5A9FE0
void __fastcall TextureConvert_Alpha8To8888(const unsigned char *src, unsigned char *dst, int w, int spitch, int dpitch, int h);    // 0x5AA070
