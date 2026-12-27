#include "render/BitmapFlx_41C850.h"
#include "render/BitmapFlx_41D260.h"

/* Area_41C850: fun_0041c850, fun_0041c930, fun_0041d0a0, fun_0041d0b0, fun_0041dc40, fun_0041de10, fun_0041de40, fun_0041dec0, fun_0041df50, fun_0041e6a0 (A2b_sonnet) */
// ---- 41C850
// 41C850 Rect::Set: Sets left, top, right and bottom.
void R4_41C850::Set(int p1, int p2, int p3, int p4) { c = p3; b = p2; a = p1; d = p4; }
// ---- 41D0A0
// 41D0A0 UAMovementCon::PlaySplash: Hook for the splash sound; empty in the base class.
void PlaySplash(void) {}
// ---- 41D0B0
struct UAM_41D0B0 { virtual int a(); virtual int vf18C(int); };
// 41D0B0 UAMovementCon::GetMeshOffset: Hook for an extra offset of the mesh; the base class has none and returns 0.
int UAM_41D0B0::vf18C(int) { return 0; }
// ---- 41E6A0
struct C9620_41E6A0 { int pad[13]; int f34; int GetLimb(); };
// 41E6A0 WeaponTrail::GetLimb: Returns the limb the trail is tied to.
int C9620_41E6A0::GetLimb() { return f34; }
// ---- 41C930
// 41C930 ReplyMenuGump::Layout: Restarts the close timer, puts the replies below the heading and places the window above the object.
void Menu_41C930::Layout() {
    if (a0 != -1) ProcessTable_Get(a0)->vf58();
    vf38(&r2c);
    e4->vf5C();
    if (b4) e4->MoveTo_5C5100(0, b4->r2c.d);
    r2c = e4->r2c;
    if (b4) r2c.ExpandToInclude(b4->r2c);
    if (b0 != -1) {
        g_nMenus_41C930--;
        g_menus_41C930[b0] = g_menus_41C930[g_nMenus_41C930];
        *(int *)((char *)g_menus_41C930[b0] + 0xb0) = b0;
        b0 = -1;
    }
    PlaceAboveObject();
    vf38(&r2c);
}
// ---- 41DC40
// 41DC40 BitmapFlx::GetMemoryBitmap: Returns the picture with a number 8000 to 9023, else 0.
int TexMgr_41D0C0::GetMemoryBitmap(int id) {
    if (id < 8000 || id >= 9024) return 0;
    return byId()[id];
}
// ---- 41DE10
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
// 41DE10 BitmapFlx::ClearMemoryBitmaps: Empties the table of the pictures made in memory; the last entry stays reserved.
void __fastcall ClearMemoryBitmaps(TexMgr_41D0C0 *t) {
    memset(&t->tab[0], 0, 0xffc);
    t->tab[1023] = -1;
    t->last = 0;
}
// ---- 41DEC0
// 41DEC0 BitmapFlx::FreeMemoryBitmap: Marks a picture as freed; the number becomes free when the renderers have dropped it. 1.05: free at once, the renderers are not told.
void TexMgr_41D0C0::FreeMemoryBitmap(int id, int) {
#if U9_VER < 107
    if (id >= 8000 && id <= 9024) {
        byId()[id] = 0;
        memset(&recs[id * 0x30], 0, 0x30);
    }
}
#else
    if (id >= 8000 && id <= 9024) {
        byId()[id] = -1;
        freeList[nFree] = id;
        nFree++;
    }
}
#endif
#if U9_VER >= 107
// ---- 41DF50
// 41DF50 BitmapFlx::GetFreedBitmaps: Gives the list of freed numbers and its length; returns 1 if there are any.
char TexMgr_41D0C0::GetFreedBitmaps(int **a, int *b) {
    if (nFree > 0) {
        *a = freeList;
        *b = nFree;
        return 1;
    }
    *a = 0;
    *b = 0;
    return 0;
}
#endif
// ---- 41DE40
struct Pr_41DE40 { int a, b; };
extern void Debug_Print(char *);
extern int g_texCount_41DE40;
extern char s_OutOfMem_41DE40[];
// 41DE40 BitmapFlx::AllocateMemoryBitmap: Finds a free number from 8000 on for a picture made in memory.
Pr_41DE40 TexMgr_41D0C0::AllocateMemoryBitmap() {
    Pr_41DE40 r;
    r.a = -1;
    last = 0;
    while (tab[last] != 0) {
        last++;
        if (last == -1) {
            Debug_Print(s_OutOfMem_41DE40);
            return r;
        }
    }
#if U9_VER >= 107    // 1.05 does not count them
    g_texCount_41DE40++;
#endif
    r.a = last + 8000; r.b = 0;
    return r;
}
// 41DCB0 BitmapFlx::GetHeader: Returns the 48-byte header record of a picture, or 0 if it has none.
char *TexMgr_41D0C0::GetHeader(int i) {
    if (recs[i * 0x30 + 0xf]) return &recs[i * 0x30];
    return 0;
}
extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
void *operator new(unsigned);
struct Dd_F978 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9();
    virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7();
