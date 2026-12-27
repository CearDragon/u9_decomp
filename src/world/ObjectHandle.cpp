#include "world/ObjectHandle_40E0B0.h"
#include "activity/ActivityReadBook_408780.h"
#include "movement/HumanoidMoveCon_4BB490_2.h"
#include "world/ObjectHandle_44CF80.h"
#include "world/ObjectHandle_4C3C10.h"
#include "world/ObjectHandle_4C3EA0.h"
#include "world/ObjectHandle_4C4660.h"
#include "world/ObjectHandle_4C48B0.h"
#include "world/ObjectHandle_4C4F10.h"
#if U9_VER < 119
#include "u9assert.h"
#endif

struct ElemSlot_RCP {
    int v;
    void Release(int);
    ~ElemSlot_RCP();
};
// 401DE0 ObjectHandle::~ObjectHandle: Destructor of a counted object handle; gives the reference back.
ElemSlot_RCP::~ElemSlot_RCP() {
    Release(v);
    v = 0;
}

// 408870 ObjectHandle::ObjectHandle: Copy constructor; takes one more reference to the same object.
ElemSlot_O12a::ElemSlot_O12a(const ElemSlot_O12a &o) { v = o.v; AddReference(v); }

/* ActivityReadBook: fun_00408f90 (Z13d_sonnet) */
// 408BA0 ObjectHandle::Get: Marks the handle as used and returns the object behind it.
Obj_ReadBook *Slot_ReadBook::obj() {
    AssertValid();
    return g_Recs[v].id;
}

// 40E0B0 ObjectHandle::GetNoTouch: Returns the object behind the handle without the extra call.
Obj_O12a *ElemSlot_O12a::GetNoTouch() { return g_Recs_O12a[v].id; }

/* Pk_N2i: fun_004c2d30, fun_004c3b90, fun_004c4750, fun_004c60a0, fun_004c60f0 (N2i_sonnet) */
struct T_4C2D30 { char _0[0x14]; unsigned f14; };
// 4C2D30 ObjectArray_RemoveDeleted: Takes the concealed or deleted objects out of an array; returns the new count.
int __fastcall ObjectArray_RemoveDeleted(T_4C2D30 **p, int n)
{
    for (int i = 0; i < n; i++) {
        if ((p[i]->f14 & 0x40100) == 0x40100) {
            p[i] = p[--n];
            i--;
        }
    }
    return n;
}

struct Sub_4C3B90 { void SetProperty(void *, int, int); };
struct Map_4C3B90 { char _0[0xd0]; Sub_4C3B90 *reg; };
struct Rec_4C3B90 { int ref; int map; void *obj; };
extern Rec_4C3B90 *g_Recs_4C3B90;
extern int g_H4_4C3B90;
extern int g_H8_4C3B90;
extern Map_4C3B90 *g_Maps_4C3B90[];
struct ES_4C3B90 { void Release(int); };
// 4C3B90 ObjectHandle::Release: Takes one reference away; at 0 the entry becomes free and the object loses its handle property.
void ES_4C3B90::Release(int h)
{
    if (h) {
        Rec_4C3B90 *r = &g_Recs_4C3B90[h];
        if (r->ref > 0 && r->map != -1) {
            r->ref--;
            if (g_H8_4C3B90 == 0 && r->ref == 0) {
                if (r->obj) {
                    g_Maps_4C3B90[r->map]->reg->SetProperty(r->obj, 4, 0);
                }
                r->obj = 0;
                r->map = -1;
                r->ref = g_H4_4C3B90;
                g_H4_4C3B90 = h;
            }
        }
    }
}

struct ES_4C4750 {
    int v;
    Obj_4C4750 *obj() { return g_Recs_4C4750[v].id; }
    Reg_4C4750 *reg() { return v && obj() ? g_Maps_4C4750[g_Recs_4C4750[v].b]->reg : 0; }
    int op4750(short a, int b);
};
// 4C4750 ObjectHandle::SetAppearanceNumber: Changes the look of the object and rebuilds the model if it is drawn.
int ES_4C4750::op4750(short a, int b)
{
    Obj_4C4750 *o = obj();
    if (!(o->f14 & 0x10)) { o->SetAppearanceNumber(a); return 1; }
    if (!b) reg()->ChangeAppearance(o, a, 0); else reg()->ChangeAppearance(o, a, 0);
    return 1;
}

struct Rec_4C60A0 { int ref; int map; void *obj; };
extern Rec_4C60A0 *g_Recs_4C60A0;
struct ES_4C60A0 { void AddReference(int); };
// 4C60A0 ObjectHandle::AddReference: Counts one more reference to the same object.
void ES_4C60A0::AddReference(int h)
{
    g_Recs_4C60A0[h].ref++;
}

