#include "ver.h"
/* Family of 0x5938C0 (363 B): 2 members byte-matched from one template
 * (famgen.py; template 5938C0.cpp). Shared declarations first. */
#define FAMIMM(off, v) (v)
struct BRec { char p0; char b1; char pad[8]; char b0a; char pad2[0x23]; char b2e; };
struct BMgr { BRec *GetHeader(int id); };
extern BMgr *g_ActiveBitmapFlx_0084F7F4;
typedef void (__stdcall *DelFn)(void *);

struct C5938C0 {
#if U9_VER >= 105
    int *CreateTextureSurface(int id, int arg, void *slot, int one);
#else
    int *CreateTextureSurface(int id, int arg, void *slot);
#endif
    void FillTextureSurface(int id, int arg, int *p);
    void ConvertSurface(int *a, int *b);
    int *Fn(int id, int arg);
};
// 5938C0 DirectX6Rasterizer::CreateDecompressedSurface: Creates a surface for a bitmap frame and converts it to a plain 8- or 16-bit format; returns the surface.
int *C5938C0::Fn(int id, int arg) {
    if (*((char *)this + 0x3fc661 - DX6_BASE)) return 0;
    BRec *r = g_ActiveBitmapFlx_0084F7F4->GetHeader(id);
    int idx;
    if (r->b1 == 0) idx = 0;
    else idx = (r->b1 != 1) + 1;
    int sel;
    if (id < 8000 && r->b2e)
        sel = ((int *)((char *)this + 0x3fc8f4 - STAGE1_BASE))[idx];
    else if (r->b0a)
        sel = ((int *)((char *)this + 0x3fc8e8 - STAGE1_BASE))[idx];
    else
        sel = ((int *)((char *)this + 0x3fc8dc - STAGE1_BASE))[idx];
#if U9_VER >= 105
    int *p = CreateTextureSurface(id, arg, (char *)this + 0x3fc6fc - STAGE1_BASE + sel * 32, 1);
#else
    int *p = CreateTextureSurface(id, arg, (char *)this + 0x3fc6fc - STAGE1_BASE + sel * 32);
#endif
    if (!p) return 0;
    FillTextureSurface(id, arg, p);
    int e;
    if (idx == 0) {
        if (!r->b0a && !r->b2e) e = 1; else e = 3;
    } else if (idx == 1) {
        if (!r->b0a && !r->b2e) e = 1; else e = 5;
    } else e = 2;
    if (sel == e) return p;
#if U9_VER >= 105
    int *q = CreateTextureSurface(id, arg, (char *)this + 0x3fc6fc - STAGE1_BASE + e * 32, 1);
#else
    int *q = CreateTextureSurface(id, arg, (char *)this + 0x3fc6fc - STAGE1_BASE + e * 32);
#endif
    if (!q) {
        ((DelFn)(*(int **)p)[2])(p);
        return 0;
    }
    ConvertSurface(p, q);
    ((DelFn)(*(int **)p)[2])(p);
    return q;
}
#if U9_VER >= 105
int *C5938C0::CreateTextureSurface(int, int, void *, int) { return 0; }
#else
int *C5938C0::CreateTextureSurface(int, int, void *) { return 0; }
#endif
void C5938C0::FillTextureSurface(int, int, int *) {}
void C5938C0::ConvertSurface(int *, int *) {}

struct C59D580 {
    int *CreateTextureSurface(int id, int arg, void *slot, int one);
    void FillTextureSurface(int id, int arg, int *p);
    void ConvertSurface(int *a, int *b);
    int *Fn(int id, int arg);
};
// 59D580 DirectX7Rasterizer::CreateDecompressedSurface: Creates a surface for a bitmap frame and converts it to a plain 8- or 16-bit format; returns the surface.
int *C59D580::Fn(int id, int arg) {
    if (*((char *)this + 0x3fc509)) return 0;
    BRec *r = g_ActiveBitmapFlx_0084F7F4->GetHeader(id);
    int idx;
    if (r->b1 == 0) idx = 0;
    else idx = (r->b1 != 1) + 1;
    int sel;
    if (id < 8000 && r->b2e)
        sel = ((int *)((char *)this + 0x3fc770))[idx];
    else if (r->b0a)
        sel = ((int *)((char *)this + 0x3fc764))[idx];
    else
        sel = ((int *)((char *)this + 0x3fc758))[idx];
    int *p = CreateTextureSurface(id, arg, (char *)this + 0x3fc578 + sel * 32, 1);
    if (!p) return 0;
    FillTextureSurface(id, arg, p);
    int e;
    if (idx == 0) {
        if (!r->b0a && !r->b2e) e = 1; else e = 3;
    } else if (idx == 1) {
        if (!r->b0a && !r->b2e) e = 1; else e = 5;
    } else e = 2;
    if (sel == e) return p;
    int *q = CreateTextureSurface(id, arg, (char *)this + 0x3fc578 + e * 32, 1);
    if (!q) {
        ((DelFn)(*(int **)p)[2])(p);
        return 0;
    }
    ConvertSurface(p, q);
    ((DelFn)(*(int **)p)[2])(p);
    return q;
}
int *C59D580::CreateTextureSurface(int, int, void *, int) { return 0; }
void C59D580::FillTextureSurface(int, int, int *) {}
void C59D580::ConvertSurface(int *, int *) {}
