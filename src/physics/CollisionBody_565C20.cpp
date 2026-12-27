/* Area_565D70: fun_00565d70, fun_00566430, fun_00566530, fun_00566700, fun_00568950, fun_00568eb0, fun_00569100, fun_00569140, fun_00569380, fun_00569920, fun_00569b30 (A14g_sonnet) */
#include "physics/Triangle_565D70.h"
#pragma auto_inline(off)
// 566700 CollisionPair::~CollisionPair: Deletes the contact.
void Edge_5665D0::m566700() { if (c) { delete c; c = 0; } }

// 569100 CollisionContact::DeletingDtor: Frees the face list and, if bit 0 is set, the contact.
Contact_569100 *Contact_569100::DeletingDtor(unsigned char f) { this->~Contact_569100(); if (f & 1) operator delete(this); return this; }

// 569B30 TouchRecord::~TouchRecord: Gives the handle back.
void OwnerNode_569B30::m569b30() { slot.~ElemSlot_565D70(); }

// 566530 CollisionBody::FindPair: Returns the pair with another body or 0.
Edge_5665D0 *Body_565D70::FindPair(Body_565D70 *o) {
    Edge_5665D0 *e = m78;
    while (e) {
        Body_565D70 *a = e->n[0];
        if (a == this && e->n[1] == o) break;
        if (e->n[1] == this && a == o) break;
        e = (this == a) ? e->nx[0] : e->nx[1];
    }
    return e;
}

// 569920 CollisionBody::RemoveTouch: Takes an entry out of the touch list and deletes it.
void Body_565D70::RemoveTouch(OwnerNode_569B30 *n) {
    if (!n) return;
    if (m80 == n) {
        m80 = n->next;
    } else {
        OwnerNode_569B30 *p = m80;
        while (p) {
            if (p->next == n) {
                p->next = n->next;
                break;
            }
            p = p->next;
        }
    }
    n->m569b30();
    operator delete(n);
}

// 566430 CollisionBody::CanCollideWith: Returns 0 if the two bodies never meet: both inactive, same model, or excluded by their type flags.
int Body_565D70::CanCollideWith(Body_565D70 *o) {
    if (!(f4c & 1) && !(o->f4c & 1)) return 0;
    if (m70 == o->m70) return 0;
    Obj_566430 *a = *m70;
    if (!a || (a->w >= 0x200 && !a->IsMovable())) {
        Obj_566430 *b = *o->m70;
        if (b && (g_Tab_566430[b->w].fl & 2)) return 0;
    }
    Obj_566430 *b = *o->m70;
    if (!b || (b->w >= 0x200 && !b->IsMovable())) {
        Obj_566430 *a2 = *m70;
        if (a2 && (g_Tab_566430[a2->w].fl & 2)) return 0;
    }
    Obj_566430 *x = *m70;
    if (x && (g_Tab_566430[x->w].fl & 4)) {
        Obj_566430 *y = *o->m70;
        if (y && (g_Tab_566430[y->w].fl & 4)) return 0;
    }
    return 1;
}

// 565D70 CollisionBody::RefreshPairs: Deletes ended pairs and updates the face lists of the others.
void Body_565D70::RefreshPairs() {
    Edge_5665D0 *e = m78;
    while (e) {
        Contact_569100 *c = e->c;
        if (c) {
            if (c->flags30 & 1) {
                Edge_5665D0 *nx = (this == e->n[0]) ? e->nx[0] : e->nx[1];
                e->Unlink_566750();
                delete e;
                e = nx;
                continue;
            }
            c->UpdateFaces();
        }
        e = (this == e->n[0]) ? e->nx[0] : e->nx[1];
    }
}

// 569380 not named: Empty; the caller passes a speed vector and a flag after a successful move, so a physics start was removed here.
void Body_565D70::m569380(int, int, int, int) {}