struct Obj_4C60F0 { char _0[0xa]; unsigned short w0a; char _c[8]; unsigned f14; Obj_4C60F0 *GetOutermostOwner(); };
struct Reg_4C60F0 { int GetProperty(Obj_4C60F0 *, int); };
struct Store_4C60F0 { char _0[0xd0]; Reg_4C60F0 *reg; };
struct Rec12_4C60F0 { int a, b; Obj_4C60F0 *id; };
struct Npc_4C60F0 { char _p[0x48]; unsigned f48; char _q[0x13c - 0x4c]; };
extern Rec12_4C60F0 *g_Recs_4C60F0;
extern Store_4C60F0 *g_Maps_4C60F0[];
extern Store_4C60F0 *g_Uniq_4C60F0;
extern Npc_4C60F0 *g_Npc_4C60F0;
struct ES_4C60F0 {
    int v;
    Reg_4C60F0 *reg() { return v && g_Recs_4C60F0[v].id ? g_Maps_4C60F0[g_Recs_4C60F0[v].b]->reg : 0; }
    Npc_4C60F0 *key();
};
// 4C60F0 ObjectHandle::GetNpcRecord: Returns the NPC record of the object.
Npc_4C60F0 *ES_4C60F0::key()
{
    Obj_4C60F0 *o = g_Recs_4C60F0[v].id;
    if (o->w0a >= 0x200) {
        Obj_4C60F0 *p = o->GetOutermostOwner();
        unsigned short id = p->w0a;
        int r;
        if ((o->f14 & 0x200) && id < 0x200 && !(g_Npc_4C60F0[id].f48 & 0x800))
            r = g_Uniq_4C60F0->reg->GetProperty(o, 0x59);
        else
            r = reg()->GetProperty(o, 0x59);
        if (r)
            return g_Npc_4C60F0 + 0xd7;
        return g_Npc_4C60F0 + 0xde;
    }
    return &g_Npc_4C60F0[o->w0a];
}
// 4BF4C0 GameObject::GetInventoryPosition: Returns the place of a contained object in the inventory window.
void C_4BF4C0::GetInventoryPosition(int *a, int *b) { *a = x; *b = y; }
// 4BF4E0 GameObject::SetInventoryPosition: Stores the place of a contained object in the inventory window.
void C_4BF4E0::SetInventoryPosition(short a, short b) { x = a; y = b; }
// 4BFBB0 GameObject::FindReachablePositionUnrotated: Tests a move to a point with the present rotation; returns 1 if the way is free, else gives back the start place.
int C_4BFBB0::FindReachablePositionUnrotated(float *p, Set_4BFBB0 *out) {
    S_4BFBB0 tmp;
    S_4BFBB0 *g = GetRotation(&tmp);
    A_4BFBB0 a(p);
    S_4BFBB0 b = *g;
    int r = FindReachablePosition(&a, &b);
    if (!r && out) out->Set(&a.x);
    return r;
}
// 4C12D0 GameObject::SetScale: Sets the scale of the drawn model for three axes and, if asked, stores it in the properties 0x49 to 0x4B.
void Node_4C12D0::SetScale(V3_4C12D0 *v, int flag) {
    if (flags14 & 0x10) {
        if (flag && g_850220_4C12D0 == 1) {
            int x = (int)(v->x * 100.0f - -0.5f);
            int y = (int)(v->y * 100.0f - -0.5f);
            int z = (int)(v->z * 100.0f - -0.5f);
            setProp(0x49, x);
            setProp(0x4a, y);
            setProp(0x4b, z);
        }
        Hd_4C12D0 *h = g_root_4C12D0->s64->reg->GetSlot(this);
        Ent_4C12D0 *e = h->GetAppearance(this);
        e->SetScale(*v);
        OwnRef_4C12D0 *o = g_reg_4C12D0->FindSlot(this);
        if (o && o->a0) o->a0->UpdateFromModel();
    }
}

#if U9_VER < 118
// 1.07: written into Acquire; takes a free entry without a test whether one is left
extern int g_H4_4C3B90;
static inline int AddReference_4C3910(Obj_4C3910 *o, Own_4C3910 *own)
{
    if (o == 0) return 0;
    int idx = own->GetProperty(o, 4);
    if (idx == 0) {
        idx = g_H4_4C3B90;
        g_H4_4C3B90 = g_Recs_4C3910[idx].a;
        g_Recs_4C3910[idx].a = 1;
        g_Recs_4C3910[idx].id = o;
        g_Recs_4C3910[idx].b = own->f58;
        own->SetProperty(o, 4, idx);
    } else {
        g_Recs_4C3910[idx].a++;
    }
    return idx;
}
#define HandleTable_AddReference AddReference_4C3910
#endif
// 4C3910 ObjectHandle::Acquire: Returns the handle number for an object and counts one reference; finds out in which store the object is.
int Slot_4C3910::Acquire(Obj_4C3910 *o)
{
    if (o == 0) return 0;
    if ((o->f14 & 0x200) && o->IsInNpcInventory()) return HandleTable_AddReference(o, g_Store_4C3910->own);
    if (g_Reg_4C3910 == 0 && o->w0a < 0x200) {
        Npc_4C3910 *n = o->GetNpcRecord_4BF6A0();
        if (n->f0 != 0) {
            Reg_4C3910 *k = g_Kinds_4C3910[n->f58];
            if (k) return HandleTable_AddReference(o, k->own);
        }
    }
    return HandleTable_AddReference(o, g_Reg_4C3910);
}
#undef HandleTable_AddReference
// 4C3780 ObjectHandle::AssignFromNpc: Makes the handle point to the object of an NPC record.
Slot_4C3910 *Slot_4C3910::AssignFromNpc(Src_4C3780 *s)
{
    int i = v;
    if (i != 0) {
        Rec12_4C3910 *r = &g_Recs_4C3910[i];
        if (r->a > 0 && r->b != -1) {
            r->a--;
            if (g_Hold_4C3910 == 0 && r->a == 0) {
                if (r->id) g_Kinds_4C3910[r->b]->own->SetProperty(r->id, 4, 0);
                r->id = 0;
                r->b = -1;
                r->a = g_Free_4C3910;
                g_Free_4C3910 = i;
            }
        }
    }
    v = Acquire(s->GetObject_4F1D90());
    return this;
}
// 4C4210 ObjectHandle::Destroy: Deletes the object with its contents.
int Slot_4C3910::Destroy_4C4210()
{
    if (!live()) return 0;
    ownl()->DeleteObject_4C65B0(obj(), 1);
    return 1;
}

