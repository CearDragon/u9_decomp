#include "world/SpaceManager_53B8D0.h"
#include "world/SpaceManager_53B620.h"

// the float store keeps the compiler from sharing one zero register with the lines below
// 53B8D0 SpaceManager::~SpaceManager: Destructor: frees the tree, all spaces and their portal lists and closes the file.
M_53B8D0x::~M_53B8D0x() {
    if (tree) { delete tree; tree = 0; }
    for (int i = 0; i < 0x2000; i++) {
        if (a[i]) { delete a[i]; a[i] = 0; }
        if (b[i]) { delete b[i]; b[i] = 0; }
    }
    *(float *)&g_AD1340_53B8D0x = 0.0f;
    if (strm) { delete strm; strm = 0; }
    if (p10014) operator delete(p10014);
}

// 53C7C0 SpaceManager::IsObjectVisible: Returns 1 if an object may be drawn from the present camera space.
int Spaces_53B620::IsObjectVisible(Obj_53C7C0 *o) {
    int r = 1;
    if (flags & 1) {
        if (o->ref == 0 || !(g_Recs16_44CB20[o->ref->k].b8 & 1)) {
            int i = o->idx;
            if (i != -1) {
                if (tab2[i]->b & 2) return 1;
                if (o->idx != -1 && !(o->flags & 0x20000) && !(tab2[o->idx]->b & 1)) return 0;
            }
            r = IsVisibleThroughPortals(o);
        }
    }
    return r;
}
// 53BAF0 SpaceManager::LoadAllSpaces: Reads every used record of spaces.flx and frees spaces whose record is gone.
void Spaces_53B620::LoadAllSpaces() {
    char *buf = FUN_007108f0(0x2000);
    strm->GetUsedFlags(buf, 0, -1);
    int i = 0;
    Ent_53BAF0 **p = tab;
    for (; i < 0x2000; i++, p++) {
        if (buf[i]) { LoadSpace(i); continue; }
        Ent_53BAF0 *e = *p;
        if (e) {
            while (e->head) {
                Node_53BAF0 *nx = e->head->next; Node_53BAF0 *n = e->head;
                if (n) {
                    while (n->sub) { Sub_53BAF0 *sn = n->sub->next; FUN_007108e0(n->sub); n->sub = sn; }
                    FUN_007108e0(n);
                }
                e->head = nx;
            }
            FUN_007108e0(e);
            *p = 0;
        }
    }
    FUN_007108e0(buf);
}

/* Spaces_53B620::LoadSpace: load the node list of one space (O11l) */
struct Sub_53BBD0 {
    Sub_53BBD0 *next; char p4[0x40];
    void *operator new(unsigned n) { return FUN_007108f0(n); }
    void operator delete(void *p) { FUN_007108e0(p); }
};
struct Node_53BBD0 {
    Node_53BBD0 *next; char p4[0x18]; int m1c; Sub_53BBD0 *sub; int m24;
    Node_53BBD0() { m1c = 0; next = 0; sub = 0; m24 = 0; }
    void *operator new(unsigned n) { return FUN_007108f0(n); }
    void operator delete(void *p) { FUN_007108e0(p); }
};
struct Ent_53BBD0 {
    char p0[0x24]; Node_53BBD0 *head; char p28[0xc]; unsigned short w34;
    ~Ent_53BBD0() {
        while (head) {
            Node_53BBD0 *n = head;
            Node_53BBD0 *nx = n->next;
            if (n) {
                while (n->sub) { Sub_53BBD0 *sn = n->sub->next; delete n->sub; n->sub = sn; }
                FUN_007108e0(n);
            }
            head = nx;
        }
    }
    void *operator new(unsigned n) { return FUN_007108f0(n); }
    void operator delete(void *p) { FUN_007108e0(p); }
};
struct Flg_53BBD0 {
    int f; void *l4; void *l8;
    Flg_53BBD0() { f = 0; l4 = 0; }
    void *operator new(unsigned n) { return FUN_007108f0(n); }
};
#define FREE_53BBD0(I) if (tab[I]) { delete (Ent_53BBD0 *)tab[I]; tab[I] = 0; }
// 53BBD0 SpaceManager::LoadSpace: Reads one space with its walls and their portals from its record and makes a state entry for it.
void Spaces_53B620::LoadSpace(int idx)
{
    if (!tab[idx]) {
        tab[idx] = (Ent_53BAF0 *)new Ent_53BBD0;
        tab[idx]->w34 = idx;
    }
    int off = strm->vf10(idx, tab[idx], 0x38, 0);
    if (!off) {
        FREE_53BBD0(idx)
        return;
    }
    Node_53BBD0 **pn = (Node_53BBD0 **)&tab[idx]->head;
    while (*pn) {
        *pn = new Node_53BBD0;
        int r = strm->vf10(idx, *pn, 0x28, off);
        off += r;
        if (r != 0x28) {
            FREE_53BBD0(idx)
            break;
        }
        Sub_53BBD0 **ps = &(*pn)->sub;
        while (*ps) {
            *ps = new Sub_53BBD0;
            r = strm->vf10(idx, *ps, 0x44, off);
            off += r;
            if (r != 0x44) {
                FREE_53BBD0(idx)
                break;
            }
            ps = &(*ps)->next;
        }
        if (!tab[idx]) break;
        pn = &(*pn)->next;
    }
    if (tab[idx]) tab2[idx] = (Flg_53C7C0 *)new Flg_53BBD0;
}