// 569140 CollisionBody::TestMove: Puts the model at a position and rotation, tests for collisions and can put it back; returns 1 if free.
int Body_565D70::TestMove(Vec_569140 *pos, Quat_569140 *q, int a3, int a4, int a5) {
    Quat_569140 P;
    Quat_569140 Q;
    Vec_569140 R(*p50->GetPosition());
    Quat_569140 *r = p50->GetRotation();
    Q.w = r->w;
    Q.v.Assign(&r->v);
    P.w = q->w;
    P.v.Assign(&q->v);
    Vec_569140 S(*pos);
    if (a3) {
        Hmtx_569140 M;
        P.ToMatrixTransposed_Copy2(&M);
        Vec_569140 T;
        M.xf(&p50->v108, &T);
        S.Subtract(T);
    }
    p50->SetPosition(&S);
    p50->SetRotation(&P);
    ComputeBounds(&S);
    parts[0].bubble(0);
    parts[1].bubble(1);
    parts[2].bubble(0);
    parts[3].bubble(1);
    Edge_5665D0 *e = m78;
    if (e) do {
        Contact_569100 *c = e->c;
        if (c) {
            if (c->flags30 & 1) {
                Edge_5665D0 *nx = e->GetNextOf(this);
                e->Unlink_566750();
                if (e) e->DeletingDtor(1);
                e = nx;
                continue;
            }
            c->UpdateFaces();
        }
        e = e->GetNextOf(this);
    } while (e);
    int res = TestCollisions(1, a5);
    if (a4) {
        p50->SetPosition(&R);
        p50->SetRotation(&Q);
        ComputeBounds(&R);
        parts[0].bubble(0);
        parts[1].bubble(1);
        parts[2].bubble(0);
        parts[3].bubble(1);
        e = m78;
        if (e) do {
            Contact_569100 *c = e->c;
            if (c) {
                if (c->flags30 & 1) {
                    Edge_5665D0 *nx = (this == e->n[0]) ? e->nx[0] : e->nx[1];
                    e->Unlink_566750();
                    if (e) {
                        if (e->c) {
                            e->c->DeletingDtor(1);
                            e->c = 0;
                        }
                        operator delete(e);
                    }
                    e = nx;
                    continue;
                }
                c->UpdateFaces();
            }
            e = (this == e->n[0]) ? e->nx[0] : e->nx[1];
        } while (e);
    }
    return res;
}

// 568EB0 CollisionBody::FindSupport: Lowers the body by a height for a moment and returns the body it stands on.
Body_565D70 *Body_565D70::FindSupport(float h) {
    if (m0 && m0->w < 0x200) {
        if (f4c & 0x1000) UpdateTouches();
        return m74;
    }
    f4c &= ~0x1000;
    m74 = 0;
    Vec_569140 A(*p50->GetPosition());
    Vec_569140 B(A);
    B.z = B.z - h;
    p50->SetPosition(&B);
    if (this && (void *)this == (void *)m70) {
        if (p50) {
            p50->UpdateRootMatrix();
            p50->UpdateMatrices();
            Vec_569140 *s = m68->GetWorldPosition();
            Vec_569140 C(*s);
            C.x = (float)(int)s->x;
            C.y = (float)(int)s->y;
            C.z = (float)(short)(int)s->z;
            v0xf8.Assign(&C);
            if (!(f4c & 0x40)) ComputeBounds(&C);
            if (f4c & 0x80) PlaceEndpoints();
            ResortEndpoints();
            for (Body_565D70 *b = m6c; b; b = b->m6c) b->SetPosition(b->m68->GetWorldPosition());
        } else {
            ResortEndpoints();
        }
    }
    if (!TestCollisions(1, 0)) {
        for (Edge_5665D0 *e = m78; e; e = (this == e->n[0]) ? e->nx[0] : e->nx[1]) {
            Contact_569100 *c = e->c;
            if (c && (c->flags30 & 2)) {
                m74 = c->b;
                break;
            }
        }
    }
    p50->SetPosition(&A);
    ComputeBounds(&A);
    parts[0].bubble(0);
    parts[1].bubble(1);
    parts[2].bubble(0);
    parts[3].bubble(1);
    Edge_5665D0 *e = m78;
    if (e) do {
        Contact_569100 *c = e->c;
        if (c) {
            if (c->flags30 & 1) {
                Edge_5665D0 *nx = (this == e->n[0]) ? e->nx[0] : e->nx[1];
                e->Unlink_566750();
                if (e) {
                    if (e->c) {
                        e->c->DeletingDtor(1);
                        e->c = 0;
                    }
                    operator delete(e);
                }
                e = nx;
                continue;
            }
            c->UpdateFaces();
        }
        e = (this == e->n[0]) ? e->nx[0] : e->nx[1];
    } while (e);
    return m74;
}