#if U9_VER >= 118    // 1.18 added the slot at 0x48 (DrawMesh)
    virtual void b8();
#endif
    virtual void b9();
    virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9();
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
    virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8();
    virtual char *vfC4(int, int);
};
extern Dd_F978 *g_dd_F978;
extern "C" int printf(const char *, ...);
extern "C" int fflush(void *);
extern char s_Texture_781688[];
extern char g_stream_8340e0[];
struct Ent_S10e { int off, len; };
struct Tex_S10e { char _0[0x10]; Ent_S10e e[1]; };
struct R_S10e { char v[0xf]; char ok; char p[0x1e]; char ok2; char q; };
struct T_S10e { char x[0x36c]; R_S10e r[1]; };
struct Hdr_S10e { int a, b, count, d; };
// 41D670 BitmapFlx::LoadFrame: Returns a new copy of one frame of a picture; picture 0 if it is missing, frame 0 if the frame number is too high.
char *TexMgr_41D0C0::LoadFrame(int id, int mip) {
    if (id >= 8000 && id < 9024) {
        Tex_S10e *t = (Tex_S10e *)byId()[id];
        if (t) {
            char *src = (char *)t + t->e[mip].off;
            char *p = (char *)operator new(t->e[mip].len);
            if (p) {
                memcpy(p, src, t->e[mip].len);
                return p;
            }
        }
        return 0;
    }
    Pr_41D0C0 pr;
    pr = s0.s008(id);
    if (pr.bad() || pr.isNull()) {
        if (pr.isNull()) {
            printf(s_Texture_781688, id);
            fflush(g_stream_8340e0);
        }
        id = 0;
        s0.s008(id);
    }
    T_S10e *tm = (T_S10e *)this;
    if (tm->r[id].ok && tm->r[id].ok2) {
        if (g_dd_F978) return g_dd_F978->vfC4(id, mip);
        return 0;
    }
    Hdr_S10e h;
    s0.s010(id, &h, 0x10, 0);
    if (mip >= h.count) mip = 0;
    Ent_S10e e;
    s0.s010(id, &e, 8, mip * 8 + 0x10);
    char *p = (char *)operator new(e.len);
    s0.s010(id, p, e.len, e.off);
    return p;
}