// 4C3C10 ObjectHandle::MoveTo: Moves the object to a point with its present rotation; can test for collisions first.
int Slot_4C3C10::MoveTo_4C3C10(P3_4C3C10 *p, int k)
{
    Q_4C3C10 q;
    return MoveToRotated(p, g_Recs_4C3C10[v].id->GetRotation(&q), k);
}
// 4C3C50 ObjectHandle::MoveToRotated: Moves the object to a point and rotation; with the test flag it is put back and 0 returned if the place is blocked.
int Slot_4C3C10::MoveToRotated(P3_4C3C10 *p, Q_4C3C10 *q, int k)
{
    Obj_4C3C10 *o = g_Recs_4C3C10[v].id;
    if (o != 0) {
    if (k && (o->f14 & 2)) {
        P3_4C3C10 p0 = o->GetPosition();
        Q_4C3C10 q0;
        o->GetRotation(&q0);
        if (!o->TestPositionAndRotation(p, q, 1)) {
            store()->UnlinkObject(o);
            store()->vf004(&p0, &q0);
            return 0;
        }
    } else {
        Hold_4C3C10 *h = store()->FindSlot(o);
        if (h && h->body && !(h->body->f4c & 1)) {
            V3_4C3C10 d;
            h->body->SetPosition(d.set0(0, 0, 0));
            h->body->f4c |= 1;
            h->body->InsertInSpace();
            d.Vector3(*p);
            h->body->ComputeBounds(&d);
            h->body->ResortEndpoints();
        }
    }
    store()->UnlinkObject(o);
    store()->vf004(p, q);
    return 1;
    }
    return 0;
}
// 4C3E40 ObjectHandle::MoveOrPushTo: Moves the object to a point with its present rotation if the way is free, else gives it a push in that direction.
int Slot_4C3C10::MoveOrPushTo(P3_4C3C10 *p, float t, int k)
{
    Obj_4C3C10 *o = g_Recs_4C3C10[v].id;
    if (o != 0 && (o->f14 & 1) == 0) {
        Q_4C3C10 q;
        return MoveOrPushToRotated(p, o->GetRotation(&q), t, k, 0);
    }
    return 0;
}
// 4C42E0 ObjectHandle::FindFreePath: Finds how much of a move is free, by a sphere cast and then by halving; returns the free part.
int Slot_4C3C10::FindFreePath(V3_4C3C10 *a0, Q_4C3C10 *a1, float *a2, int a3, float eps, int a5)
{
    if (!live()) return 0;
    Obj_4C3C10 *o = g_Recs_4C3C10[v].id;
    int f;
    if (g_Flag_4C3C10 == 0) f = o->f14 & 2;
    else f = o->IsSolidItem();
    if (f == 0) return 1;
    Hold_4C3C10 *h = hold(o);
    Body_4C3C10 *b = h == 0 ? 0 : h->GetOrCreateBody(0);
    if (b == 0 || b->f50 == 0) return 0;
    V3_4C3C10 P(*b->f50->GetPosition());
    Q_4C3C10 q = *b->f50->GetRotation();
    V3_4C3C10 cur = b->GetCenterOfMass();
    if (a3) P = cur;
    V3_4C3C10 d = *a0 - P;
    V3_4C3C10 T(*b->f50->GetWorldCenter());
    if (b->CastSphere(&V3_4C3C10(), T, T + d, 0.0f, a5 ? 0x20 : 0) < 1.0f) {
        *a0 = P;
        a1->w = q.w;
        a1->v = q.v;
        return 0;
    }
    if (b->TestMove(a0, a1, a3, 1, a5)) return 1;
    if (*a2 > 0.0f) {
        V3_4C3C10 e = *a0 - P;
        QZ_4C3C10 q2;
        V3_4C3C10 w;
        *a0 = P;
        a1->w = q.w;
        a1->v = q.v;
        float pos = *a2 * 0.5f;
        float t0 = *a2;
        float half = pos;
        *a2 = 0.0f;
        if (pos > eps) {
            do {
                T = P + *e.Times(&w, pos / t0);
                q2.w = q.w;
                q2.v = q.v;
                half *= 0.5f;
                if (b->TestMove(&T, (Q_4C3C10 *)&q2, a3, 1, 0)) {
                    *a0 = T;
                    a1->w = q2.w;
                    a1->v = q2.v;
                    *a2 = pos;
                    pos = half + pos;
                } else pos = pos - half;
            } while (half > eps);
        }
        return 0;
    }
    *a0 = P;
    a1->w = q.w;
    a1->v = q.v;
    return 0;
}
// 4C3EA0 ObjectHandle::MoveOrPushToRotated: Moves the object to a point and rotation if the way is free; else to the last free place, with a speed towards the point (-1 = random).
int Slot_4C3C10::MoveOrPushToRotated(P3_4C3C10 *a0, Q_4C3C10 *a1, float a2, int a3, V3_4C3C10 *a4)
{
    if (a2 != -1.0f) a2 = a2 * 1000.0f;
    Obj_4C3C10 *o = g_Recs_4C3C10[v].id;
    if (o != 0 && (o->f14 & 1) == 0) {
        V3_4C3C10 D = *V3_4C3C10().Vector3(*a0) - V3_4C3C10(o->GetPosition());
        float len = D.GetLength();
        if (a2 == -1.0f) { float t = (float)g_Rand_4C3C10 * 1.5258789e-05f; a2 = t * len; }
        float ratio;
        if (a2 == 0.0f) ratio = 1.0f;
        else ratio = len / a2;
        V3_4C3C10 B;
        B.Vector3(*a0);
        Q_4C3C10 pair2 = *a1;
        int r = FindFreePath(&B, &pair2, &ratio, 0, 0.01f, 1);
        Hold_4C3C10 *h = store()->FindSlot(o);
        Body_4C3C10 *body = h == 0 ? 0 : h->body;
        if (body) {
            int f80 = body->f80;
            V3_4C3C10 X;
            {
                V3_4C3C10 C(*a0);
                body->CastSphere(&X, body->GetCenterOfMass(), C, 1.0f, 0x20);
            }
            if (a4 && (float)a0->x != X.x && (float)a0->y != X.y && (float)a0->z != X.z) {
                *a4 = X;
                r = 0;
            }
            if (r != 0) goto fin;
            if (body->f80 == f80) {
                store()->UnlinkObject(o);
                {
                    P3_4C3C10 p(&B.x);
                    store()->vf004(&p, &pair2);
                }
                {
                    V3_4C3C10 *pv;
                                        V3_4C3C10 S;
                    if (len == 0.0f) pv = &V3_4C3C10(0, 0, 0);
                    else pv = D.Times(&S, a2 / len);
                    body->f569380(*pv, (~a3) & 1);
                }
            }
        }
        if (r != 0) {
fin:
            {
                P3_4C3C10 p(&B.x);
                return MoveToRotated(&p, &pair2, 1) != 0;
            }
        }
    }
    return 0;
}

