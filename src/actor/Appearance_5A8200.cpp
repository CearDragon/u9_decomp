#include "effects/ElementInstance_5A57F0.h"

struct Key_5A8200 { int a, b; V3_5A6460 v; float w; };
static inline int get_5A8200(Loc_5A6460 *l)
{
    int b;
    if (l->r->p == 0) b = (int)l->r->Load();
    else b = (int)l->r->p;
    return b + l->off;
}
// 5A8200 Appearance::SetDetailLevel: Switches all nodes to the mesh of a detail level, 0 being the finest; nodes with fewer levels keep their last one.
void O_5A83D0::SetDetailLevel(short idx) {
    if (idx < m16c && idx != m168) {
        m168 = idx;
        N_5A6460 *n; *(float *)&m1cc = *(float *)&m1d0->m174;
        n = m1cc;
        while (n) {
            Mesh_5A6460 *e = n->mac;
            if (e) {
                int i;
                for (i = 0; i < idx; i++) {
                    if (!e) goto fb;
                    e = e->GetCoarserLevel();
                }
                if (e) {
                    n->v128 = ((Key_5A8200 *)get_5A8200(&e->loc))->v;
                    n->m140 = ((Key_5A8200 *)get_5A8200(&e->loc))->w;
                } else {
                fb:
                    n->v128 = V3_5A6460(0, 0, 0);
                    n->m140 = 0;
                }
            }
            n->ma8 = e;
            n->mc0 = n->m140 * n->m120 * n->m11c;
            m1cc = m1cc->mc8;
            n = m1cc;
        }
        m140 = (unsigned char)m140;
        if (m174) m174->SetAlpha(-1, m140);
        g_cat_5A6460.Light_MarkModelDirty(this, 0);
        *(float *)&m1cc = *(float *)&m1d0->m174;
        n = m1cc;
        while (n) {
            if (!(n->mc4 & 1)) {
                n->m124 = 0;
                n->mc4 |= 1;
                g_cat_5A6460.Light_MarkElementDirty(n, 2);
            }
            m1cc = m1cc->mc8;
            n = m1cc;
        }
        m198 = 0;
    }
}

static inline N_5A6460 *first_5A8400(O_5A83D0 *o) { *(float *)&o->m1cc = *(float *)&o->m1d0->m174; return o->m1cc; }
// 5A8400 Appearance::AnimateMaterials: Advances the animated textures of all current meshes.
void O_5A83D0::AnimateMaterials() {
    N_5A6460 *n = first_5A8400(this);
    while (n) {
        Mesh_5A6460 *m = n->ma8;
        if (m && (m->m0 & 8)) m->AnimateMaterials();
        n = m1cc->mc8;
        m1cc = n;
    }
}