/* D1a: fun_0041d260, fun_0041d7f0, fun_0041dc70, fun_0041dce0, fun_0041dd20, fun_0041dff0, fun_0041f4c0 */
// 41D260 BitmapFlx::IsLoaded: Returns whether the table of picture headers is loaded. Unused.
char TexMgr_41D260::isLoaded() { return loaded; }
// 41D7F0 BitmapFlx::LoadFrame_Copy2: Older version of LoadFrame without the compressed textures. Unused.
char *TexMgr_41D260::copyMip(int id, int mip) {
    if (id >= 8000 && id < 9024) {
        Tex_41D7F0 *t = (Tex_41D7F0 *)byId()[id];
        if (t) {
            char *src = (char *)t + t->e[mip].off;
            char *p = (char *)operator new(t->e[mip].len);
            if (p) {
                memcpy(p, src, t->e[mip].len);
                return p;
            }
        }
        return 0;
    }
    Pr_41D0C0 pr;
    pr = s0.s008(id);
    if (pr.bad() || pr.isNull()) {
        if (pr.isNull()) {
            printf(s_Texture_781694, id);
            fflush(g_stream_41D7F0);
        }
        id = 0;
        s0.s008(id);
    }
    Hdr_41D7F0 h;
    s0.s010(id, &h, 0x10, 0);
    if (mip >= h.count) mip = 0;
    Ent_41D7F0 e;
    s0.s010(id, &e, 8, mip * 8 + 0x10);
    char *p = (char *)operator new(e.len);
    s0.s010(id, p, e.len, e.off);
    return p;
}
// 41DC70 BitmapFlx::GetFrameCount: Returns the number of frames from the header record. Unused.
int TexMgr_41D260::refs(int i) {
    char *r = rec(i);
    if (r) return *(unsigned short *)(r + 0x2c);
    return 0;
}
// 41DCE0 BitmapFlx::SetHeader: Fills the header record of a picture from picture data and returns it. Unused.
D_41e3a0 *TexMgr_41D260::setRec(int id, int a, int b) {
    if (id < 9024) {
        D_41e3a0 *r = (D_41e3a0 *)&recs[id * 0x30];
        r->FillHeader((unsigned short *)a, (unsigned *)b);
        return r;
    }
    return 0;
}
// 41DD20 BitmapFlx::ReadFrameInfo: Gives the picture header and the frame header of one frame; returns false if missing. Unused.
bool TexMgr_41D260::ReadFrameInfo(int id, int mip, Hdr_41D7F0 *h, Mip_41DD20 *m) {
    if (id >= 8000 && id < 9024) {
        Tex_41D7F0 *t = (Tex_41D7F0 *)byId()[id];
        if (!t) return false;
        *h = t->h;
        *m = *(Mip_41DD20 *)((char *)t + t->e[mip].off);
        return true;
    }
    Pr_41D0C0 pr;
    pr = s0.s008(id);
    if (pr.bad() || pr.isNull()) return false;
    s0.s010(id, h, 0x10, 0);
    Ent_41D7F0 e;
    s0.s010(id, &e, 8, mip * 8 + 0x10);
    s0.s010(id, m, 0x14, e.off);
    return true;
}
// 41DFF0 BitmapFlx::IsMissing: Returns true if the archive has no picture with this number. Unused.
bool TexMgr_41D260::isNull(int id) {
    Pr_41D0C0 pr;
    pr = s0.s008(id);
    return pr.isNull();
}
// 41F4C0 KeyCommand_TestMessageGump: Key command that shows a test message. Unused.
void __stdcall KeyCommand_TestMessageGump(int, int, int, int, int, int flags, int, int) {
    if ((flags & 0x20) && !(flags & 0x10000)) MessageGump_Show_41F450(s_test_783AF0);
}

// 41D270 BitmapFlx::LoadHeaders: Opens the header file and reads up to 8000 records of 48 bytes; warns if the file cannot be opened.
void TexMgr_41D0C0::LoadHeaders(const char *name) {
    if (s1.vf00C()) s1.vf008();
    Strm_41D0C0 *s = &s1;
    if (!s->vf004(name, g_p84f818_41D0C0->Game_IsEditorRunning() ? 0xc0000000 : 0x80000000, -1, 1))
        Debug_Print(s_Problem_41D270, g_GetLastError());
    memset(recs, 0, 0x69c00);
    for (int i = 0; i < 8000; i++) {
        Pr_41D0C0 q; q = s->s008(i); if (!q.isNull()) s->s010(i, recs + i * 0x30, 0x30, 0);
    }
    loaded = 1;
}
