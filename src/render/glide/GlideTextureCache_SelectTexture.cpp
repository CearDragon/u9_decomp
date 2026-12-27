#include "render/glide/GlideTextureCache_5ABEB0.h"
static inline void addf(float &a, float b) { a += b; }
#define SETFMT(R) \
    if (d->flags & 0x20) { \
        switch ((R)->fmt) { \
        case 1: n->info.format = 0xb; break; \
        case 2: n->info.format = 0xd; break; \
        case 3: n->info.format = 2; break; \
        default: n->info.format = 0xa; break; \
        } \
    } else { \
        switch ((R)->fmt) { \
        case 2: n->info.format = 4; break; \
        case 3: n->info.format = 2; break; \
        default: n->info.format = 5; break; \
        } \
    }
// 5ABEB0 GlideTextureCache::SelectTexture: Makes a bitmap frame the current texture: finds it in the memory of the card or loads it over the block that was not used for the longest time.
void TexCache_5ABEB0::SelectTexture(Req_5ABEB0 *d) {
    char buf[256];
    int w, h, m, lod, k, size;
    Node_5ABEB0 *n = cur;
    if (n != 0 && ((n->id == d->id) & (n->lvl == d->lvl))) {
        if (d->flags & 0x40) {
            int b = g_bmgr_5ABEB0->GetHeader(d->id)->lod;
            if (m39) {
                if (d->h > 5 && d->w > 5) m = b < m3c ? b : m3c;
                else m = 0;
                lod = b - m;
                w = d->w - m;
                h = d->h - m;
            } else {
                m = 0;
                lod = 0;
                w = d->w;
                h = d->h;
            }
            n->info.largeLod = 8 - (w > h ? w : h);
            n->info.smallLod = n->info.largeLod + lod;
            n->info.aspect = h - w + 3;
            BRec_5ABEB0 *r = g_bmgr_5ABEB0->GetHeader(n->id);
            if (r == 0) r = g_bmgr_5ABEB0->GetHeader(0);
            SETFMT(r)
            k = ((d->flags >> 5) & 1) + w + h;
            if (k < 4) k = 4;
            size = lv[k].size;
            void *p = GetTextureData(d->id, d->lvl, m);
            if (p == 0) {
                sprintf(buf, s_1_5ABEB0, d->id, d->lvl);
                Debug_Print_556480_8(buf);
                return;
            }
            if (p) n->info.data = p;
            g_grTexDownload_5ABEB0(n->tmu, n->addr, 3, &n->info);
            n->info.data = 0;
            g_98c788_5ABEB0 += size;
            mc += size;
            lv[k].m28++;
        }
        if (n->stamp != m4) {
            n->stamp = m4;
            g_98c78c_5ABEB0 += n->size;
            m10 += n->size;
        }
        return;
    }
    BRec_5ABEB0 *r = g_bmgr_5ABEB0->GetHeader(d->id);
    if (r == 0) r = g_bmgr_5ABEB0->GetHeader(0);
    int b = r->lod;
    if (m39) {
        if (d->h > 5 && d->w > 5) m = b < m3c ? b : m3c;
        else m = 0;
        lod = b - m;
        w = d->w - m;
        h = d->h - m;
    } else {
        m = 0;
        lod = 0;
        w = d->w;
        h = d->h;
    }
    k = ((d->flags >> 5) & 1) + w + h;
    if (k < 4) k = 4;
    size = lv[k].size;
    float f = 1.0f / lv[k].cnt;
    for (n = lv[k].uhead; n; n = n->next) {
        if ((n->id == d->id) & (n->lvl == d->lvl)) {
            if (d->flags & 0x40) {
                n->info.largeLod = 8 - (w > h ? w : h);
                n->info.smallLod = n->info.largeLod + lod;
                n->info.aspect = h - w + 3;
                SETFMT(r)
                void *p = GetTextureData(d->id, d->lvl, m);
                if (p == 0) {
                    sprintf(buf, s_2_5ABEB0, d->id, d->lvl);
                    Debug_Print_556480_8(buf);
                    return;
                }
                if (p) n->info.data = p;
                g_grTexDownload_5ABEB0(n->tmu, n->addr, 3, &n->info);
                g_98c788_5ABEB0 += size;
                mc += size;
                lv[k].m28++;
                n->info.data = 0;
            }
            if (n->stamp != m4) {
                addf(lv[k].uses, f);
                n->stamp = m4;
                g_98c78c_5ABEB0 += size;
                m10 += size;
            }
            if (n != lv[k].utail) {
                if (n == lv[k].uhead) {
                    lv[k].uhead = n->next;
                    if (lv[k].uhead) n->next->prev = 0;
                } else {
                    n->prev->next = n->next;
                    n->next->prev = n->prev;
                }
                n->next = 0;
                n->prev = lv[k].utail;
                lv[k].utail->next = n;
                lv[k].utail = n;
            }
            break;
        }
    }
    if (n == 0) {
        n = lv[k].fhead;
        if (n) {
            lv[k].fhead = n->next;
            if (lv[k].fhead) lv[k].fhead->prev = 0;
            n->next = 0;
            lv[k].m24++;
            lv[k].ucnt++;
            addf(lv[k].uses, f);
        } else {
            n = lv[k].uhead;
            TouchTextureData(n->id, n->lvl);
            if (n->next) n->next->prev = n->prev;
            else lv[k].utail = n->prev;
            if (n->prev) n->prev->next = n->next;
            else lv[k].uhead = n->next;
            n->prev = 0;
            n->next = 0;
            lv[k].m2c++;
            if (lv[k].uses <= 2.0f) lv[k].uses++;
        }
        n->id = d->id;
        n->lvl = d->lvl;
        n->info.largeLod = 8 - (w > h ? w : h);
        n->info.smallLod = n->info.largeLod + lod;
        n->info.aspect = h - w + 3;
        SETFMT(r)
        n->prev = lv[k].utail;
        n->next = 0;
        if (lv[k].utail) lv[k].utail->next = n;
        else lv[k].uhead = n;
        lv[k].utail = n;
        void *p = GetTextureData(d->id, d->lvl, m);
        if (p == 0) {
            sprintf(buf, s_3_5ABEB0, d->id, d->lvl);
            Debug_Print_556480_8(buf);
            return;
        }
        if (p) n->info.data = p;
        g_grTexDownload_5ABEB0(n->tmu, n->addr, 3, &n->info);
        g_98c788_5ABEB0 += size;
        mc += size;
        n->stamp = m4;
        g_98c78c_5ABEB0 += size;
        m10 += size;
        n->info.data = 0;
    }
    g_grTexSource_5ABEB0(n->tmu, n->addr, 3, &n->info);
    cur = n;
    if (m2c != n->tmu) {
        m2c = n->tmu;
        g_grTexCombine_5ABEB0(m2c, 1);
        for (int i = m2c; i != 0;) {
            i--;
            g_grTexCombine_5ABEB0(i, 2);
        }
        m30 = d->flags & 0x180;
        g_grTexClamp_5ABEB0(n->tmu, (d->flags >> 7) & 1, (d->flags >> 8) & 1);
        if ((d->flags & 0x200) || ((d->flags & 0xc) == 4 && !m38)) {
            g_grTexFilter_5ABEB0(n->tmu, 0, 0);
            m34 = 0x200;
        } else {
            g_grTexFilter_5ABEB0(n->tmu, 1, 1);
            m34 = 0;
        }
    } else {
        if (m30 != (d->flags & 0x180)) {
            m30 = d->flags & 0x180;
            g_grTexClamp_5ABEB0(n->tmu, (d->flags >> 7) & 1, (d->flags >> 8) & 1);
        }
        int pt = (d->flags & 0x200) || ((d->flags & 0xc) == 4 && !m38);
        if (pt != m34) {
            if (pt) {
                g_grTexFilter_5ABEB0(n->tmu, 0, 0);
                m34 = 0x200;
            } else {
                g_grTexFilter_5ABEB0(n->tmu, 1, 1);
                m34 = 0;
            }
        }
    }
}
