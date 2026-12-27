#include "render/BitmapFlx_41C850.h"
#include "render/BitmapFlx_41D0C0.h"

// symbol-number padding (64410 typedefs): operand order of the or / xor of the mip header flags (21 -> 0)
#define ZD(a) typedef int a##0, a##1, a##2, a##3, a##4, a##5, a##6, a##7, a##8, a##9;
#define ZC(a) ZD(a##0) ZD(a##1) ZD(a##2) ZD(a##3) ZD(a##4) ZD(a##5) ZD(a##6) ZD(a##7) ZD(a##8) ZD(a##9)
#define ZB(a) ZC(a##0) ZC(a##1) ZC(a##2) ZC(a##3) ZC(a##4) ZC(a##5) ZC(a##6) ZC(a##7) ZC(a##8) ZC(a##9)
#define ZA(a) ZB(a##0) ZB(a##1) ZB(a##2) ZB(a##3) ZB(a##4) ZB(a##5) ZB(a##6) ZB(a##7) ZB(a##8) ZB(a##9)
ZA(zqa_) ZA(zqb_) ZA(zqc_) ZA(zqd_) ZA(zqe_) ZA(zqf_) ZB(zqg_) ZB(zqh_) ZB(zqi_) ZB(zqj_) ZC(zqk_) ZC(zql_) ZC(zqm_) ZC(zqn_) ZD(zqo_)
#if U9_VER < 118    // one more padding symbol keeps the register choice of 1.07
typedef int zpv1;
#endif
#include "render/BitmapFlx_41C850.h"
#include "render/BitmapFlx_41D0C0.h"
#define R (((TexMgrR_41D360 *)this)->r[id])
// 41D360 BitmapFlx::LoadBitmap: Returns a new copy of a whole picture with all frames, from memory, the archive or the compressed-texture reader; number 0 if missing.
void *TexMgrX_41D360::LoadBitmap(int id) {
    if (id >= 8000 && id < 9024) {
        TexHd_41D360 *t = (TexHd_41D360 *)byId()[id];
        MipRef_41D360 *l = &t->e[t->n - 1];
        int n = l->size + l->off;
        void *p = operator new(n);
        memcpy(p, t, n);
        return p;
    }
    Pr_41D0C0 pr;
    pr = s0.s008(id);
    if (pr.bad()) {
        id = 0;
        pr = s0.s008(id);
    }
    if (R.ok && R.ok2) {
    if (g_dd_41D360) {
        int cnt = R.cnt;
        int lv = R.lv;
        if (cnt == 0) return 0;
        Mip_41D360 *m[256]; int sz[256];
        int i;
        for (i = 0; i < cnt; i++) m[i] = g_dd_41D360->vfC4(id, i);
        int mult = ((char)(m[0]->flags >> 10) & 1) ? 2 : 1;
        int total = cnt * 8 + 0x10; int maxW = 0; int maxH = 0;
        for (i = 0; i < cnt; i++) {
            Mip_41D360 *h = m[i];
            sz[i] = h->h * 4 + 0x14;
            for (int l = 0; l <= lv; l++) sz[i] += (h->w >> l) * (h->h >> l) * mult;
            total += sz[i];
            if (h->w > maxW) maxW = h->w; if (h->h > maxH) maxH = h->h;
        }
        TexHd_41D360 *r = (TexHd_41D360 *)operator new(total);
        r->h = maxH; r->w = maxW; r->n = cnt; r->f0 = 0; r->f20 = 0; r->last = cnt - 1; r->b3 = 0; r->s6 = 0; r->lv = lv;
        int a = 0, b = 0; while (maxW >>= 1) a++; r->logW = a; while (maxH >>= 1) b++; r->logH = b;
        int off = cnt * 8 + 0x10;
        for (i = 0; i < cnt; i++) {
            r->e[i].size = sz[i]; r->e[i].off = off; memcpy((char *)r + off, m[i], sz[i]); off += sz[i]; delete m[i]; m[i] = 0;
        }
        return r;
    }
    return 0;
    }
    void *p = operator new(pr.b);
    s0.s010(id, p, -1, 0);
    return p;
}

