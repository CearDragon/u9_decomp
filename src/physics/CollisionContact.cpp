#include "physics/Triangle_56ABA0.h"
#include "physics/CollisionContact_56B400.h"

// 56B3A0 CollisionContact::Init: Clears the last hit and the face list; marks a pair of the same model.
void Ct_56B3A0::Init_56B3A0()
{
    int i;
    Ms_56B5F0 *volatile t;
    f40 = 0;
    f38 = 0;
    f44 = 0;
    f3c = 0;
    f30 = 0;
    if (a->m70 == b->m70) f30 = 0x20;
    for (i = 0; i < 4; i++) {
        if (b->m68) t = b->m68->fac; else t = 0;
        w[i] = 0;
    }
    list = 0;
}
// 56B4F0 CollisionContact::AddFace: Adds a face to the list unless it is there.
void Ct_56B3A0::AddFace(int k, int v, int fl)
{
    ListEl_56B4F0 *p = list;
    while (p && p->a != k) p = p->next;
    if (!p) {
        p = (ListEl_56B4F0 *)operator new(0x10);
        p->b = v;
        p->a = k;
        p->c = fl != 0;
        p->next = list;
        list = p;
    }
}
// 56B540 Triangle_OverlapsCoplanar: Returns 1 if two triangles in one plane overlap, by cutting one with the other.
int __fastcall Triangle_OverlapsCoplanar(Idx_56B540 *a, Ent_56B540 *t1, Idx_56B540 *b, Ent_56B540 *t2)
{
    Poly_56B540 p1, p2;
    int k;
    p1.n = 3;
    for (k = 0; k < 3; k++) p1.v[k] = V3_56ABA0(t1[a[k].i].p);
    p2.n = 3;
    for (k = 0; k < 3; k++) p2.v[k] = V3_56ABA0(t2[b[k].i].p);
    p1.ClipToPolygon(&p2);
    return p1.n > 0;
}

/* 56B400: destructor, frees the list at +0x34 (O12e) */
// 56B400 CollisionContact::~CollisionContact: Frees the list of faces.
Ls_56B400::~Ls_56B400() { while (head) { Nd_56B400 *n = head->next; delete head; head = n; } }
