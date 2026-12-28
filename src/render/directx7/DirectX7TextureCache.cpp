#include "render/directx7/DirectX7TextureCache_74FFB0.h"
#include "actor/Appearance_5805A0.h"
#include "render/directx7/DirectX7TextureCache_5AB8F0.h"

extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
// 5AAD90 DirectX7TextureCache::DirectX7TextureCache: Constructor: clears the 15 age tables and the spare lists and reads the options for the pool of spare textures.
DirectX7TextureCache::DirectX7TextureCache() {
    g_131c708 = this;
    m408 = 0;
    for (int i = 0; i < 128; i++) {
        HNode_74FFB0 *n = new HNode_74FFB0;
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
    int t1 = g_98fa54; m30 = t1;
    int t2 = g_98faa0; m34 = t2;
    for (int a = 0; a < 9; a++)
        for (int b = 0; b < 9; b++) {
            HEnt_74FFB0 &e = m3c[a * 9 + b];
            e.head = 0; e.c = 0; e.b = 0;
        }
    m24 = 0;
}

// 5AAE50 DirectX7TextureCache::~DirectX7TextureCache: Destructor: deletes all textures in use and all spare ones.
DirectX7TextureCache::~DirectX7TextureCache() {
    for (int i = 0; i < m28; i++) {
        for (int j = 0; j < 64; j++) {
            HNode_74FFB0 *n = ((HNode_74FFB0 ***)m38)[i][j];
            while (n) {
                ((HNode_74FFB0 ***)m38)[i][j] = n->next;
                if (n->obj) { n->obj->rel(); n->obj = 0; }
                delete n;
                n = ((HNode_74FFB0 ***)m38)[i][j];
            }
        }
        delete m38[i];
    }
    delete m38;
    while (m408) {
        HNode_74FFB0 *n = m408;
        m408 = n->next;
        delete n;
    }
    for (int a = 0; a < 9; a++)
        for (int b = 0; b < 9; b++) {
            HNode_74FFB0 *n = m3c[a * 9 + b].head;
            while (n) {
                if (n->obj) { n->obj->rel(); n->obj = 0; }
                m3c[a * 9 + b].head = n->next;
                delete n;
                n = m3c[a * 9 + b].head;
            }
            m3c[a * 9 + b].c = 0;
        }
}

#define Z1_(a) typedef int a##0; typedef int a##1; typedef int a##2; typedef int a##3; typedef int a##4; typedef int a##5; typedef int a##6; typedef int a##7; typedef int a##8; typedef int a##9;
#define Z2_(a) Z1_(a##0) Z1_(a##1) Z1_(a##2) Z1_(a##3) Z1_(a##4) Z1_(a##5) Z1_(a##6) Z1_(a##7) Z1_(a##8) Z1_(a##9)
#define Z3_(a) Z2_(a##0) Z2_(a##1) Z2_(a##2) Z2_(a##3) Z2_(a##4) Z2_(a##5) Z2_(a##6) Z2_(a##7) Z2_(a##8) Z2_(a##9)
#define Z4_(a) Z3_(a##0) Z3_(a##1) Z3_(a##2) Z3_(a##3) Z3_(a##4) Z3_(a##5) Z3_(a##6) Z3_(a##7) Z3_(a##8) Z3_(a##9)
Z4_(zt4_0_)
Z4_(zt4_1_)
Z4_(zt4_2_)
Z4_(zt4_3_)
Z4_(zt4_4_)
Z4_(zt4_5_)
Z3_(zt3_0_)
Z3_(zt3_1_)
Z3_(zt3_2_)
Z3_(zt3_3_)
Z2_(zt2_0_)
Z2_(zt2_1_)
Z2_(zt2_2_)
Z2_(zt2_3_)
#define DIRECTX7_TEXTURE_CACHE
#include "render/directx6/DirectX6TextureCache_5A9D50.h"
// 5AAF60 DirectX7TextureCache::GetTexture: Returns the surface of a bitmap frame: from the cache (restored and filled again if it was lost), a spare surface, or a new one.
// The part that makes a new surface stands after the search among the spare ones, not inside it: only then does 1.18 keep the constant 0 in edi (reference/VC5_constant_splitter.md, rule 255). 1.19f matches both ways.
Surf_5AAF60 *Cache_5AAA50::GetTexture(Req_5AAF60 *r)
{
    Surf_5AAF60 *result = 0;
    Ent_5AAA50 *e;
    int i;
    int A, B;
    int key;
    if ((unsigned short)r->id != 0xffff) {
    key = r->id & 0x3f;
    for (i = 0; i < n; i++) {
        Ent_5AAA50 **bucket = tbl[i];
        e = bucket[key];
        while (e) {
            if (e->id == r->id && e->sub == r->sub)
                break;
            e = e->next;
        }
        if (e) {
            result = e->f14;
            if (i) {
                if (e->prev) {
                    e->prev->next = e->next;
                    if (e->next) e->next->prev = e->prev;
                } else {
                    bucket[key] = e->next;
                    if (e->next) e->next->prev = e->prev;
                }
                if (tbl[0][key]) tbl[0][key]->prev = e;
                e->prev = 0;
                e->next = tbl[0][key];
                tbl[0][key] = e;
            }
            break;
        }
    }
    if (!e) {
        e = ((Cell_5AAA50 *)this)[r->s0c * 9 + r->s0e + 5].head;
        BRec_5AAA50 *bm = g_bm_5AAA50->GetHeader(r->id);
        m8->ve8(bm, &B, &A);
        while (e) {
            if (e->b0c == bm->b1 && e->b0d == B && e->b0e == A && e->b11 == bm->b2e) {
                Ent_5AAA50 *p = e->prev;
                if (p) {
                    if (e->next) {
                        p->next = e->next;
                        e->next->prev = e->prev;
                    } else
                        p->next = 0;
                } else {
                    ((Cell_5AAA50 *)this)[r->s0c * 9 + r->s0e + 5].head = e->next;
                    if (e->next) e->next->prev = 0;
                }
                cells[r->s0c * 9 + r->s0e].count--;
                cells[r->s0c * 9 + r->s0e].tail = m24;
                e->prev = 0;
                e->sub = r->sub;
                e->id = r->id;
                result = e->f14;
                RELOAD_5AAF60(m8, result, r->id, r->sub);
                Ent_5AAA50 **t = tbl[0];
                if (t[key]) t[key]->prev = e;
                e->next = t[key];
                t[key] = e;
                break;
            }
            e = e->next;
        }
    }
    if (!e) {
        result = CREATE_5AAF60(m8, r->id, r->sub);
        e = m408;
        if (e) m408 = e->next;
        else e = new Ent_5AAA50;
        BRec_5AAA50 *bm = g_bm_5AAA50->GetHeader(r->id);
        e->prev = 0;
        Ent_5AAA50 **t = tbl[0];
        if (t[key]) t[key]->prev = e;
        m8->ve8(bm, &B, &A);
        e->next = t[key];
        t[key] = e;
        e->f14 = result;
        e->id = r->id;
        e->sub = r->sub;
        e->b0c = bm->b1;
        e->b0f = (char)r->s0c;
        e->b10 = (char)r->s0e;
        e->b0d = (unsigned char)B;
        e->b0e = (unsigned char)A;
        e->b11 = bm->b2e;
        return result;
    }
    if (result && (r->flags & 0x40)) {
        BRec_5AAA50 *bm = g_bm_5AAA50->GetHeader(r->id);
        if (!bm) return 0;
        m8->ve8(bm, &B, &A);
        int w = bm->f14 >> B;
        int h = bm->f18 >> B;
        int desc[0x1f];
        memset(desc, 0, sizeof(desc));
        desc[0] = 0x7c;
        result->GetSurfaceDesc(desc);
        if (w == desc[3] && h == desc[2] && A + 1 == desc[6]) {
            if (result->IsLost()) {
                int hr = result->Restore();
                if (hr < 0) {
                    Game_ShowError(g_glob_5AAF60, 0x10, 0, s_unable_5AAF60);
                    m8->vd8(hr);
                    return 0;
                }
            }
            RELOAD_5AAF60(m8, result, r->id, r->sub);
        } else {
        result->Release();
        result = CREATE_5AAF60(m8, r->id, r->sub);
        e->f14 = result;
        }
    }
    return result;
    }

    return 0;
}

// 5AB400 DirectX7TextureCache::EndFrame: Drops changed bitmaps, lets all entries age by one, moves the oldest to the spare lists and frees part of the spare ones.
void Cache_5AB400::EndFrame()
{
    Ent_5AB400 **bucket = tbl[n - 1];
    for (int k = 0; k < 64; k++) {
        while (bucket[k]) {
            Ent_5AB400 *e = bucket[k];
            bucket[k] = e->next;
            g_bm_5AB400->GetHeader(e->id);
            Cell_5AB400 *c = (Cell_5AB400 *)this + (e->b0f * 9 + e->b10 + 5);
            e->next = c->head;
            e->prev = 0;
            if (e->next) e->next->prev = e;
            c = (Cell_5AB400 *)this + (e->b0f * 9 + e->b10 + 5);
            c->head = e;
            cells[e->b0f][e->b10].count++;
        }
    }
    int cnt;
    int *list;
    if (g_bm_5AB400->GetFreedBitmaps(&list, &cnt)) {
        for (int i = 0; i < cnt; i++) InvalidateBitmap(list[i]);
        g_bm_5AB400->ReleaseFreedBitmaps();
    }
    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            if (cells[i][j].count) {
                unsigned drop;
                if (cells[i][j].count <= 3) drop = (m30 << 4) < m24 - cells[i][j].time;
                else {
                    drop = cells[i][j].count / m34;
                    if (m24 - cells[i][j].time > m30) drop++;
                }
                for (; drop; drop--) {
                    Ent_5AB400 *e = cells[i][j].head;
                    if (e) {
                        cells[i][j].head = e->next;
                        if (e->next) e->next->prev = 0;
                        cells[i][j].count--;
                        if (e->f14) { e->f14->Release(); e->f14 = 0; }
                        memset(e, 0, sizeof(Ent_5AB400));
                        e->next = m408;
                        m408 = e;
                    }
                }
            }
        }
    }
    for (int m = n - 1; m > 0; m--) tbl[m] = tbl[m - 1];
    tbl[0] = bucket;
    if (g_con_5AB400.v) {
        int y = 3;
        int *p = &cells[0][0].count;
        for (; y < 0x15; y += 2) {
            for (int x = 2; x < 0x4a; x += 8) {
                g_con_5AB400.GotoXY(x, y);
                MonoConsole_Printf(&g_con_5AB400, s_pct_5AB400, *p);
                p += 3;
            }
        }
    }
    m1c = 0;
    m20 = 0;
}

/* twin of 0059EE90 (auto_twin.py) */
Mgr g_Obj_59ECA0_5AB8F0;
// 5AB8F0 DirectX7TextureCache::HideDebugScreen: Slot 004: clears and closes the statistics page.
void K5AB8F0::HideDebugScreen() { g_Obj_59ECA0_5AB8F0.B(); g_Obj_59ECA0_5AB8F0.Close_4E5AB0(); }