// 53BE50 SpaceManager::BuildPortalLists: Makes a flat list of all portals for each space and opens them all.
void Spaces_53B620::BuildPortalLists() {
    for (int i = 0; i < 0x2000; i++) {
        if (tab2[i]) {
            while (tab2[i]->l4) {
                Link_53BE50 *nx = tab2[i]->l4->next;
                FUN_007108e0(tab2[i]->l4);
                tab2[i]->l4 = nx;
            }
            tab2[i]->l4 = 0;
            Ent_53BAF0 *t = tab[i];
            if (t) {
                Link_53BE50 *prev = 0;
                for (Node_53BAF0 *nd = t->head; nd; nd = nd->next) {
                    for (Sub_53BAF0 *s = nd->sub; s; s = s->next) {
                        Link_53BE50 *c = new Link_53BE50;
                        c->next = 0; c->prev = 0; c->idx = i; c->node = nd; c->sub = s;
                        if (prev) prev->next = c; else tab2[i]->l4 = c;
                        s->m40 = 0;
                        prev = c;
                    }
                }
            }
        }
    }
    flags |= 4;
}

struct Pln_53BF50 { float GetSignedDistance(const Hv3_4A3450 *); };
struct Plst_53BF50 { Plst_53BF50 *next; char p4[0xc]; Pln_53BF50 pl; };
struct Ent_53BF50 { char p0[0x20]; int sid; Plst_53BF50 *list; char p28[8]; short w30; char p32[4]; unsigned char b36; };
struct Sub_53BF50 {
    char p0[4]; Hv3_4A3450 p4, p10, p1c, p28; int m34; float m38; char p3c[4]; unsigned char b40;
};
struct Nd_53BF50 { char p0[0x10]; Pln_53BF50 pl; };
struct G_53BF50 { char p0[0xcc]; Ent_53BF50 *cur; };
static inline int in_53BF50(Plst_53BF50 *q, const Hv3_4A3450 *pos)
{
    for (; q; q = q->next)
        if (q->pl.GetSignedDistance(pos) < 0.0f) return 0;
    return 1;
}
extern G_53BF50 *g_850228;
extern int g_850220;
// 53BF50 SpaceManager::UpdateVisibility: Finds the space of the camera, decides which spaces are seen and builds the six clipping planes of every visible portal.
void Spaces_53B620::UpdateVisibility(World_53C440 *nw)
{
    if (!(flags & 4) || w != nw)
        BuildPortalLists();
    w = nw;
    flags &= ~0x12;
    p10020 = -1;
    if (g_850220 == 1 || g_850220 == 3) {
        int i;
        for (i = 0; i < 0x2000; i++) {
            if (tab[i]) {
                tab2[i]->f &= ~7;
                tab2[i]->l8 = 0;
            }
        }
        Ent_53BF50 **pp = (Ent_53BF50 **)tab;
        for (i = 0; i < 0x2000; i++, pp++) {
            Ent_53BF50 *e = *pp;
            if (e && e->sid == g_850228->cur->sid) {
                int n = e->w30;
                if (in_53BF50(e->list, &w->c4)) {
                p10020 = i;
                flags |= 2;
                if ((*pp)->b36 & 1)
                    flags |= 0x10;
                ((Flg_53C7C0 **)pp)[0x2000]->f |= 3;
                if (n > -1)
                    tab2[n]->f |= 3;
                } else {
                if (n > -1)
                    ((Flg_53C7C0 **)pp)[0x2000]->f |= 3;
                }
            }
        }
        for (i = 0; i < 0x2000; i++) {
            Ent_53BF50 *e = (Ent_53BF50 *)tab[i];
            if (e && e->sid == g_850228->cur->sid) {
                if (e->w30 != -1 && (tab2[e->w30]->b & 2))
                    tab2[i]->f |= 3;
                if (p10020 == i && (((Ent_53BF50 *)tab[i])->b36 & 1)) {
                    for (Link_53BE50 *l = tab2[i]->l4; l; l = l->next) {
                        Sub_53BF50 *s = (Sub_53BF50 *)l->sub;
                        Nd_53BF50 *nd = (Nd_53BF50 *)l->node;
                        l->m74 = 0;
                        if (!(s->b40 & 1)) {
                            l->m74 = 1;
                            l->v[0].SetFromNormalAndPoint_4A6570(((Hv3_4A3450 *)((char *)nd + 0x10))->Negated(), &s->p4);
                            float dt = w->f16c;
                            Hv3_4A3450 t2 = w->c4.Plus(w->b8.Times(dt));
                            l->v[1].SetFromNormalAndPoint_4A6570(w->b8.Negated(), &t2);
                            l->v[2].SetFromPoints((Hp_4A3450 *)&w->c4, (Hp_4A3450 *)&s->p1c, (Hp_4A3450 *)&s->p10);
                            l->v[3].SetFromPoints((Hp_4A3450 *)&w->c4, (Hp_4A3450 *)&s->p4, (Hp_4A3450 *)&s->p28);
                            l->v[4].SetFromPoints((Hp_4A3450 *)&w->c4, (Hp_4A3450 *)&s->p28, (Hp_4A3450 *)&s->p1c);
                            l->v[5].SetFromPoints((Hp_4A3450 *)&w->c4, (Hp_4A3450 *)&s->p10, (Hp_4A3450 *)&s->p4);
                        }
                    }
                } else if (!(tab2[i]->b & 1)) {
                    for (Link_53BE50 *l = tab2[i]->l4; l; l = l->next) {
                        Nd_53BF50 *nd = (Nd_53BF50 *)l->node;
                        Sub_53BF50 *s = (Sub_53BF50 *)l->sub;
                        l->m74 = 0;
                        float d = -nd->pl.GetSignedDistance(&w->c4);
                        float h = s->m38;
                        if (h == 0.0f)
                            h = f1001c;
                        int cur = p10020;
                        if (cur == -1 || cur != s->m34) {
                            if (s->m34 > -1) {
                                if (!(tab2[s->m34]->b & 1) && s->m34 <= i)
                                    goto check;
                            } else
                                goto check;
                        }
                        h = w->f16c;
                    check:
                        if (s->m34 != -1 && !(tab2[s->m34]->b & 1) && cur != -1) {
                            if (s->m34 > i) {
                                Flg_53C7C0 *t = tab2[s->m34];
                                if (t) {
                                    l->prev = t->l8;
                                    tab2[s->m34]->l8 = l;
                                    tab2[s->m34]->f |= 4;
                                }
                            }
                        } else {
                            if (d > 0.0f && d < h && !(s->b40 & 1))
                                l->m74 = 1;
                        }
                        if (l->m74) {
                            tab2[i]->f |= 1;
                            l->v[0].SetFromNormalAndPoint_4A6570(*(Hv3_4A3450 *)&nd->pl, &s->p4);
                            float dt = w->f16c;
                            Hv3_4A3450 t2 = w->c4.Plus(w->b8.Times(dt));
                            l->v[1].SetFromNormalAndPoint_4A6570(w->b8.Negated(), &t2);
                            l->v[2].SetFromPoints((Hp_4A3450 *)&w->c4, (Hp_4A3450 *)&s->p10, (Hp_4A3450 *)&s->p1c);
                            l->v[3].SetFromPoints((Hp_4A3450 *)&w->c4, (Hp_4A3450 *)&s->p28, (Hp_4A3450 *)&s->p4);
                            l->v[4].SetFromPoints((Hp_4A3450 *)&w->c4, (Hp_4A3450 *)&s->p1c, (Hp_4A3450 *)&s->p28);
                            l->v[5].SetFromPoints((Hp_4A3450 *)&w->c4, (Hp_4A3450 *)&s->p4, (Hp_4A3450 *)&s->p10);
                        }
                    }
                    if (tab2[i]->b & 1)
                        OpenPortalsInto(i);
                }
            }
        }
    }
}