// 4C60C0 ObjectHandle::IsOnCurrentMap: Returns 1 if the object is on the map that is shown now.
int Slot_4C3EA0::IsOnCurrentMap()
{
    if (g_Reg_4C3EA0 == 0 || g_Recs_4C3EA0[v].b != g_Reg_4C3EA0->f58) return 0;
    return 1;
}
// 4C41D0 ObjectHandle::RotateTo: Turns the object at its place through a normal move.
#ifdef U9_MODERN
int Slot_4C3EA0::RotateTo(int a, int b)
#else
void Slot_4C3EA0::RotateTo(int a, int b)
#endif
{
#ifdef U9_MODERN
    return MoveToRotated(&g_Recs_4C3EA0[v].id->GetPosition(), a, b);
#else
    MoveToRotated(&g_Recs_4C3EA0[v].id->GetPosition(), a, b);
#endif
}

// D2a: unused methods of the record handle, 0x4C4660..0x4C5850
// 4C4660 not named: Only called by unused code: copies the height limit (+48) of another object's collision body into the physics record of this one.
void Slot_D2a::f4c4660(const Slot_D2a &o)
{
    Nd_SlD2a *a = g_recs_SlD2a[v].obj;
    Nd_SlD2a *b = g_recs_SlD2a[o.v].obj;
    if (a == 0 || b == 0) return;
    Hold_SlD2a *ha = reg()->FindSlot(a);
    Hold_SlD2a *hb = reg()->FindSlot(b);
    if (ha && hb) {
        Body_SlD2a *ba = ha->body;
        Body_SlD2a *bb = hb->body;
        if (ba && bb) {
            int k = bb->f48;
            if (ba->f7c == 0) {
                GetStore()->ApplyImpulse(a, V3_SlD2a(0, 0, 0), V3_SlD2a(0, 0, 0));
                if (ba->f7c == 0) return;
            }
            ba->f7c->f48 = k;
        }
    }
}
// 4C47D0 ObjectHandle::MoveIntoContainer: Unused. Puts the object into another one.
void Slot_D2a::MoveIntoContainer(Nd_SlD2a *to, int a)
{
    if (obj()->flags14 & 0x200) {
        P3_SlD2a t;
        Nd_SlD2a *n = to->GetOutermostOwner();
        P3_SlD2a *p = n->GetPosition(&t);
        Rec_SlD2a *r = &g_recs_SlD2a[v];
        Nd_SlD2a *o = r->obj;
        if (o->flags14 & 0x200) {
            Reg_SlD2a *g;
            if (v == 0 || o == 0)
                g = 0;
            else
                g = g_maps_SlD2a[r->map]->mgr;
            g->RemoveFromContainer(o, 1, 1);
            Q_SlD2a q;
            MoveToRotated(p, obj()->GetRotation(&q), 1);
        }
    }
    reg()->AddToContainer(to, obj(), a, 1);
}
// 4C4980 ObjectHandle::PlaceNearSelf: Unused. Looks for a free place around the present one.
void Slot_D2a::PlaceNearSelf()
{
    P3_SlD2a t;
    PlaceNearPoint(obj()->GetPosition(&t));
}
static inline P3_SlD2a sub_SlD2a(const P3_SlD2a &a, const P3_SlD2a &b) { return P3_SlD2a(a.x - b.x, a.y - b.y, a.z - b.z); }
// 4C4BD0 ObjectHandle::PlaceAlongLine: Puts the object at the first free place on a line, in steps of 8 units.
int Slot_D2a::PlaceAlongLine(P3_SlD2a *from, P3_SlD2a *to, int n)
{
    P3_SlD2a p = *from;
    Q_SlD2a q;
    obj()->GetRotation(&q);
    if (MoveToRotated(&p, &q, 1)) return 1;
    V3_SlD2a d(sub_SlD2a(*to, p));
    float l = d.GetLength();
    d.div(l);
    d.Scale(8.0f);
    int i = 0;
    V3_SlD2a pos(p);
    for (; i < n; i++) {
        pos += d;
        p.SetFromFloats(&pos.x);
        if (MoveToRotated(&p, &q, 1)) return 1;
    }
    return 0;
}
// 4C4D10 ObjectHandle::GetPointAlongLine: Returns a point at a distance on the way to another point.
P3_SlD2a Slot_D2a::GetPointAlongLine(P3_SlD2a *from, P3_SlD2a *to, int n)
{
    P3_SlD2a p = *from;
    V3_SlD2a d(sub_SlD2a(*to, p));
    float l = d.GetLength();
    d.div(l);
    d.Scale((float)n);
    V3_SlD2a pos(p);
    pos += d;
    p.SetFromFloats(&pos.x);
    return p;
}
// 4C5590 ObjectHandle::MarkDeleted: Unused. Sets the flags for concealed and deleted instead of removing the object.
void Slot_D2a::MarkDeleted()
{
    Reg_SlD2a *r = reg();
    P3_SlD2a p;
    obj()->GetPosition(&p);
    if (obj()->flags14 & 0x10) r->DestroyInstance(obj(), 0);
    obj()->AddFlags(0x40100);
    r->UnlinkObject(obj());
    r->vf004(&p, 0);
}
// 4C5850 ObjectHandle::SetEnchantSpell: Unused. Stores the spell number of an enchanted item.
void Slot_D2a::SetEnchantSpell(int a)
{
    unsigned short n = (unsigned short)get(0x14);
    set(0x14, (a << 16) | n);
}

