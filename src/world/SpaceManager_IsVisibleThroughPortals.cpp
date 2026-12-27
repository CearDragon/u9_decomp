#include "world/SpaceManager_53C840.h"
static inline int in_53C840(Link_53BE50 *l, V3_53C840 *c, float rad) { int ok = 1; for (int k = 1; k < 6; k++) if (((Pln_53C840 *)&l->v[k])->dist(c) < -rad) { ok = 0; break; } return ok; }
// 53C840 SpaceManager::IsVisibleThroughPortals: Tests the bounding spheres of the object's parts against the planes of the visible portals; returns 1 if one part is inside.
int Spaces_53B620::IsVisibleThroughPortals(Obj_53C7C0 *o)
{
    int r = 0;
    if (o->idx != -1 && (!(o->flags & 0x20000) || o->idx == p10020)) {
        Flg_53C7C0 *f = tab2[o->idx];
        if (!(flags & 1) || ((o->flags & 0x20000) && !(flags & 0x10)) || (f && (f->b & 2)))
            r = 1;
        if (!r) {
            if (!(flags & 8)) return 0;
            ((Act_53C840 *)o)->UpdatePose(0, 0);
            
            if (((Act_53C840 *)o)->list.Reset()) {
                for (Thing_53C840 *t = ((Act_53C840 *)o)->list.GetCurrent(); t; t = ((Act_53C840 *)o)->list.Next()) {
                    if (t->mesh && t->mesh->r.h->get()) {
                        Ref_53C840 *q = &t->mesh->r;
                        V3_53C840 c;
                        t->m.TransformPointTo((V3_53C840 *)(q->get() + 8), &c);
                        float rad = *(float *)(q->get() + 0x14);
                        if (f) {
                            for (Link_53BE50 *l = f->l4; l; l = l->next) {
                                if (l->m74) {
                                    if (in_53C840(l, &c, rad)) { r = 1; break; }
                                }
                            }
                        }
                    }
                }
            }
        }
        return r;
    }
    if (!(flags & 0x10)) return 1;
    if (p10020 > -1 && (flags & 8)) {
        ((Act_53C840 *)o)->UpdatePose(0, 0);
        
        if (((Act_53C840 *)o)->list.Reset()) {
            for (Thing_53C840 *t = ((Act_53C840 *)o)->list.GetCurrent(); t; t = ((Act_53C840 *)o)->list.Next()) {
                if (t->mesh && t->mesh->r.h->get()) {
                    Ref_53C840 *q = &t->mesh->r;
                    V3_53C840 c;
                    t->m.TransformPointTo((V3_53C840 *)(q->get() + 8), &c);
                    float rad = *(float *)(q->get() + 0x14);
                    for (Link_53BE50 *l = tab2[p10020]->l4; l; l = l->next) {
                        if (l->m74) {
                            if (in_53C840(l, &c, rad)) return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