#define P_53C440(o, n) ((Hp_4A3450 *)((char *)(o) + (n)))
#define C4_53C440 ((Hp_4A3450 *)&w->c4)
// 53C440 SpaceManager::OpenPortalsInto: Follows the portals that lead into a visible space and builds the clipping planes for them too; calls itself.
void Spaces_53B620::OpenPortalsInto(int idx) {
    if (flags & 8) {
        if (tab2[idx]->f & 4) {
            tab2[idx]->f &= ~4;
            for (Link_53BE50 *l = tab2[idx]->l8; l; l = l->next) {
                Node_53BAF0 *nd = l->node; Sub_53BAF0 *sb = l->sub;
                tab2[l->idx]->f |= 1;
                l->v[0].SetFromNormalAndPoint((Hv3_4A3450 *)P_53C440(nd, 0x10), (Hv3_4A3450 *)P_53C440(sb, 4));
                float dt = w->f16c; Hv3_4A3450 t2 = w->c4.Plus(w->b8.Times(dt)); l->v[1].SetFromNormalAndPoint_4A6570(w->b8.Negated(), &t2);
                l->v[2].SetFromPoints(C4_53C440, P_53C440(sb, 0x10), P_53C440(sb, 0x1c));
                l->v[3].SetFromPoints(C4_53C440, P_53C440(sb, 0x28), P_53C440(sb, 4));
                l->v[4].SetFromPoints(C4_53C440, P_53C440(sb, 0x1c), P_53C440(sb, 0x28));
                l->v[5].SetFromPoints(C4_53C440, P_53C440(sb, 4), P_53C440(sb, 0x10));
                l->m74 = 1;
                if (tab2[l->idx]->f & 4) OpenPortalsInto(l->idx);
            }
            tab2[idx]->l8 = 0;
        }
    }
}