// 41D930 BitmapFlx::GetMemoryMipLevels: Returns the address of the smaller mip levels of a frame, for pictures held in memory only; 0 otherwise.
int *TexMgr_41D0C0::GetMemoryMipLevels(int id, int mip, int n)
{
    if (id >= 8000 && id < 9024) {
        TexHd_41D360 *t = (TexHd_41D360 *)byId()[id];
        MipRef_41D360 *l = t->e;
        Mip_41D360 *m = (Mip_41D360 *)((char *)t + l[mip].off);
        unsigned f = m->flags;
        int h = m->h;
        int w = m->w;
        int off = h * 4 + 0x14;
        if ((char)(f >> 10) & 1) {
            for (int i = 0; i < n; i++) { int a = w >> i; off += a * (h >> i) * 2; }
        } else {
            for (int i = 0; i < n; i++) { int a = h >> i; off += a * (w >> i); }
        }
        if (off < l[mip].size)
            return (int *)((char *)m + off);
    }
    return 0;
}

extern "C" int printf(const char *, ...);
extern "C" int fflush(void *);
extern char s_Texture_7816A0[];
extern char g_stream_8340e0[];
// 41D9E0 BitmapFlx::LoadMipLevels: Returns a new copy of the data of a frame from a given mip level on, or 0 if there is none.
void *TexMgr_41D0C0::LoadMipLevels(int id, int mip, int n) {
    Mip_41D360 *m;                 // declared before size: order of [size + m] in the memcpy source
    int size;
    if (id >= 8000 && id < 9024) {
        TexHd_41D360 *t = (TexHd_41D360 *)tab[id];
        MipRef_41D360 *l = t->e;
        m = (Mip_41D360 *)((char *)t + l[mip].off);
        int h = m->h;
        int w = m->w;
        size = h * 4 + 0x14;
        if ((char)(m->flags >> 10) & 1) {
            for (int i = 0; i < n; i++) { int a = h >> i; size += a * (w >> i) * 2; }
        } else {
            for (int i = 0; i < n; i++) size += (h >> i) * (w >> i);
        }
        int rem = l[mip].size - size;
        if (rem <= 0) return 0;
        void *p = operator new(rem);
        memcpy(p, (char *)m + size, rem);
        return p;
    }
    Pr_41D0C0 pr;
    pr = s0.s008(id);
    if (pr.bad() || pr.isNull()) {
        if (pr.isNull()) {
            printf(s_Texture_7816A0, id);
            fflush(g_stream_8340e0);
        }
        id = 0;
        s0.s008(id);
    }
    Rec_41D360 *r = &((TexMgrR_41D360 *)this)->r[id];
    int h = r->h;
    int w = r->w;
    MipRef_41D360 e;
    s0.s010(id, &e, 8, mip * 8 + 0x10);
    if (r->ok2) {
        if (n == 0)
            size = h * 4 + 0x14;
        else
            s0.s010(id, &size, 4, e.off + n * 4 + 0x14);
    } else {
        size = h * 4 + 0x14;
        if (r->wide) {
            for (int i = 0; i < n; i++) { int a = h >> i; size += a * (w >> i) * 2; }
        } else {
            for (int i = 0; i < n; i++) size += (h >> i) * (w >> i);
        }
    }
    int rem = e.size - size;
    if (rem <= 0) return 0;
    size += e.off;
    void *p = operator new(rem);
    s0.s010(id, p, rem, size);
    return p;
}

// 41DF00 BitmapFlx::SetMemoryBitmap: Stores a picture under its number and fills its header record.
void TexMgr_41D0C0::SetMemoryBitmap(int id, int, void *p) {
    if (id >= 8000 && id <= 9024) {
        byId()[id] = (int)p;
        char *q;
        if (p == 0) q = 0; else q = (char *)p + *(int *)((char *)p + 0x10);
        ((D_41e3a0 *)((char *)this + id * 0x30 + 0x36c))->FillHeader((unsigned short *)p, (unsigned *)q);
        *((char *)this + id * 0x30 + 0x374) = 0;
    }
}
