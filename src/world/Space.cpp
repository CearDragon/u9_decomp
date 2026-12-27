#include "world/SpaceTree_539330.h"
#include "world/Space_53D500.h"

/* Pk_N3a: fun_0053b470, fun_0053b490, fun_0053b530, fun_0053b5b0, fun_0053e440, fun_0053eeb0, fun_00545810, fun_00546920 (N3a_sonnet) */
// 53B470 Wave_CheckBits: Returns 8 or 16, else -1.
int __fastcall Wave_CheckBits(short v) { if (v == 0x10) return 0x10; return v == 8 ? 8 : -1; }
// 53B490 Wave_CheckChannels: Returns 1 or 2, else -1.
int __fastcall Wave_CheckChannels(short v) { if (v == 1) return 1; return v == 2 ? 2 : -1; }
// 53B530 Volume_DecibelsToPercent: Inverse of 53B4B0.
char __fastcall Volume_DecibelsToPercent(long v) {
    if (!(g_F_53B530 & 1)) {
        g_F_53B530 |= 1;
        g_K_53B530 = log10(2.0) * 0.0016666666666666668;
    }
    int a = v < 0 ? v : 0;
    a = a > -10000 ? a : -10000;
    if (a == -10000) return 0;
    return (char)(pow(10.0, a * g_K_53B530) * 100.0);
}
// 53B5B0 Pitch_PercentToHertz: Limits the percent value to 70 to 130 and returns the rate for 22050 Hz samples.
int __fastcall Pitch_PercentToHertz(char c) {
    unsigned char a = (unsigned char)c < 0x82 ? c : 0x82;
    unsigned char b = a > 0x46 ? a : 0x46;
    return (int)(b * 220.5f);
}
// 53E440 SpaceTree::FindSpace: Returns the space with the highest priority that contains a point, or 0.
Ob_53E440 *Tree_53E440::FindSpace(V_53E440 *p) {
    Ob_53E440 *best = 0;
    Tree_53E440 *n = this;
    while (n) {
        if (n->front && n->back) {
            if (n->plane.GetSignedDistance(p) > 0.0f) n = n->front; else n = n->back;
        } else {
            for (Lst_53E440 *l = n->list; l; l = l->next) {
                PlNode_53E440 *q;
                for (q = l->obj->planes; q; q = q->next)
                    if (q->pl.GetSignedDistance(p) < 0.0f) goto skip;
                if (!best || best->pri < l->obj->pri) best = l->obj;
            skip:;
            }
            n = 0;
        }
    }
    return best;
}
// 53EEB0 Streamer::GetHeader: Returns the address of the 60 byte sample header.
int *C_53EEB0::GetHeader() { return &m8; }
// 545810 Text_CloseArchives: Closes text.flx and misctext.flx and frees the key table.
void Text_CloseArchives() {
    if (g_AE7C48_545810) { delete g_AE7C48_545810; } g_AE7C48_545810 = 0;
#ifdef U9_MODERN
    if (g_AE7C50_545810) (*(void (__thiscall ***)(void *, int))g_AE7C50_545810)[0](g_AE7C50_545810, 3);   // entry 0 of the table knows the size of the elements
    g_AE7C50_545810 = 0;
#else
    if (g_AE7C50_545810) { delete[] g_AE7C50_545810; } g_AE7C50_545810 = 0;
#endif
    if (g_AE7C4C_545810) { delete g_AE7C4C_545810; } g_AE7C4C_545810 = 0;
}
// 546920 CameraMove::CameraMove: Constructor for loading: only the camera, no target.
Io_546920::Io_546920(int x) { m8 = 0; m80 = 0; m0 = x; }
// ---- 53E0C0
// 53E0C0 SpaceTree::Split: Chooses the wall plane that divides the spaces best, puts spaces that cross it on both sides and goes on with the two halves.
void Tree_53E0C0::Split_53E0C0() {
    Pln_53E0C0 best;
    int score = -1;
    back = 0;
    front = 0;
    for (Lst_53E0C0 *l = list; l; l = l->next) {
        for (PlNode_53E0C0 *p = l->obj->planes; p; p = p->next) {
            int nf = 0, nb = 0;
            for (Lst_53E0C0 *m = list; m; m = m->next) {
                int s = m->side(p->pl);
                if (s > 0) nf++;
                else if (s < 0) nb++;
            }
            int mn = nf < nb ? nf : nb;
            if (mn > score) {
                score = mn;
                best = p->pl;
            }
            if (score == count / 2) break;
        }
        if (score == count / 2) break;
    }
    if (score > 0) {
        plane = best;
        front = new Tree_53E0C0;
        front->init();
        back = new Tree_53E0C0;
        back->init();
        while (list) {
            Lst_53E0C0 *nx = list->next;
            int s = list->side(plane);
            if (s == 1) {
                list->next = front->list;
                front->list = list;
                front->count++;
            } else if (s == -1) {
                list->next = back->list;
                back->list = list;
                back->count++;
            } else {
                Lst_53E0C0 *c = new Lst_53E0C0;
                c->obj = list->obj;
                c->n = list->n;
                c->v = new V3_53E0C0[list->n];
                memcpy(c->v, list->v, list->n * sizeof(V3_53E0C0));
                list->next = front->list;
                front->list = list;
                front->count++;
                c->next = back->list;
                back->list = c;
                back->count++;
            }
            list = nx;
        }
        front->Split_53E0C0();
        back->Split_53E0C0();
    }
}
// ---- 53E4F0
// 53E4F0 SpaceTreeEntry::ComputeCorners: Computes the corner points of a space by cutting its wall planes with each other.
void Lst_53E0C0::ComputeCorners(Ob_53E0C0 *o) {
    obj = o;
    v = 0;
    n = 0;
    int cap = 0x40;
    V3_53E0C0 *buf = new V3_53E0C0[0x40];
    for (PlNode_53E0C0 *a = obj->planes; a; a = a->next) {
        for (PlNode_53E0C0 *b = a->next; b; b = b->next) {
            int seen = 0;
            V3_53E0C0 dir = a->pl.n.cross(b->pl.n);
            if (dir.x != 0.0f || dir.y != 0.0f || dir.z != 0.0f) {
                V3_53E0C0 q = a->pl.n.cross(dir);
                V3_53E0C0 p = b->pl.cut(a->pt, a->pt + q);
                int hasLo = 0, hasHi = 0, outLo = 0, outHi = 0;
                float tLo, tHi;
                V3_53E0C0 lo, hi;
                for (PlNode_53E0C0 *c = obj->planes; c; c = c->next) {
                    if (c == b) seen = 1;
                    if (a == c || b == c) continue;
                    V3_53E0C0 h = c->pl.cut(p, p + dir);
                    float t = (h - p).Dot(dir);
                    if (dir.Dot(c->pl.n) < -0.001f) {
                        if (!hasHi || tHi > t) {
                            hi = h;
                            tHi = t;
                            hasHi = 1;
                            if (seen) outHi = 1;
                        }
                    } else if (dir.Dot(c->pl.n) > 0.001f) {
                        if (!hasLo || tLo < t) {
                            lo = h;
                            tLo = t;
                            hasLo = 1;
                            if (seen) outLo = 1;
                        }
                    } else if (!(c->pl.dist(p) > 0.0f)) {
                        hasHi = 0;
                        hasLo = 0;
                        outLo = 0;
                        outHi = 0;
                        break;
                    }
                }
                if (hasHi && hasLo && tHi > tLo) {
                    if (n + 2 > cap) {
                        V3_53E0C0 *nb = new V3_53E0C0[cap * 2];
                        memcpy(nb, buf, cap * sizeof(V3_53E0C0));
                        delete buf;
                        buf = nb;
                        cap *= 2;
                    }
                    if (outLo) buf[n++] = lo;
                    if (outHi) buf[n++] = hi;
                }
            }
        }
    }
    if (n) {
        v = new V3_53E0C0[n];
        memcpy(v, buf, n * sizeof(V3_53E0C0));
    }
    delete buf;
}

