#include "ver.h"
/* Family of 0x5936E0 (470 B): 2 members byte-matched from one template
 * (famgen.py; template 5936E0.cpp). Shared declarations first. */
#define FAMIMM(off, v) (v)
struct BRec { char p0; char b1; char pad[8]; char b0a; char pad1[3]; char b0e; char pad2[0x1f]; char b2e; };
struct BObj { virtual void v0(); virtual void v1(); virtual void v2(); };
struct BMgr { BRec *GetHeader(int id); BObj *LoadMipLevels(int id, int arg, int x); };
extern BMgr *g_ActiveBitmapFlx_0084F7F4;
void __cdecl FUN_007108e0(void *);
BRec *BMgr::GetHeader(int) { return 0; }
BObj *BMgr::LoadMipLevels(int, int, int) { return 0; }
BMgr *g_ActiveBitmapFlx_0084F7F4;
typedef void (__stdcall *DelFn)(void *);
struct CBase {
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
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
#if U9_VER >= 119
    virtual int GetSkippedMipLevels(BRec *r);
#else
    char _4[0x5c - 4];
    char m5c;
    int m60;
    int GetSkippedMipLevels(BRec *r);
#endif
};
#if U9_VER < 119
// not virtual before 1.19 and therefore inlined
struct Img_5936E0 { char _0[8]; unsigned char b8; char _9[0xb]; int w14; int h18; };
inline int CBase::GetSkippedMipLevels(BRec *r) {
    Img_5936E0 *p = (Img_5936E0 *)r;
    if (m5c && p->h18 > 32 && p->w14 > 32) {
        int t = p->b8;
        int lim = m60;
        return t < lim ? t : lim;
    }
    return 0;
}
#endif

struct C5936E0 : CBase {
#if U9_VER >= 105
    BObj *CreateTextureSurface(int id, int arg, void *slot, int flag);
#else
    BObj *CreateTextureSurface(int id, int arg, void *slot);
#endif
    void FillTextureSurface(int id, int arg, BObj *p);
    void ConvertSurface(BObj *a, BObj *b);
    void CopyAlphaToSurface(void *b, BObj *z);
    BObj *Fn(int id, int arg);
};
// 5936E0 DirectX6Rasterizer::CreateTexture: Creates the Direct3D surface for a bitmap frame, loads the pixels and converts them to a format the card can use; returns the surface. Until 1.18 it did not free the loaded mip levels of an alpha-only bitmap. 1.03 has no case for alpha-only bitmaps.
#if U9_VER < 105
BObj *C5936E0::Fn(int id, int arg) {
    if (*((char *)this + 0x3fc661 - DX6_BASE)) return 0;
    BRec *r = g_ActiveBitmapFlx_0084F7F4->GetHeader(id);
    int idx;
    if (r->b1 == 0 && r->b0e) idx = 0;
    else idx = (r->b1 == 3) + 1;
    int sel;
    if (id < 8000 && r->b2e)
        sel = ((int *)((char *)this + 0x3fc8f4 - STAGE1_BASE))[idx];
    else if (r->b0a)
        sel = ((int *)((char *)this + 0x3fc8e8 - STAGE1_BASE))[idx];
    else
        sel = ((int *)((char *)this + 0x3fc8dc - STAGE1_BASE))[idx];
    BObj *a = CreateTextureSurface(id, arg, (char *)this + 0x3fc6fc - STAGE1_BASE + sel * 32);
    if (!a) return 0;
    FillTextureSurface(id, arg, a);
    int exp;
    if (id < 8000 && r->b2e)
        exp = ((int *)((char *)this + 0x3fc90c - STAGE1_BASE))[idx];
    else
        exp = ((int *)((char *)this + 0x3fc900 - STAGE1_BASE))[idx];
    if (sel == exp) return a;
    BObj *z = CreateTextureSurface(id, arg, (char *)this + 0x3fc6fc - STAGE1_BASE + exp * 32);
    if (!z) {
        ((DelFn)(*(int **)a)[2])(a);
        return 0;
    }
    ConvertSurface(a, z);
    ((DelFn)(*(int **)a)[2])(a);
    return z;
}
#else
BObj *C5936E0::Fn(int id, int arg) {
    BObj *a = 0;
    void *b = 0;
    if (*((char *)this + 0x3fc661 - DX6_BASE)) return 0;
    BRec *r = g_ActiveBitmapFlx_0084F7F4->GetHeader(id);
    int idx;
    if (r->b1 == 0 && r->b0e) idx = 0;
    else idx = (r->b1 == 3) + 1;
    int sel;
    if (id < 8000 && r->b2e)
        sel = ((int *)((char *)this + 0x3fc8f4 - STAGE1_BASE))[idx];
    else if (r->b0a)
        sel = ((int *)((char *)this + 0x3fc8e8 - STAGE1_BASE))[idx];
    else
        sel = ((int *)((char *)this + 0x3fc8dc - STAGE1_BASE))[idx];
    int exp;
    if (id < 8000 && r->b2e)
        exp = ((int *)((char *)this + 0x3fc90c - STAGE1_BASE))[idx];
    else
        exp = ((int *)((char *)this + 0x3fc900 - STAGE1_BASE))[idx];
    if (sel == 2) {
        b = g_ActiveBitmapFlx_0084F7F4->LoadMipLevels(id, arg, GetSkippedMipLevels(r));
        if (!b) return 0;
    } else {
        if (sel == exp)
            a = CreateTextureSurface(id, arg, (char *)this + 0x3fc6fc - STAGE1_BASE + sel * 32, 1);
        else
            a = CreateTextureSurface(id, arg, (char *)this + 0x3fc6fc - STAGE1_BASE + sel * 32, 0);
        if (!a) return 0;
        FillTextureSurface(id, arg, a);
        if (sel == exp) return a;
    }
    BObj *z = CreateTextureSurface(id, arg, (char *)this + 0x3fc6fc - STAGE1_BASE + exp * 32, 1);
    if (!z) {
        if (a) ((DelFn)(*(int **)a)[2])(a);
        return 0;
    }
    if (a) ConvertSurface(a, z);
    else CopyAlphaToSurface(b, z);
#if U9_VER >= 119
    if (b) FUN_007108e0(b);            // forgotten before: the memory was lost
#endif
    if (a) ((DelFn)(*(int **)a)[2])(a);
    return z;
}
#endif
#if U9_VER >= 105
BObj *C5936E0::CreateTextureSurface(int, int, void *, int) { return 0; }
#else
BObj *C5936E0::CreateTextureSurface(int, int, void *) { return 0; }
#endif
void C5936E0::FillTextureSurface(int, int, BObj *) {}
void C5936E0::ConvertSurface(BObj *, BObj *) {}
void C5936E0::CopyAlphaToSurface(void *, BObj *) {}

