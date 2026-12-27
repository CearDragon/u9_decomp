// 5AA2E0: texture cache lookup, first twin of 0x5AAF60 (types as in Area_5A9D50.h; DirectX6TextureCache is the owner class)
#pragma once
struct Surf_5AA2E0 {                                     // DirectDraw surface (COM)
    virtual int __stdcall QueryInterface(const char *, void *) = 0;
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
struct Ent_5AA2E0 {                                      // 0x18 B
    Ent_5AA2E0 *next;                                    // 0
    Ent_5AA2E0 *prev;                                    // 4
    short id;                                            // 8
    short sub;                                           // 0xa
#if U9_VER >= 107
    unsigned char b0c, b0d, b0e, b0f, b10, b11;
#endif
    Surf_5AA2E0 *f14;                                    // 0x14
};
struct Cell_5AA2E0 { Ent_5AA2E0 *head; int tail; int count; };
struct BRec_5AA2E0 {
    char _0; unsigned char b1; char _2[6];
    unsigned char b8; char _9[0xb];
    int f14; int f18;
    char _1c[0x12];
    unsigned char b2e;
};
struct BMgr_5AA2E0 { BRec_5AA2E0 *GetHeader(int);              // 0x41DCB0
};
extern BMgr_5AA2E0 *g_bm_5AA2E0;                         // 0x84F7F4
#if U9_VER < 119
struct BObj;
struct BObj_590D70;
struct C5936E0 { BObj *Fn(int, int); };                    // CreateTexture
struct K594970 { virtual int GetSkippedMipLevels(void *); };
struct Class_590D70 { public: virtual BObj_590D70 *ReloadTexture(BObj_590D70 *, unsigned, int); };
class DirectX6Rasterizer { public: virtual void GetMipLevelRange(void *, int *, int *); };
#define RELOAD_5AA2E0(dev, s, id, sub) ((Class_590D70 *)(dev))->Class_590D70::ReloadTexture((BObj_590D70 *)(s), id, sub)
#else
#define RELOAD_5AA2E0(dev, s, id, sub) (dev)->ve0(s, id, sub)
#endif
struct Dev_5AA2E0 {                                      // owner device, vtable slots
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
#if U9_VER >= 119
    virtual Surf_5AA2E0 *vdc(int, int);                  // +0xdc
    virtual void ve0(Surf_5AA2E0 *, int, int);           // +0xe0
    virtual void ve4();
    virtual void ve8(BRec_5AA2E0 *, int *, int *);       // +0xe8
#else                                                    // not virtual before 1.19
    Surf_5AA2E0 *vdc(int a, int b) { return (Surf_5AA2E0 *)((C5936E0 *)this)->Fn(a, b); }
    void ve8(BRec_5AA2E0 *r, int *a, int *b) { ((DirectX6Rasterizer *)this)->DirectX6Rasterizer::GetMipLevelRange(r, a, b); }
#endif
};
struct Req_5AA2E0 {
    char _0[8];
    short id, sub, s0c, s0e;
    unsigned char flags;                                 // 0x10
};
struct Cache_5AA2E0 {
#if U9_VER >= 118
    char _0[8];
#else                                                    // no table of virtual functions
    char _0[4];
#endif
    Dev_5AA2E0 *m8;
#if U9_VER >= 107
    char _c[0x18];
    int m24;
    int n;                                               // 0x28
    char _2c[0xc];
    Ent_5AA2E0 ***tbl;                                   // 0x38
    Cell_5AA2E0 cells[81];                               // 0x3c
#else
    char _8[8];
    int n;                                               // 0x10
    int _14;
    Ent_5AA2E0 ***tbl;                                   // 0x18
#endif
    Ent_5AA2E0 *m408;
    Surf_5AA2E0 *GetTexture(Req_5AA2E0 *);
};
struct Desc_5AA2E0 { int size, flags, height, width, pitch, depth, mips; int _1c[24]; };   // DDSURFACEDESC2
extern char g_iid_5AA2E0[];                              // 0x753158
extern char g_iidTex_5AA2E0[];                           // 0x752EB8
void __fastcall DirectX6_ReportError_5917A0(long);                            // 0x5917A0
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