/* unused parts of the region (volume) code */
// 53D500 Spaces_KeyToggle: Key handler: switches the space clipping on and off. Unused.
void __fastcall Spaces_KeyToggle(const char *, Ev_D2gb e)
{
    if ((e.flags & 0x20) && !(e.flags & 0x10000)) {
        g_Regs_D2gb->show ^= 1;
        if (g_Regs_D2gb->show & 1) g_Regs_D2gb->show |= 8;
    }
}
// 53D540 Spaces_KeyTogglePortals: Key handler: switches the portal clipping on and off. Unused.
void __fastcall Spaces_KeyTogglePortals(const char *, Ev_D2gb e)
{
    if ((e.flags & 0x20) && !(e.flags & 0x10000)) {
        if (g_Regs_D2gb->show & 1) g_Regs_D2gb->show ^= 8;
    }
}
static inline void delE_D2gb(Edge_D2gb *q) { delete q; }
static inline void delP_D2gb(PNode_D2gb *q)
{
    if (q) {
        while (q->edges) { Edge_D2gb *nx = q->edges->next; delE_D2gb(q->edges); q->edges = nx; }
        delete q;
    }
}
// 53D570 Space::~Space: Frees the walls. Unused, inlined.
void Vol_D2gb::f53d570()
{
    while (planes) { PNode_D2gb *nx = planes->next; delP_D2gb(planes); planes = nx; }
}
// 53D5C0 Space::CopyFrom: Copies name, map, walls and settings of another space. Unused, editor code.
void Vol_D2gb::CopyFrom(const Vol_D2gb *o)
{
    strcpy(name, o->name);
    m20 = o->m20;
    planes = 0;
    PNode_D2gb *p = o->planes;
    PNode_D2gb *prev = 0;
    while (p) {
        PNode_D2gb *n = new PNode_D2gb;
        if (prev) prev->next = n; else planes = n;
        n->CopyFrom(p);
        prev = n;
        p = p->next;
    }
    m28 = o->m28;
    m2c = o->m2c;
    m30 = o->m30;
    m34 = o->m34;
}
// 53DF00 Space::ContainsPoint: Returns 1 if a point is inside all walls. Unused, inlined.
int Vol_D2gb::ContainsPoint(const V3_D2gb &p)
{
    for (PNode_D2gb *n = planes; n; n = n->next)
        if (n->pl.dist(p) < 0.0f) return 0;
    return 1;
}
// 53DF80 SpaceWall::CopyFrom: Copies a wall with all its portals. Unused, editor code.
void PNode_D2gb::CopyFrom(const PNode_D2gb *o)
{
    next = o->next;
    pt = o->pt;
    pl = o->pl;
    edges = 0;
    Edge_D2gb *prev = 0;
    for (Edge_D2gb *e = o->edges; e; e = e->next) {
        Edge_D2gb *n = new Edge_D2gb;
        if (prev) prev->next = n; else edges = n;
        *n = *e;
        prev = n;
    }

}
// 53E0B0 SpaceTree::SpaceTree: Constructor: empty node. Unused, inlined.
void Tree_D2gb::f53e0b0() { back = 0; front = 0; list = 0; count = 0; }
// 53E8C0 SpaceTreeEntry::GetSide: Returns 1 if all corners are in front of a plane, -1 if behind, 0 if it cuts the space. Unused, inlined.
int Lst_D2gb::GetSide(Plane_D2gb *p)
{
    int pos = 0, neg = 0;
    for (int i = 0; i < n; i++) {
        float d = p->dist(v[i]);
        if (d > 0.0f) {
            pos++;
            if (neg > 0) return 0;
        } else if (d < 0.0f) {
            neg++;
            if (pos > 0) return 0;
        }
    }
    return pos > 0 ? 1 : -1;
}
// 53EE60 Streamer::Streamer: Constructor of the base class: not ready, no data. Unused, inlined.
RecBase_D2gb::RecBase_D2gb() { ok = 0; m44 = 0; m48 = 0; m4c = 0; }
// 53EEA0 Streamer::~Streamer: Destructor of the base class, empty. Unused.
RecBase_D2gb::~RecBase_D2gb() {}
// 53F090 MappedStreamer::MappedStreamer: Constructor: remembers archive and record number. Unused, inlined.
RecW_D2gb::RecW_D2gb(void *s, int i) { src = s; idx = i; }
// 53F280 MemoryStreamer::MemoryStreamer: Constructor, only the base. Unused, inlined.
RecM_D2gb::RecM_D2gb() {}
