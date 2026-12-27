#include "render/directx6/DirectX6TextureCache_5AB9E0.h"
// 5AB9E0 GlideTextureCache::GlideTextureCache: Constructor: asks the card for its texture memory and divides it among the size classes in a chain of blocks.
TexCache_5AB9E0::TexCache_5AB9E0(int q)
{
    int i, j;
    m4 = 0;
    m8 = -1;
    mc = 0;
    m10 = 0;
    memset(nodes, 0, sizeof(nodes));
    memset(lv, 0, sizeof(lv));
    memset(mem, 0, sizeof(mem));
    unsigned sum = 0;
    if (q == 0) {
        m39 = 0;
        m3c = 0;
    } else {
        m39 = 1;
        m3c = q - 1;
    }
    pool = nodes;
    Node_5AC770 *p = pool;
    for (i = 0; i < 2048; i++) {
        p->next = p + 1;
        p = p->next;
    }
    nodes[2047].next = 0;
    HwConfig_5AB9E0 hw;
    g_c2c4_5AB9E0(&hw);
    int n = hw.nTexelfx;
    total = 0;
    for (i = 0; i < n; i++) {
        mem[i].lo = g_c31c_5AB9E0(i);
        mem[i].size = (g_c320_5AB9E0(i) + 8) & 0xffe00000;
        total += mem[i].size;
    }
    for (i = 4; i <= 17; i++) {
        int k = (i - 4) >> 1;
        lv[i].size = 1 << i;
        if (k > 5 - m3c) k = 5 - m3c;
        for (j = 1; j <= k; j++) lv[i].size += (1 << i) >> j;
        sum += lv[i].size;
    }
    int cnt = total / sum;
    int t = 0;
    unsigned addr = 0;
    unsigned off = 0;
    for (i = 4; i <= 17; i++) {
        if (t >= n) break;
        Level_5AC770 *l = &lv[i];
        unsigned sz = lv[i].size;
        for (j = 0; j < cnt; j++) {
            if (off + sz > 0x200000) {
                if (lv[i].first) lv[i].first->size += 0x200000 - off;
                else lv[i - 1].first->size += 0x200000 - off;
                off = 0;
                addr += sz;
                if (addr >= mem[t].size) {
                    t++;
                    addr = 0;
                    if (t >= n) break;
                } else {
                    addr &= 0xffe00000;
                }
                j--;
            } else {
                Node_5AC770 *a = pool;
                pool = a->next;
                a->next = 0;
                a->id = -1;
                a->tmu = t;
                a->addr = addr;
                a->size = sz;
                if (l->first) {
                    a->right = l->first;
                    l->first->left = a;
                    l->first->next = a;
                    a->prev = l->first;
                    l->first = a;
                } else {
                    l->last = a;
                    l->first = a;
                    l->fhead = a;
                    if (lv[i - 1].first) {
                        lv[i - 1].first->left = a;
                        a->right = lv[i - 1].first;
                    }
                }
                l->cnt++;
                addr += sz;
                off += sz;
            }
        }
    }
    m2c = 0;
    g_c304_5AB9E0(0, 1);
    g_c308_5AB9E0(0, 0, 0);
    m30 = 0;
    m7d6c = 0;
    g_c30c_5AB9E0(0, 1, 1);
    m34 = 0;
    memset(ids, 0, sizeof(ids));
    info.m0 = g_buf_5AB9E0;
    info.m4 = 0;
    info.m8 = 0;
    info.mc = 0;
    info.m10 = 0;
    info.m14 = 0;
    info.m18 = 0;
    info.m1c = 0;
}
#include "render/directx6/DirectX6TextureCache_5ADE60.h"
static inline void put_5ADE60(Pnl_5ADE60 *p, int i, char v)
{
    p->on[i] = v;
    if (v) {
        if (p->w[i]) p->w[i]->v2c();
    } else {
        if (p->w[i]) p->w[i]->v28();
    }
}
// 5ADE60 InterfacePanel::CreateElements: Makes the windows of the panel (bars, slots, compass, books, belt) and loads the interface sounds.
void Pnl_5ADE60::CreateElements(int)
{
    int i;
    Slot_5ADE60 s;
    s.set(g_av_5ADE60->Avatar_GetObject());
    Item38_5ADE60 snd;
    g_snd_5ADE60->FindByName(s_sounds_5ADE60, &snd);
    m4c = snd.id;
    for (i = 0; i < 15; i++) {
        Item28_5ADE60 it;
        g_tex_5ADE60->FindByName(g_names_5ADE60[i], &it);
        m50[i] = it.id;
    }
    int top = g_om_5ADE60->GetRoot();
    for (i = 0; i < 11; i++) {
        if (w[i]) {
            w[i]->v4c();
            w[i] = 0;
        }
    }
    w[0] = new W0_5ADE60(top, g_pos_5ADE60[0].x, g_pos_5ADE60[0].y);
    w[1] = new W1_5ADE60(top, g_pos_5ADE60[1].x, g_pos_5ADE60[1].y);
    w[2] = new W2_5ADE60(top, g_pos_5ADE60[2].x, g_pos_5ADE60[2].y);
    w[3] = new W3_5ADE60(top, g_pos_5ADE60[3].x, g_pos_5ADE60[3].y);
    w[4] = new W4_5ADE60(top, g_pos_5ADE60[4].x, g_pos_5ADE60[4].y);
    w[5] = new W5_5ADE60(top, g_pos_5ADE60[5].x, g_pos_5ADE60[5].y);
    w[6] = new W6_5ADE60(top, g_pos_5ADE60[6].x, g_pos_5ADE60[6].y);
    w[7] = new W7_5ADE60(top, g_pos_5ADE60[7].x, g_pos_5ADE60[7].y);
    w[8] = new W8_5ADE60(top, g_pos_5ADE60[8].x, g_pos_5ADE60[8].y);
    w[9] = new W9_5ADE60(top);
    w[9]->v60(s, g_pos_5ADE60[9].x, g_pos_5ADE60[9].y);
    for (i = 0; i < 11; i++) {
        put_5ADE60(this, i, on[i]);
    }
}
#include "render/directx6/DirectX6TextureCache_5D99C0.h"
// 5D99C0 OFC_UpdateControl: Shows the value of a bound variable in its dialog control.
void __fastcall OFC_UpdateControl(void *dlg, int fill, int i)
{
    char buf[16];
    int k, n, sel;
    long *t;
    char *s;
    void *h = GetDlgItem(dlg, g_5d_key[i]);
    if (!h) return;
    switch (g_5d_kind[i]) {
    case 2:
        sprintf_5D99C0(buf, s_d_5D99C0, *g_5d_ptr[i]);
        SetWindowTextA(h, buf);
        break;
    case 15:
        sprintf_5D99C0(buf, s_f_5D99C0, *(float *)g_5d_ptr[i]);
        SetWindowTextA(h, buf);
        break;
    case 4:
        sprintf_5D99C0(buf, s_x_5D99C0, *g_5d_ptr[i]);
        SetWindowTextA(h, buf);
        break;
    case 16:
    case 18:
    case 20:
        InvalidateRect(h, 0, 0);
        break;
    case 1:
    case 13:
        SendMessageA(h, 0xf1, (*g_5d_ptr[i] & (1 << (int)g_5d_bitidx[i])) >> (int)g_5d_bitidx[i], 0);
        break;
    case 3:
        SendMessageA(h, 0xc5, (int)g_5d_bitidx[i] - 1, 0);
        SetWindowTextA(h, (char *)g_5d_ptr[i]);
        break;
    case 5:
        if (*g_5d_ptr[i] + (int)g_5d_bitidx[i] == g_5d_key[i]) SendMessageA(h, 0xf1, 1, 0);
        else SendMessageA(h, 0xf1, 0, 0);
        break;
    case 10:
        if (g_5d_bitidx[i][*g_5d_ptr[i]] == g_5d_key[i]) SendMessageA(h, 0xf1, 1, 0);
        else SendMessageA(h, 0xf1, 0, 0);
        break;
    case 6:
    case 7:
        if (fill) {
            SendMessageA(h, 0xb, 0, 0);
            n = g_5d_limit[i];
            t = (long *)g_5d_bitidx[i];
            SendMessageA(h, 0x184, 0, 0);
            for (k = 0; k < n; k++) SendMessageA(h, 0x180, 0, t[k]);
            SendMessageA(h, 0xb, 1, 0);
        }
        if (g_5d_kind[i] == 6) {
            sel = *g_5d_ptr[i];
        } else {
            t = (long *)g_5d_bitidx[i];
            s = (char *)g_5d_ptr[i];
            sel = 0;
            n = g_5d_limit[i];
            for (k = 0; k < n; k++)
                if (strcmp(s, (char *)t[k]) == 0) {
                    sel = k;
                    break;
                }
        }
        SendMessageA(h, 0x186, sel, 0);
        break;
    case 8:
    case 9:
        if (fill) {
            SendMessageA(h, 0xb, 0, 0);
            n = g_5d_limit[i];
            t = (long *)g_5d_bitidx[i];
            SendMessageA(h, 0x14b, 0, 0);
            for (k = 0; k < n; k++) SendMessageA(h, 0x143, 0, t[k]);
            SendMessageA(h, 0xb, 1, 0);
        }
        if (g_5d_kind[i] == 8) {
            sel = *g_5d_ptr[i];
        } else {
            t = (long *)g_5d_bitidx[i];
            s = (char *)g_5d_ptr[i];
            sel = -1;
            n = g_5d_limit[i];
                        for (k = 0; k < n; k++)
                if (strcmp(s, (char *)t[k]) == 0) {
                    sel = k;
                    break;
                }
            if (sel == -1) {
                if (*s) {
                    SetWindowTextA(h, s);
                    break;
                }
                sel = 0;
            }
        }
        SendMessageA(h, 0x14e, sel, 0);
        break;
    case 17:
        n = g_5d_limit[i] & 0x7fffffff;
        if (fill) {
            SendMessageA(h, 0xb, 0, 0);
            t = (long *)g_5d_bitidx[i];
            SendMessageA(h, 0x14b, 0, 0);
            for (k = 0; k < n; k++) SendMessageA(h, 0x143, 0, t[k]);
            SendMessageA(h, 0xb, 1, 0);
        }
        t = (long *)g_5d_bitidx[i];
        s = (char *)g_5d_ptr[i];
        sel = -1;
        for (k = 0; k < n; k++)
            if (stricmp_5D99C0(s, (char *)t[k]) == 0) {
                sel = k;
                break;
            }
        if (sel != -1) SendMessageA(h, 0x14e, sel, 0);
        break;
    case 11:
        if (fill) SetScrollRange(h, 2, (int)g_5d_bitidx[i], g_5d_limit[i], 0);
        SetScrollPos(h, 2, *g_5d_ptr[i], 1);
        break;
    }
}
#include "render/directx7/DirectX7Rasterizer_5952A0.h"
#include "render/directx6/DirectX6TextureCache_5AA2E0.h"
// 5AA2E0 DirectX6TextureCache::GetTexture: Returns the surface of a bitmap frame: from the cache, or a spare surface of the same size and format, or a new one that is filled.
Surf_5AA2E0 *Cache_5AA2E0::GetTexture(Req_5AA2E0 *r)
{
    Ent_5AA2E0 *e;
    Surf_5AA2E0 *f = 0;
    Surf_5AA2E0 *tmp;
    int a, b;
    long hr;
#if U9_VER < 107
#define HAS_ID(r) ((r)->id != -1)
#define SAME_MIPS(rec, dd) ((rec)->b8 - a + 1 == (dd).mips)
#define DX6_LEVELS(rec) a = ((K594970 *)m8)->K594970::GetSkippedMipLevels(rec)
#else
#define HAS_ID(r) ((unsigned short)(r)->id != 0xffff)
#define SAME_MIPS(rec, dd) (b + 1 == (dd).mips)
#define DX6_LEVELS(rec) m8->ve8(rec, &a, &b)
#endif
    if (HAS_ID(r)) {
    int h = (unsigned short)r->id & 0x3f;
    for (int i = 0; i < n; i++) {
        Ent_5AA2E0 **row = tbl[i];
        for (e = row[h]; e; e = e->next)
            if (e->id == r->id && e->sub == r->sub) break;
        if (e) {
            f = e->f14;
            if (i) {
                if (e->prev) {
                    e->prev->next = e->next;
                    if (e->next) e->next->prev = e->prev;
                } else {
                    row[h] = e->next;
                    if (e->next) e->next->prev = e->prev;
                }
                if (tbl[0][h]) tbl[0][h]->prev = e;
                e->prev = 0;
                e->next = tbl[0][h];
                tbl[0][h] = e;
            }
            break;
        }
    }
#if U9_VER < 107        // no pool: every new picture gets a new surface
    if (!e) {
        tmp = (Surf_5AA2E0 *)((C5936E0 *)m8)->Fn(r->id, r->sub);
        hr = tmp->QueryInterface(g_iidTex_5AA2E0, &f);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        tmp->Release();
        if (m408) {
            e = m408;
            m408 = e->next;
        } else
            e = new Ent_5AA2E0;
        e->prev = 0;
        Ent_5AA2E0 **t = tbl[0];
        if (t[h]) t[h]->prev = e;
        e->next = t[h];
        t[h] = e;
        e->f14 = f;
        e->id = r->id;
        e->sub = r->sub;
        return f;
    }
#else
    if (!e) {
        e = cells[r->s0c * 9 + r->s0e].head;
        BRec_5AA2E0 *rec = g_bm_5AA2E0->GetHeader(r->id);
        m8->ve8(rec, &a, &b);
        for (; e; e = e->next) {
#if U9_VER >= 118
            if (e->b0c == rec->b1 && e->b0d == a && e->b0e == b && e->b11 == rec->b2e) {
#else       // 1.07 does not compare the last value
            if (rec->b1 == e->b0c && e->b0d == a && e->b0e == b) {
#endif
                if (e->prev) {
                    if (e->next) {
                        e->prev->next = e->next;
                        e->next->prev = e->prev;
                    } else
                        e->prev->next = 0;
                } else {
                    cells[r->s0c * 9 + r->s0e].head = e->next;
                    if (e->next) e->next->prev = 0;
                }
                cells[r->s0c * 9 + r->s0e].count--;
                cells[r->s0c * 9 + r->s0e].tail = m24;
                e->prev = 0;
                e->sub = r->sub;
                e->id = r->id;
                f = e->f14;
                hr = f->QueryInterface(g_iid_5AA2E0, &tmp);
                if (hr) DirectX6_ReportError_5917A0(hr);
                RELOAD_5AA2E0(m8, tmp, r->id, r->sub);
                tmp->Release();
                Ent_5AA2E0 **t = tbl[0];
                if (t[h]) t[h]->prev = e;
                e->next = t[h];
                t[h] = e;
                break;
            }
        }
        if (!e) {
            tmp = m8->vdc(r->id, r->sub);
            hr = tmp->QueryInterface(g_iidTex_5AA2E0, &f);
            if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
            tmp->Release();
            if (m408) {
                e = m408;
                m408 = e->next;
            } else
                e = new Ent_5AA2E0;
            BRec_5AA2E0 *rec = g_bm_5AA2E0->GetHeader(r->id);
            e->prev = 0;
            Ent_5AA2E0 **t = tbl[0];
            if (t[h]) t[h]->prev = e;
            m8->ve8(rec, &a, &b);
            e->next = t[h];
            t[h] = e;
            e->f14 = f;
            e->id = r->id;
            e->sub = r->sub;
            e->b0c = rec->b1;
            e->b0f = (unsigned char)r->s0c;
            e->b10 = (unsigned char)r->s0e;
            e->b0d = a;
            e->b0e = b;
#if U9_VER >= 118
            e->b11 = rec->b2e;
#endif
            return f;
        }
    }
#endif
    if (f && (r->flags & 0x40)) {
        BRec_5AA2E0 *rec = g_bm_5AA2E0->GetHeader(r->id);
        if (!rec) return 0;
        DX6_LEVELS(rec);
        int w = rec->f14 >> a;
        int ht = rec->f18 >> a;
        hr = f->QueryInterface(g_iid_5AA2E0, &tmp);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        Desc_5AA2E0 dd;
        memset(&dd, 0, sizeof(dd));
        dd.size = sizeof(dd);
        tmp->GetSurfaceDesc(&dd);
        if (w == dd.width && ht == dd.height && SAME_MIPS(rec, dd)) {
            if (tmp->IsLost()) {
                hr = tmp->Restore();
                if (DX_FAILED(hr)) {
                    DirectX6_ReportError_5917A0(hr);
                    return 0;
                }
            }
            RELOAD_5AA2E0(m8, tmp, r->id, r->sub);
            tmp->Release();
            return f;
        }
        tmp->Release();
        f->Release();
#if U9_VER >= 118
        tmp = m8->vdc(r->id, r->sub);
#else       // the same call, written without the helper
        tmp = (Surf_5AA2E0 *)((C5936E0 *)m8)->Fn(r->id, r->sub);
#endif
        hr = tmp->QueryInterface(g_iidTex_5AA2E0, &f);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        tmp->Release();
        e->f14 = f;
    }
    return f;
    }
    return 0;
}