struct C59D3A0 : CBase {
    BObj *CreateTextureSurface(int id, int arg, void *slot, int flag);
    void FillTextureSurface(int id, int arg, BObj *p);
    void ConvertSurface(BObj *a, BObj *b);
    void CopyAlphaToSurface(void *b, BObj *z);
    BObj *Fn(int id, int arg);
};
// 59D3A0 DirectX7Rasterizer::CreateTexture: Creates the Direct3D surface for a bitmap frame, loads the pixels and converts them to a format the card can use; returns the surface. Until 1.18 it did not free the loaded mip levels of an alpha-only bitmap.
BObj *C59D3A0::Fn(int id, int arg) {
    BObj *a = 0;
    void *b = 0;
    if (*((char *)this + 0x3fc509)) return 0;
    BRec *r = g_ActiveBitmapFlx_0084F7F4->GetHeader(id);
    int idx;
    if (r->b1 == 0 && r->b0e) idx = 0;
    else idx = (r->b1 == 3) + 1;
    int sel;
    if (id < 8000 && r->b2e)
        sel = ((int *)((char *)this + 0x3fc770))[idx];
    else if (r->b0a)
        sel = ((int *)((char *)this + 0x3fc764))[idx];
    else
        sel = ((int *)((char *)this + 0x3fc758))[idx];
    int exp;
    if (id < 8000 && r->b2e)
        exp = ((int *)((char *)this + 0x3fc788))[idx];
    else
        exp = ((int *)((char *)this + 0x3fc77c))[idx];
    if (sel == 2) {
        b = g_ActiveBitmapFlx_0084F7F4->LoadMipLevels(id, arg, GetSkippedMipLevels(r));
        if (!b) return 0;
    } else {
        if (sel == exp)
            a = CreateTextureSurface(id, arg, (char *)this + 0x3fc578 + sel * 32, 1);
        else
            a = CreateTextureSurface(id, arg, (char *)this + 0x3fc578 + sel * 32, 0);
        if (!a) return 0;
        FillTextureSurface(id, arg, a);
        if (sel == exp) return a;
    }
    BObj *z = CreateTextureSurface(id, arg, (char *)this + 0x3fc578 + exp * 32, 1);
    if (!z) {
        if (a) ((DelFn)(*(int **)a)[2])(a);
        return 0;
    }
    if (a) ConvertSurface(a, z);
    else CopyAlphaToSurface(b, z);
#if U9_VER >= 119
    if (b) FUN_007108e0(b);            // forgotten before: the memory was lost
#endif
    if (a) ((DelFn)(*(int **)a)[2])(a);
    return z;
}
BObj *C59D3A0::CreateTextureSurface(int, int, void *, int) { return 0; }
void C59D3A0::FillTextureSurface(int, int, BObj *) {}
void C59D3A0::ConvertSurface(BObj *, BObj *) {}
void C59D3A0::CopyAlphaToSurface(void *, BObj *) {}