/* fun_0053c5b0 (promote_one) */
struct Vec_53C5B0;
struct Act_53C5B0 {
    char p0[0x1c]; int sector; char p20[0x150]; unsigned int flags;
    void UpdateMatrices();
    Vec_53C5B0 *GetWorldCenter();
};
struct Obj_53C5B0 {
    char p0[10]; unsigned short k;
    unsigned int GetProperty(int);
    void SetProperty(int, int);
};
struct Pln_53C5B0 { float GetSignedDistance(Vec_53C5B0 *); };
struct Pl_53C5B0 { Pl_53C5B0 *next; char p4[0xc]; Pln_53C5B0 pl; };
struct Sec_53C5B0 {
    char p0[0x24]; Pl_53C5B0 *list; char p28[4]; int i2c; char p30[4]; short w34;
    int ContainsBody(Act_53C5B0 *, Obj_53C5B0 *);
};
struct Grid_53C5B0 { Sec_53C5B0 *FindSpace(Vec_53C5B0 *); };
extern int g_850220;
extern Spaces_53B620 *g_ad1340;
// 53C5B0 SpaceManager::AssignSpace: Determines the space number of an object's body; for doors first frees the portals it had closed.
void Spaces_53B620::AssignSpace(Act_53C5B0 *a, Obj_53C5B0 *o)
{
    a->UpdateMatrices();
    a->sector = -1;
    a->flags |= 0x20000;
    if (g_850220 == 1 || g_850220 == 3) {
        int x = g_Recs16_44CB20[o->k].b8 & 0x10;
        if (x) {
            for (int i = 0; i < 2; i++) {
                int n = (i != 0) + 8;
                unsigned int r = o->GetProperty(n);
                if (r) {
                    int j = (r >> 8) & 0xff;
                    int k = (r & 0xff) - 1;
                    Node_53BAF0 *nd = g_ad1340->tab[(int)r >> 16]->head;
                    for (; j > 0; j--)
                        nd = nd->next;
                    Sub_53BAF0 *sb = nd->sub;
                    for (; k > 0; k--)
                        sb = sb->next;
                    sb->m40 &= ~1;
                    o->SetProperty(n, 0);
                }
            }
        }
        if (!x && p10008) {
            Sec_53C5B0 *s = ((Grid_53C5B0 *)p10008)->FindSpace(a->GetWorldCenter());
            if (s) {
                if (s->ContainsBody(a, o)) {
                    a->sector = s->w34;
                    a->flags &= ~0x20000;
                } else {
                    Vec_53C5B0 *pos = a->GetWorldCenter();
                    Pl_53C5B0 *q = s->list;
                    for (; q; q = q->next)
                        if (q->pl.GetSignedDistance(pos) < 0.0f)
                            goto done;
                    a->sector = s->w34;
                    a->flags |= 0x20000;
                }
            }
        } else {
            for (int i = 0; i < *(int *)((char *)this + 0x10018); i++) {
                int s = (*(int **)((char *)this + 0x10014))[i];
                if (((Sec_53C5B0 *)tab[s])->ContainsBody(a, o)) {
                    if (a->sector == -1 || ((Sec_53C5B0 *)tab[a->sector])->i2c < ((Sec_53C5B0 *)tab[s])->i2c)
                        a->sector = s;
                }
            }
        }
done:
        if (g_Recs16_44CB20[o->k].b8 & 0x10) {
            if (o->GetProperty(8) > 0)
                a->flags |= 0x20000;
        }
    }
}
