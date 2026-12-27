#include "render/directx7/DirectX7Rasterizer_74FFA8.h"
#include "render/directx6/DirectX6TextureCache_5AA800.h"

/* DirectX6TextureCache: fun_005aacf0 (Z23g_sonnet) */
// 5AACF0 DirectX6TextureCache::HideDebugScreen: Slot 004: clears and closes the statistics page.
void DirectX6TextureCache::HideDebugScreen() { g_Con_5AAB50.m5B00(); g_Con_5AAB50.m5AB0_Z(); }
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
// 5AA110 DirectX6TextureCache::DirectX6TextureCache: Constructor: clears the 15 age tables and the spare lists and reads the options for the pool of spare textures.
DirectX6TextureCache::DirectX6TextureCache() {
#if U9_VER >= 118
    g_131c708_A8 = this;
#endif
    m408 = 0;
    for (int i = 0; i < 128; i++) {
        HNode_74FFA8 *n = new HNode_74FFA8;
        n->next = m408;
        m408 = n;
    }
    m28 = 15;
    m38 = (int **)operator new(0x3c);
    for (int k = 0; k < m28; k++) {
        m38[k] = (int *)operator new(0x100);
        memset(m38[k], 0, 0x100);
    }
    m2c = 0;
#if U9_VER >= 107
    int t1 = g_98fa54; m30 = t1;
    int t2 = g_98faa0; m34 = t2;
    for (int a = 0; a < 9; a++)
        for (int b = 0; b < 9; b++) {
            m3c[a * 9 + b].head = 0; m3c[a * 9 + b].c = 0; m3c[a * 9 + b].b = 0;
        }
    m24 = 0;
#endif
}

#if U9_VER < 118
// the destructor 5AA1D0; from 1.18 on it stands in directx7/DirectX7Rasterizer_5952A0.cpp, which 1.07 does not have
DirectX6TextureCache::~DirectX6TextureCache() {
    for (int i = 0; i < m28; i++) {
        for (int j = 0; j < 64; j++) {
            HNode_74FFA8 *n = ((HNode_74FFA8 ***)m38)[i][j];
            while (n) {
                ((HNode_74FFA8 ***)m38)[i][j] = n->next;
                if (n->obj) { n->obj->rel(); n->obj = 0; }
                delete n;
                n = ((HNode_74FFA8 ***)m38)[i][j];
            }
        }
        delete m38[i];
    }
    delete m38;
    while (m408) {
        HNode_74FFA8 *n = m408;
        m408 = n->next;
        delete n;
    }
#if U9_VER >= 107
    for (int a = 0; a < 9; a++)
        for (int b = 0; b < 9; b++) {
            HNode_74FFA8 *n = m3c[a * 9 + b].head;
            while (n) {
                if (n->obj) { n->obj->rel(); n->obj = 0; }
                m3c[a * 9 + b].head = n->next;
                delete n;
                n = m3c[a * 9 + b].head;
            }
            m3c[a * 9 + b].c = 0;
        }
#endif
}
#endif

#if U9_VER >= 118
struct Sub3F0b { char _0[0x24]; int m24; void BeginFrame(); };
#else
struct Sub3F0b { char _0[0x20]; int m24; void BeginFrame(); };
#endif
// 5AA7F0 DirectX6TextureCache::BeginFrame: Counts the frame number up.
#if U9_VER >= 107
void Sub3F0b::BeginFrame() { m24++; }
#else       // no frame counter yet
void Sub3F0b::BeginFrame() {}
#endif

#if U9_VER >= 107
#if U9_VER < 118   // symbol-number padding: 400 names, they only decide the order of operands and registers
#define P4_(a) typedef int a##0; typedef int a##1; typedef int a##2; typedef int a##3;
#define P16_(a) P4_(a##0) P4_(a##1) P4_(a##2) P4_(a##3)
#define P64_(a) P16_(a##0) P16_(a##1) P16_(a##2) P16_(a##3)
P64_(zv107_0) P64_(zv107_1) P64_(zv107_2) P64_(zv107_3) P64_(zv107_4) P64_(zv107_5) P16_(zv107_6)
#undef P64_
#undef P16_
#undef P4_
#endif
// 5AA800 DirectX6TextureCache::EndFrame: Drops changed bitmaps, lets all entries age by one, moves the oldest to the spare lists and frees part of the spare ones.
void Cache_5AA800::EndFrame()
{
    Ent_5AA800 **bucket = tbl[n - 1];
    for (int k = 0; k < 64; k++) {
        while (bucket[k]) {
            Ent_5AA800 *e = bucket[k];
            bucket[k] = e->next;
            g_bm_5AA800->GetHeader(e->id);
#if U9_VER >= 118
            Cell_5AA800 *c = (Cell_5AA800 *)this + (e->b0f * 9 + e->b10 + 5);
#else
            Cell_5AA800 *c = &cells[e->b0f * 9 + e->b10];
#endif
            e->next = c->head;
            e->prev = 0;
            if (e->next) e->next->prev = e;
#if U9_VER >= 118
            c = (Cell_5AA800 *)this + (e->b0f * 9 + e->b10 + 5);
            c->head = e;
#else
            cells[e->b0f * 9 + e->b10].head = e;
#endif
            cells[e->b0f * 9 + e->b10].count++;
        }
    }
    int cnt;
    int *list;
    if (g_bm_5AA800->GetFreedBitmaps(&list, &cnt)) {
        for (int i = 0; i < cnt; i++) InvalidateBitmap(list[i]);
        g_bm_5AA800->ReleaseFreedBitmaps();
    }
    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            if (cells[i * 9 + j].count) {
                unsigned drop;
                if (cells[i * 9 + j].count <= 3) drop = (m30 << 4) < m24 - cells[i * 9 + j].time;
                else {
                    drop = cells[i * 9 + j].count / m34;
                    if (m24 - cells[i * 9 + j].time > m30) drop++;
                }
                for (; drop; drop--) {
                    Ent_5AA800 *e = cells[i * 9 + j].head;
                    if (e) {
                        cells[i * 9 + j].head = e->next;
                        if (e->next) e->next->prev = 0;
                        cells[i * 9 + j].count--;
                        if (e->f14) { e->f14->Release(); e->f14 = 0; }
                        memset(e, 0, sizeof(Ent_5AA800));
                        e->next = m408;
                        m408 = e;
                    }
                }
            }
        }
    }
    for (int m = n - 1; m > 0; m--) tbl[m] = tbl[m - 1];
    tbl[0] = bucket;
    if (g_con_5AA800.v) {
        int y = 3;
        int *p = &cells[0].count;
        for (; y < 0x15; y += 2) {
            for (int x = 2; x < 0x4a; x += 8) {
                g_con_5AA800.GotoXY(x, y);
                MonoConsole_Printf(&g_con_5AA800, s_pct_5AA800, *p);
                p += 3;
            }
        }
    }
    m1c = 0;
    m20 = 0;
}
#endif