/* Area_4C48B0: fun_004c48b0, fun_004c4930, fun_004c49b0, fun_004c53a0, fun_004c5cd0 (A6a_sonnet) */
// 4C4930 ObjectHandle::ChangeQuantity: Adds to or takes from the amount of a stack; at 0 the object is deleted.
#ifdef U9_MODERN
int Slot_4C48B0::ChangeQuantity(int a)
#else
void Slot_4C48B0::ChangeQuantity(int a)
#endif
{
    Rec_4C48B0 *r = &g_Recs_4C48B0[v];
    Obj_4C48B0 *o = r->obj;
    Reg_4C48B0 *g;
    if (v == 0 || o == 0)
        g = 0;
    else
        g = g_maps_4C48B0[r->map]->mgr;
#ifdef U9_MODERN
    return g->ChangeQuantity(o, a);
#else
    g->ChangeQuantity(o, a);
#endif
}
// 4C5CD0 ObjectHandle::SetRotation: Turns the object at once, without a test.
void Slot_4C48B0::SetRotation(int a)
{
    Rec_4C48B0 *r = &g_Recs_4C48B0[v];
    Obj_4C48B0 *o = r->obj;
    Reg_4C48B0 *g;
    if (v == 0 || o == 0)
        g = 0;
    else
        g = g_maps_4C48B0[r->map]->mgr;
    g->SetObjectRotation(o, a);
}
// 4C48B0 ObjectHandle::DropFromContainerAt: Takes the object out of its container and places it at a point. No direct callers.
void Slot_4C48B0::DropFromContainerAt(P_4C49B0 *a)
{
    Rec_4C48B0 *r = &g_Recs_4C48B0[v];
    Obj_4C48B0 *o = r->obj;
    if (o->flags14 & 0x200) {
        Reg_4C48B0 *g;
        if (v == 0 || o == 0)
            g = 0;
        else
            g = g_maps_4C48B0[r->map]->mgr;
        g->RemoveFromContainer(o, 1, 1);
        Q_4C48B0 q;
        MoveToRotated(a, g_Recs_4C48B0[v].obj->GetRotation(&q), 1);
    }
}
// 4C49B0 ObjectHandle::PlaceNearPoint: Puts the object at the first free place in growing rings of eight directions around a point.
int Slot_4C48B0::PlaceNearPoint(P_4C49B0 *p)
{
    Q_4C48B0 q;
    P_4C49B0 t;
    int r;
    g_Recs_4C48B0[v].obj->GetRotation(&q);
    if ((r = MoveToRotated(p, &q, 1)) != 0) return r;
    Fl_4C49B0 *o = g_Recs_4C48B0[v].obj->GetAppearance();
    int w = (int)(((o->f0 - o->e4) + (o->f4 - o->e8)) * 0.5f);
    int h = (int)(o->f8 - o->ec);
    if (h <= 0) h = 5;
    if (h > 30) h = 30;
    if (w <= 0) w = 5;
    for (int d = w; ; d += w) {
        for (int k = 0; k < 100; k += h) {
            t.s = (short)k + p->s;
            t.x = p->x - d; t.y = p->y - d;
            if ((r = MoveToRotated(&t, &q, 1)) != 0) return r;
            t.x = d + p->x;
            if ((r = MoveToRotated(&t, &q, 1)) != 0) return r;
            t.x = p->x - d; t.y = d + p->y;
            if ((r = MoveToRotated(&t, &q, 1)) != 0) return r;
            t.x = d + p->x;
            if ((r = MoveToRotated(&t, &q, 1)) != 0) return r;
            t.x = p->x; t.y = p->y - d;
            if ((r = MoveToRotated(&t, &q, 1)) != 0) return r;
            t.y = d + p->y;
            if ((r = MoveToRotated(&t, &q, 1)) != 0) return r;
            t.x = p->x - d; t.y = p->y;
            if ((r = MoveToRotated(&t, &q, 1)) != 0) return r;
            t.x = d + p->x;
            if ((r = MoveToRotated(&t, &q, 1)) != 0) return r;
        }
    }
}
// 4C53A0 HandleTable_FreeUnused: After loading, frees all entries without a reference.
void HandleTable_FreeUnused()
{
    g_8515C8_4C48B0 = 0;
    for (int i = 0; i < g_8515CC_4C48B0; i++) {
        if (g_Recs_4C48B0[i].obj != 0 && g_Recs_4C48B0[i].a == 0) {
            Sl_4C53A0 s;
            s.v = i;
            g_Recs_4C48B0[i].a++;
            s.release(s.v);
            s.v = 0;
        }
    }
}
// 4C4DE0 Object_DeleteFromMap: Deletes an object from the store of a map number.
void __fastcall Object_DeleteFromMap(Obj_4C48B0 *o, int n)
{
    if (n != 0)
        g_maps_4C48B0[n]->mgr->DeleteObject_4C65B0(o, 0);
    else
        g_Reg_4C48B0->DeleteObject_4C65B0(o, 0);
}
// 4C5160 ObjectHandle::GetStore: Returns the object store of the map where the object is.
Reg_4C48B0 *Slot_4C48B0::GetStore()
{
    if (v == 0 || g_Recs_4C48B0[v].obj == 0)
        return 0;
    return g_maps_4C48B0[g_Recs_4C48B0[v].map]->mgr;
}
// 4C5510 ObjectHandle::Save: Writes the handle number.
int Slot_4C48B0::Save_4C5510(int s)
{
    g_saver_4C48B0->Write(this, 4, 1, s);
    return 1;
}
struct L_4C5490 { char p[0x10]; int b10; char q[0x34 - 0x14]; int b34; };
void __fastcall Map_GetManager(int);
// 4C5490 HandleTable_OffsetsToPointers: After loading, turns the saved offsets of the objects into memory addresses.
void HandleTable_OffsetsToPointers()
{
    for (int i = 0; i < g_8515CC_4C48B0; i++) {
        if (g_Recs_4C48B0[i].obj != 0) {
            int m = g_Recs_4C48B0[i].map;
            if (g_maps_4C48B0[m] == 0)
                Map_GetManager(m);
            L_4C5490 *l = (L_4C5490 *)g_maps_4C48B0[m]->mgr;
            int o = (int)g_Recs_4C48B0[i].obj;
            if (o < 0)
                g_Recs_4C48B0[i].obj = (Obj_4C48B0 *)(l->b10 - o);
            else
                g_Recs_4C48B0[i].obj = (Obj_4C48B0 *)(l->b34 + o);
        }
    }
}
// 4C5640 ObjectHandle::GetProperty: Returns a property of the object from the store of its map.
unsigned Slot_4C48B0::GetProperty(unsigned char k)
{
    Obj_4C48B0 *o = (Obj_4C48B0 *)g_Recs_4C48B0[v].obj;
    Rec16_4C48B0 *r16 = o->GetOutermostOwner();
    unsigned short id = r16->w0a;
    if ((o->flags14 & 0x200) && id < 0x200 && !(g_Npc_4C48B0[id].fl48 & 0x800))
        return g_Store_4C48B0->mgr->GetProperty(o, k);
    Reg_4C48B0 *g;
    if (v != 0 && g_Recs_4C48B0[v].obj != 0)
        g = g_maps_4C48B0[g_Recs_4C48B0[v].map]->mgr;
    else
        g = 0;
    return g->GetProperty(o, k);
}
// 4C56F0 ObjectHandle::SetProperty: Stores a property of the object in the store of its map.
void Slot_4C48B0::SetProperty_4C56F0(unsigned char a, int b)
{
    Obj_4C48B0 *o = g_Recs_4C48B0[v].obj;
    Rec16_4C48B0 *r16 = o->GetOutermostOwner();
    unsigned short id = r16->w0a;
    if ((o->flags14 & 0x200) && id < 0x200 && !(g_Npc_4C48B0[id].fl48 & 0x800)) {
        g_Store_4C48B0->mgr->SetProperty(o, a, b);
        return;
    }
    Reg_4C48B0 *g;
    if (v != 0 && g_Recs_4C48B0[v].obj != 0)
        g = g_maps_4C48B0[g_Recs_4C48B0[v].map]->mgr;
    else
        g = 0;
    g->SetProperty(o, a, b);
}