// 568950 CollisionBody::TestCollisions: Returns 1 if the body at its present place touches nothing solid and is inside the map; can note all touched objects.
int Body_565D70::TestCollisions(int a1, int a2) {
    if (!this) return 1;
    if (a2 && m80) {
        for (OwnerNode_569B30 *n = m80; n; n = n->next) n->flags8 &= ~1u;
    }
    int ok = 1;
    Eng_568950 *eng;
    Edge_5665D0 *e;
    if (this == (Body_565D70 *)m70 && m6c) {
        for (Body_565D70 *b = m6c; b; b = b->m6c) {
            if (!b->TestCollisions(a1, a2)) {
                ok = 0;
                if (!a2) goto ret0;
            }
        }
    }
    p50->UpdateRootMatrix();
    p50->UpdateMatrices();
    if (!g_sys_568950->ActivateCollisionInRect(parts[0].x >> 1, parts[1].x >> 1, parts[2].x >> 1, parts[3].x >> 1, 0)) return 0;
    if (!(f4c & 1)) f4c |= 0x20001;
    if (f4c & 0x20000) {
        if (f4c & 4) {
            parts[1].x = -3;
            parts[2].x = -2;
            parts[0].x = -3;
            parts[3].x = -2;
            parts[0].bubble(0);
            parts[1].bubble(1);
            parts[2].bubble(0);
            parts[3].bubble(1);
            RefreshPairs();
            p50->vbc.Assign(m68->GetWorldPosition());
            VC_568950 C(*m68->GetWorldPosition());
            v0xf8.Assign(&C.v);
            if (!(f4c & 0x40)) ComputeBounds(&C.v);
            if (f4c & 0x80) PlaceEndpoints();
            parts[0].bubble(0);
            parts[1].bubble(1);
            parts[2].bubble(0);
            parts[3].bubble(1);
            RefreshPairs();
            f4c = (f4c & 0xfffdffff) | 0x40000;
        } else {
            {
            VC_568950 C(Vec_569140(0.0f, 0.0f, 0.0f));
            v0xf8.Assign(&C.v);
            if (!(f4c & 0x40)) ComputeBounds(&C.v);
            if (f4c & 0x80) PlaceEndpoints();
            }
            parts[0].bubble(0);
            parts[1].bubble(1);
            parts[2].bubble(0);
            parts[3].bubble(1);
            RefreshPairs();
            p50->UpdateRootMatrix();
            p50->UpdateMatrices();
            {
            VC_568950 D(*m68->GetWorldPosition());
            v0xf8.Assign(&D.v);
            if (!(f4c & 0x40)) ComputeBounds(&D.v);
            if (f4c & 0x80) PlaceEndpoints();
            }
            ResortEndpoints();
            f4c = (f4c & 0xfffdffff) | 0x40000;
        }
    } else if (f4c & 4) {
        p50->vbc.Assign(m68->GetWorldPosition());
    }
    eng = *g_eng_568950;
    if (eng && !(g_flag_568950 == 1 && (eng->fb8 & 2)) && m68) {
        Vec_569140 *p;
        if (m68->GetWorldPosition()->x < 0.0f || m68->GetWorldPosition()->y < 0.0f || ((p = m68->GetWorldPosition()), (float)(eng->f30 << 7) <= p->x) || ((p = m68->GetWorldPosition()), (float)(eng->f2c << 7) <= p->y)) {
ret0:
            return 0;
        }
    }
    e = m78;
    if (m68) m68->TransformPoints();
    while (e) {
        if (!(e->c->flags30 & 1)) {
            Body_565D70 *o = (this == e->n[0]) ? e->n[1] : e->n[0];
            g_cnt_568950++;
            if (parts[1].x >= o->parts[3].x || parts[3].x <= o->parts[1].x || parts[0].x >= o->parts[2].x || parts[2].x <= o->parts[0].x) {
                if (!(e->c->flags30 & 0x20)) e->c->flags30 |= 1;
            }
        }
        if (e->c->flags30 & 1) {
            Edge_5665D0 *nx = (this == e->n[0]) ? e->nx[0] : e->nx[1];
            e->Unlink_566750();
            if (e) {
                Contact_569100 *c = e->c;
                if (c) {
                    c->m56b400();
                    operator delete(c);
                    e->c = 0;
                }
                operator delete(e);
            }
            e = nx;
            continue;
        }
        Body_565D70 *o2 = (this == e->n[0]) ? e->n[1] : e->n[0];
        if (o2->m68) o2->m68->TransformPoints();
        Contact_569100 *c = e->c;
        if (c) {
            if (c->Test_56CB10(a2)) {
                ok = 0;
                { Obj_566430 *ob = *o2->m70; if (ob && ob->w == m84) f4c |= 0x80000; }
                if (!a2) goto done;
            }
        }
        e = (this == e->n[0]) ? e->nx[0] : e->nx[1];
    }
done:
    return ok;
}
__inline void unlink_565c20(Body_565D70 *self)
{
    self->parts[0].bubble(0);
    self->parts[1].bubble(1);
    self->parts[2].bubble(0);
    self->parts[3].bubble(1);
    Edge_5665D0 *e = self->m78;
    while (e) {
        if (e->c) {
            if (e->c->flags30 & 1) {
                Edge_5665D0 *nx = self == e->n[0] ? e->nx[0] : e->nx[1];
                e->Unlink_566750();
                delete e;
                e = nx;
                continue;
            }
            e->c->UpdateFaces();
        }
        e = self == e->n[0] ? e->nx[0] : e->nx[1];
    }
}
// 565C20 CollisionBody::SetPosition: Computes the bounds of one body at a position and refreshes lists and pairs.
void Body_565D70::SetPosition(Vec_569140 *src)
{
    if (this) {
        VC_568950 v(*src);
        v0xf8.Assign(&v.v);
        if (!(f4c & 0x40))
            ComputeBounds(&v.v);
        if (f4c & 0x80)
            PlaceEndpoints();
        unlink_565c20(this);
    }
}
// 566360 CollisionBody::ResortEndpoints: Moves the four ends to their right places and refreshes the pairs.
void Body_565D70::ResortEndpoints()
{
    parts[0].bubble(0);
    parts[1].bubble(1);
    parts[2].bubble(0);
    parts[3].bubble(1);
    Edge_5665D0 *e = m78;
    while (e) {
        if (e->c) {
            if (e->c->flags30 & 1) {
                Edge_5665D0 *nx = this == e->n[0] ? e->nx[0] : e->nx[1];
                e->Unlink_566750();
                delete e;
                e = nx;
                continue;
            }
            e->c->UpdateFaces();
        }
        e = this == e->n[0] ? e->nx[0] : e->nx[1];
    }
}
#define IDX(h) (((h)->v == 0) ? (h)->slow() : (h)->v)
typedef int zq0_;
typedef int zq1_;
// 569390 CollisionBody::TestMoveAndRemember: As TestMove; if blocked, stores the blocked position and rotation in the body.
int Body_565D70::TestMoveAndRemember(Vec_569140 *pos, Quat_569140 *q, int a3, int a4) {
    Quat_569140 P;
    Quat_569140 Q;
    Vec_569140 R(*p50->GetPosition());
    Quat_569140 *r = p50->GetRotation();
    Q.w = r->w;
    Q.v.Assign(&r->v);
    P.w = q->w;
    Vec_569140 *qv = &q->v;
    P.v.Assign(qv);
    Vec_569140 S(*pos);
    Vec_569140 T2;
    if (a3) {
        Hmtx_569140 M;
        QC_569390 P2(*q);
        P2.ToMatrixTransposed_Copy2(&M);
        M.xf(&p50->v108, &T2);
        S.Subtract(T2);
    }
    Vec_569140 D = S - R;
    Rec_569390 *a = (Rec_569390 *)(m58 + IDX(m54));
    Rec_569390 *b = (Rec_569390 *)(m58 + IDX(m54));
    if (D.Dot(D) > a->f14 * b->f14) {
            T2.Assign(&((Rec_569390 *)(m58 + IDX(m54)))->v8);
        p50->SetPosition(&S);
        p50->SetRotation(&P);
        Vec_569140 X;
            X.Assign(&((Rec_569390 *)(IDX(m54) + *(char * volatile *)&m58))->v8);
    } else {
        p50->SetPosition(&S);
        p50->SetRotation(&P);
    }
    ComputeBounds(&S);
    parts[0].bubble(0);
    parts[1].bubble(1);
    parts[2].bubble(0);
    parts[3].bubble(1);
    Edge_5665D0 *e = m78;
    if (e) do {
        Contact_569100 *c = e->c;
        if (c) {
            if (c->flags30 & 1) {
                Edge_5665D0 *nx = e->GetNextOf(this);
                e->Unlink_566750();
                if (e) e->DeletingDtor(1);
                e = nx;
                continue;
            }
            c->UpdateFaces();
        }
        e = e->GetNextOf(this);
    } while (e);
    int res = TestCollisions(1, a4);
    if (a4) {
        p50->SetPosition(&R);
        p50->SetRotation(&Q);
        ComputeBounds(&R);
        parts[0].bubble(0);
        parts[1].bubble(1);
        parts[2].bubble(0);
        parts[3].bubble(1);
        e = m78;
        if (e) do {
            Contact_569100 *c = e->c;
            if (c) {
                if (c->flags30 & 1) {
                    Edge_5665D0 *nx = e->GetNextOf(this);
                    e->Unlink_566750();
                    if (e) e->DeletingDtor(1);
                    e = nx;
                    continue;
                }
                c->UpdateFaces();
            }
            e = e->GetNextOf(this);
        } while (e);
    }
    if (!res) {
        v0xdc.Assign(pos);
        w0xe8 = q->w;
        v0xec.Assign(qv);
    }
    return res;
}
