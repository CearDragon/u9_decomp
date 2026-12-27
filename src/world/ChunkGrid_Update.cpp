typedef int q0;
typedef int q1;
typedef int q2;
typedef int q3;
typedef int q4;
typedef int q5;
typedef int q6;
typedef int q7;
typedef int q8;
typedef int q9;
typedef int q10;
typedef int q11;
typedef int q12;
typedef int q13;
typedef int q14;
typedef int q15;
typedef int q16;
typedef int q17;
typedef int q18;
typedef int q19;
typedef int q20;
typedef int q21;
typedef int q22;
typedef int q23;
typedef int q24;
#include "world/ChunkGrid_572D60.h"
void Map_572D60::RegisterAllObjects()
{
    for (int y = 0; y < m50; y++) {
        for (int x = 0; x < m4c; x++)
            g_reg_572D60->LinkChunkObjects(x, y, m44, m4c, m50);
        if (g_snd_572D60) g_snd_572D60->Update_5351B0();
    }
}
inline void Cache_572D60::clear()
{
    Asc_572D60 *pos = m0.n ? (Asc_572D60 *)-1 : 0;
    while (pos != 0) {
        Asc_572D60 *r = pos;
        if ((int)r == -1) {
            for (unsigned b = 0; b < m0.cnt; b++)
                if ((r = m0.tab[b]) != 0) break;
        }
        Asc_572D60 *nx = r->next;
        if (nx == 0) {
            for (unsigned b = r->hash + 1; b < m0.cnt; b++)
                if ((nx = m0.tab[b]) != 0) break;
        }
        pos = nx;
        Val_572D60 *v = (Val_572D60 *)r->val;
        if (v->p) delete v->p;
        operator delete(v);
    }
    m0.RemoveAll_52BE20();
    int *q = &m30;
    q[0] = 0;
    q[1] = 0;
    pos = m18.n ? (Asc_572D60 *)-1 : 0;
    while (pos != 0) {
        int k;
        void *v;
        m18.GetNextAssoc(pos, k, v);
        if (v) delete (Poly_572D60 *)v;
    }
    m18.RemoveAll_52BDB0();
}
inline bool nxt_572D60(Nd_572D60 *&cur, List_572D60 &l)
{
    if (cur == 0) cur = l.head; else cur = cur->next;
    return cur != 0;
}
#define OFF(k) \
    if (m44[i].s[k]) { \
        if (m44[i].b0) g_reg_572D60->HideChunk(i % m4c, i / m4c); \
        if (m44[i].b1) g_reg_572D60->UnloadChunk(i % m4c, i / m4c); \
    }
// 572D60 ChunkGrid::Update: Changes the map if needed, finishes one background load and, if the camera moved, updates the loaded chunks.
void Map_572D60::Update_572D60(Cam_572D60 *cam, Dim_572D60 *dim, char force, int act)
{
    if (cam != m60) {
        m5c = 1;
        FinishAllRequests();
        if (m60) {
            int n = m4c * m50;
            for (int i = 0; i < n; i++) {
                OFF(0)
                OFF(1)
                OFF(2)
            }
            if (m44) {
                for (int i = 0; i < m4c * m50; i++) {
                    while (m44[i].mc) {
                        Lnk_572D60 *nx = m44[i].mc->next;
                        if (!(m44[i].mc->f14 & 1)) {
                            Obj_572D60 *o = m44[i].mc->mc;
                            if (g_reg_572D60->FindSlot(o)) {
                                o->MaskFlags(~0x100000);
                                if (o->f14 & 0x20) g_reg_572D60->HideObject(o, 0);
                                g_reg_572D60->DestroyInstance(o, 0);
                            }
                        }
                        operator delete(m44[i].mc);
                        m44[i].mc = nx;
                    }
                }
                delete[] m44;
                m44 = 0;
            }
        }
        m60 = cam;
        m64 = dim;
        g_gc_572D60->SelectMap(dim ? dim->m20 : 0);
        if (g_snd_572D60) g_snd_572D60->Update_5351B0();
        mc = 0;
        m10 = 0;
        m14 = 1.0f;
        m18 = 0;
        m1c = 1;
        m20[1].DeleteAll();
        m20[m18].DeleteAll();
        m38.DeleteAll();
        m58 = 0;
        if (!m60) {
            if (g_reg_572D60) g_reg_572D60->setm8(0);
            g_reg_572D60 = 0;
            goto done;
        }
        m4c = m64->m30 >> 3;
        m50 = m64->m2c >> 3;
        m68.clear();
        m44 = new Cell_572D60[m4c * m50];
        force = 1;
        g_reg_572D60 = m64->md0;
        g_eng_572D60->SetMap(m64);
        g_reg_572D60->setm8((int)m60);
        for (int y = 0; y < m50; y++) {
            for (int x = 0; x < m4c; x++)
                g_reg_572D60->LinkChunkObjects(x, y, m44, m4c, m50);
            if (g_snd_572D60) g_snd_572D60->Update_5351B0();
        }
    }
    if (m60) {
        m68.m3c = *(int *)&m60->me0.x;
        m68.m40 = *(int *)&m60->me0.y;
        if (act) {
            Nd_572D60 *n = 0;
            Nd_572D60 *best = 0;
            float bd = 3.402823466e38f;
            while (nxt_572D60(n, mb8)) {
                V3_572D60 p(n->cx * 1024 + 512, n->cy * 1024 + 512, 0);
                n->dist = (p - m60->me0).GetLength2D();
                if (n->dist < bd && !n->m20) {
                    best = n;
                    bd = n->dist;
                }
            }
            if (best) {
                mb8.Unlink(best);
                mc4.append(best);
            }
            n = 0;
            while (nxt_572D60(n, mc4)) {
                if (!n->m20) {
                    Nd_572D60 *p = n->prev;
                    mc4.Unlink(n);
                    md0.append(n);
                    n = p;
                }
            }
            n = md0.head;
            while (n && !((char)n->c->fl & 8)) {
                md0.UnlinkAndDelete(n);
                n = md0.head;
            }
            if (n) {
                FinishRequest(n);
                md0.UnlinkAndDelete(n);
            }
            if (force || !(m0 == m60->me0) || m60->m144 != m10 || m14 != m60->mac || m60->m140 != mc) {
                int t = m18;
                m18 = m1c;
                m1c = t;
                if (g_mode_572D60 == 1 && !*g_flag_572D60 && !m5c)
                    UpdateChunksInBackground();
                else {
                    UpdateChunksNow();
                    m5c = 0;
                }
                DropOldChunks();
                m0 = m60->me0;
                m10 = m60->m144;
                mc = m60->m140;
                m14 = m60->mac;
            }
        }
        g_eng_572D60->m8->SortIfNeeded();
        if (g_mode_572D60 == 1 && !*g_flag_572D60)
            g_reg_572D60->ActivateNewNpcs();
    }
done:;
}