struct RegM_4C4E10 { char _p[0x58]; int map58; int get() { return map58; } };
// 4C4E10 HandleTable_SetObject: Points an existing table entry at a new object record after it was moved in memory.
Rec_4C48B0 *__fastcall HandleTable_SetObject(int i, Obj_4C48B0 *o, Reg_4C48B0 *g)
{
    int m = *(volatile int *)&((RegM_4C4E10 *)g)->map58; int *p = (int *)g_Recs_4C48B0; i *= 3; p[i + 1] = m; p[i + 2] = (int)o;
    return (Rec_4C48B0 *)(p + i);
}
// 4C57A0 ObjectHandle::GetEnchantSpell: Returns the spell number of an enchanted item.
unsigned Slot_4C48B0::GetEnchantSpell()
{
    Obj_4C48B0 *o = g_Recs_4C48B0[v].obj;
    Rec16_4C48B0 *r16 = o->GetOutermostOwner();
    unsigned short id = r16->w0a;
    if ((o->flags14 & 0x200) && id < 0x200 && !(g_Npc_4C48B0[id].fl48 & 0x800))
        return g_Store_4C48B0->mgr->GetProperty(o, (unsigned char)0x14) >> 16;
    Reg_4C48B0 *g;
    if (v != 0 && g_Recs_4C48B0[v].obj != 0)
        g = g_maps_4C48B0[g_Recs_4C48B0[v].map]->mgr;
    else
        g = 0;
    return g->GetProperty(o, (unsigned char)0x14) >> 16;
}
// 4C59A0 ObjectHandle::GetEnchantCharges: Returns the lower half of the enchantment value, the number of charges. No direct callers.
unsigned Slot_4C48B0::GetEnchantCharges()
{
    Obj_4C48B0 *o = g_Recs_4C48B0[v].obj;
    Rec16_4C48B0 *r16 = o->GetOutermostOwner();
    unsigned short id = r16->w0a;
    if ((o->flags14 & 0x200) && id < 0x200 && !(g_Npc_4C48B0[id].fl48 & 0x800))
        return g_Store_4C48B0->mgr->GetProperty(o, (unsigned char)0x14) & 0xffff;
    Reg_4C48B0 *g;
    if (v != 0 && g_Recs_4C48B0[v].obj != 0)
        g = g_maps_4C48B0[g_Recs_4C48B0[v].map]->mgr;
    else
        g = 0;
    return g->GetProperty(o, (unsigned char)0x14) & 0xffff;
}
struct Slot_4C5A50 : Slot_4C48B0 {
    unsigned get(int k)
    {
        Obj_4C48B0 *o = g_Recs_4C48B0[v].obj;
        unsigned short id = o->GetOutermostOwner()->w0a;
        if ((o->flags14 & 0x200) && id < 0x200 && !(g_Npc_4C48B0[id].fl48 & 0x800))
            return g_Store_4C48B0->mgr->GetProperty(o, (unsigned char)k);
        Reg_4C48B0 *g;
        if (v != 0 && g_Recs_4C48B0[v].obj != 0)
            g = g_maps_4C48B0[g_Recs_4C48B0[v].map]->mgr;
        else
            g = 0;
        return g->GetProperty(o, (unsigned char)k);
    }
    void set(int k, unsigned b)
    {
        Obj_4C48B0 *o = g_Recs_4C48B0[v].obj;
        unsigned short id = o->GetOutermostOwner()->w0a;
        if ((o->flags14 & 0x200) && id < 0x200 && !(g_Npc_4C48B0[id].fl48 & 0x800)) {
            g_Store_4C48B0->mgr->SetProperty(o, (unsigned char)k, (int)b);
            return;
        }
        Reg_4C48B0 *g;
        if (v != 0 && g_Recs_4C48B0[v].obj != 0)
            g = g_maps_4C48B0[g_Recs_4C48B0[v].map]->mgr;
        else
            g = 0;
        g->SetProperty(o, (unsigned char)k, (int)b);
    }
};
// 4C5A50 ObjectHandle::SetEnchantCharges: Stores the lower half of the enchantment value, the number of charges. No direct callers.
void Slot_4C48B0::SetEnchantCharges(unsigned a)
{
    unsigned n = ((Slot_4C5A50 *)this)->get(0x14);
    ((Slot_4C5A50 *)this)->set(0x14, (n & 0xffff0000) | a);
}
void HandleTable_OffsetsToPointers();
// 4C5250 HandleTable_Load: Reads the handle table from a save game.
int __fastcall HandleTable_Load()
{
    int ver, n;
    g_8515C8_4C48B0 = 1;
    g_saver_4C48B0->Read(&ver, 4, 1, 0);
    if (ver != 1) return 0;
    g_saver_4C48B0->Read(&n, 4, 1, 0);
#if U9_VER >= 119
    if (n != g_8515CC_4C48B0) {
        g_8515CC_4C48B0 = n;
        delete [] g_Recs_4C48B0;
        g_Recs_4C48B0 = new Rec_4C48B0[g_8515CC_4C48B0];
    }
#else
    ASSERT(n == g_8515CC_4C48B0);       // the table had a fixed size
#endif
    g_saver_4C48B0->Read(&g_8515C4_4C48B0, 4, 1, 0);
    g_saver_4C48B0->Read(g_Recs_4C48B0, 12, g_8515CC_4C48B0, 0);
    HandleTable_OffsetsToPointers();
    int i;
    for (i = 0; i < g_8515CC_4C48B0; i++) {
        if (g_Recs_4C48B0[i].map != -1)
            g_Recs_4C48B0[i].a = 0;
    }
    g_8515C4_4C48B0 = 0;
    for (i = g_8515CC_4C48B0 - 1; i > 0; i--) {
        if (g_Recs_4C48B0[i].map < 0) {
            g_Recs_4C48B0[i].map = -1;
            g_Recs_4C48B0[i].a = g_8515C4_4C48B0;
            g_8515C4_4C48B0 = i;
        }
    }
    return 1;
}
struct V_4C5BA0 { int x, y, z; V_4C5BA0() {} V_4C5BA0(const V_4C5BA0 &); void f4dcd80(int *); };
struct RegB_4C5BA0 { void MoveObject(struct Ob_4C5BA0 *, int *, Q_4C48B0 *); };
struct Ob_4C5BA0 {
    char _p[0x14]; unsigned flags14;
    V_4C5BA0 *GetPosition(V_4C5BA0 *);
    Q_4C48B0 *GetRotation(Q_4C48B0 *);
    int TestPositionAndRotation(V_4C5BA0 *, Q_4C48B0 *, int);
};
struct Slot_4C5BA0 {
    int v;
    RegB_4C5BA0 *reg()
    {
        if (v == 0 || g_Recs_4C48B0[v].obj == 0) return 0;
        return (RegB_4C5BA0 *)g_maps_4C48B0[g_Recs_4C48B0[v].map]->mgr;
    }
    int MoveInstance(int *, Q_4C48B0 *, int);
};
struct VR_4C5BA0 { int x, y, z; };
// 4C5BA0 ObjectHandle::MoveInstance: Moves the object without making its model new; can test for collisions. Used for ships, platforms and other things that move each frame.
int Slot_4C5BA0::MoveInstance(int *a, Q_4C48B0 *b, int c)
{
    Ob_4C5BA0 *o = (Ob_4C5BA0 *)g_Recs_4C48B0[v].obj;
    if (o != 0) {
    if (c && (o->flags14 & 2)) {
        V_4C5BA0 t;
        V_4C5BA0 p(*o->GetPosition(&t));
        Q_4C48B0 q;
        o->GetRotation(&q);
        t.f4dcd80(a);
        if (!o->TestPositionAndRotation(&t, b, 1)) {
            reg()->MoveObject(o, (int *)&p, &q);
            return 0;
        }
    }
    reg()->MoveObject(o, a, b);
    return 1; }
    return 0;
}
struct RP_4C4E80 { int x, y, z; };
struct QP_4C4E80 { int x, y, z, w; };
struct VP_4C4E80 { int x, y, z; VP_4C4E80(const RP_4C4E80 &); VP_4C4E80(const VP_4C4E80 &); };
struct Enp_4C4E80 { void SetPosition(const VP_4C4E80 &); void SetRotation(const QP_4C4E80 &); void f5a7c20p(VP_4C4E80 *); void f5a7b50p(QP_4C4E80 *); };
struct Ob_4C4E80 { char _p[0x14]; unsigned flags14; RP_4C4E80 GetPosition(); QP_4C4E80 GetRotation(); };
struct Ho_4C4E80 { Own_4C48B0 *e0; Enp_4C4E80 *e4; };
struct Rgx_4C4E80 { Ho_4C4E80 *FindSlot(Ob_4C4E80 *); };
struct Sx_4C4E80 { int v;
  Ob_4C4E80 *obj() { return (Ob_4C4E80 *)g_Recs_4C48B0[v].obj; }
  int live() { return v != 0 && g_Recs_4C48B0[v].obj != 0; }
  Rgx_4C4E80 *reg() { return (Rgx_4C4E80 *)g_maps_4C48B0[g_Recs_4C48B0[v].map]->mgr; }
  Rgx_4C4E80 *reg0() { if (v == 0 || g_Recs_4C48B0[v].obj == 0) return 0; return reg(); }
  Ho_4C4E80 *ho() { if (v != 0) { Ob_4C4E80 *o = obj(); if (o != 0) return reg()->FindSlot(o); } return 0; }
};
#define S_4C4E80 (*(Sx_4C4E80 *)this)
// 4C4E80 ObjectHandle::SyncModelAndBody: Puts the drawn model and the collision body at the stored position and rotation.
void Slot_4C48B0::SyncModelAndBody()
{
    if (!S_4C4E80.live()) return; Ob_4C4E80 *o = S_4C4E80.obj(); if (o == 0) return; Ho_4C4E80 *h = S_4C4E80.reg()->FindSlot(o); if (h != 0 && h->e0 != 0) { if (h->e4 != 0) { h->e4->SetPosition(VP_4C4E80(o->GetPosition())); h->e4->SetRotation(o->GetRotation()); } h->e0->UpdateFromModel(); }
}
// Record handle passed by value.
struct SlB_4C4F60 {
    int v;
    void Release(int x)
    {
        if (x) {
            Rec_4C48B0 *r = &g_Recs_4C48B0[x];
            if (r->a > 0 && r->map != -1) {
                r->a--;
                if (g_8515C8_4C48B0 == 0 && r->a == 0) {
                    if (r->obj)
                        g_maps_4C48B0[r->map]->mgr->SetProperty(r->obj, 4, 0);
                    r->obj = 0;
                    r->map = -1;
                    r->a = g_8515C4_4C48B0;
                    g_8515C4_4C48B0 = x;
                }
            }
        }
    }
    ~SlB_4C4F60() { Release(v); v = 0; }
};
struct Slot_4C4F60 { int v; void IgnoreCollisionWith(SlB_4C4F60); };
// Gap between two intervals (negative: they overlap).
inline float gap_4C4F60(float a0, float a1, float b0, float b1) { float d = b0 - a1; float e = a0 - b1; return d > e ? d : e; }
static inline Ent_4C4F60 *entb_4C4F60(int n)
{
    if (n != 0) {
        Obj_4C48B0 *o = g_Recs_4C48B0[n].obj;
        if (o != 0) {
            if (n == 0 || g_Recs_4C48B0[n].obj == 0) return 0;     // tested twice: o gets its register before the record pointer
            Hold2_4C4F60 *h = g_maps_4C48B0[g_Recs_4C48B0[n].map]->mgr->GetSlot(o);
            if (h != 0) return h->GetOrCreateBody(0);
        }
    }
    return 0;
}
// 4C4F60 ObjectHandle::IgnoreCollisionWith: Switches the collision between two objects off, for example arrow and shooter.
void Slot_4C4F60::IgnoreCollisionWith(SlB_4C4F60 s)
{
    Ent_4C4F60 *a = entb_4C4F60(v);
    Ent_4C4F60 *b = entb_4C4F60(s.v);
    if (b == 0) return;
    Raw_4C48B0 p, q;
    g_Recs_4C48B0[v].obj->GetPosition(&p);
    g_Recs_4C48B0[s.v].obj->GetPosition(&q);
    Fl_4C49B0 *ba = g_Recs_4C48B0[v].obj->GetAppearance();
    Fl_4C49B0 *bb = g_Recs_4C48B0[s.v].obj->GetAppearance();
    // Gaps between the two boxes. Nothing uses them any more, so no code is left, but the inline calls use up
    // the inline budget: release() is a call at the early return and inlined at the end.
    float gx = gap_4C4F60(p.x + ba->e4, p.x + ba->f0, q.x + bb->e4, q.x + bb->f0);
    float gy = gap_4C4F60(p.y + ba->e8, p.y + ba->f4, q.y + bb->e8, q.y + bb->f4);
    float gz = gap_4C4F60(p.z + ba->ec, p.z + ba->f8, q.z + bb->ec, q.z + bb->f8);
    Link_4C4F60 *l = (Link_4C4F60 *)a->FindPair(b);
    if (l == 0) l = new Link_4C4F60(a, b);
    if (l != 0) l->e0->f30 |= 0x20;
}

// 4C4F10 ObjectHandle::RebuildCollisionBody: Makes the collision body new after the model changed.
void Slot_O17a_4C4F10::RebuildCollisionBody(int a)
{
    if (!live()) return;
    Obj_O17a_4C4F10 *o = obj();
    if (o == 0) return;
    Hold_O17a_4C4F10 *h = reg()->FindSlot(o);
    if (h != 0) h->RebuildBody(a);
}
