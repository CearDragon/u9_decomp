#include "ui/ContainerGump_753448.h"

/* ContainerGump: 10 methods byte-matched by a class worker (L1_sonnet); model in include/cls/ContainerGump.h */
/* ---- all ---- */
// 5CA970 ContainerGump::GetContainer: Returns a handle of the container object.
ElemSlot ContainerGump::vf074() { return ElemSlot(m84.v); }
// 5CA870 ContainerGump::HandleEvent: Base function; mouse moves over a child also reach the window itself.
int ContainerGump::HandleEvent(int *a, int b) {
    int r = Base753::HandleEvent(a, b);
    if (f68 && *a == 0x10000)
        r |= OnMouse(a);
    return r;
}
// 5CA920 ContainerGump::IsTransparentAt: Tests the background picture at a point.
char ContainerGump::IsTransparentAt(int a, int b, int c) {
    if (c == -1)
        return fc0->IsTransparentAt(a, b, fc0->n - 1);
    else
        return fc0->IsTransparentAt(a, b, c);
}
// 5C9760 ContainerGump::Rebuild: Closes all item pictures that are not dragged and makes them again.
void ContainerGump::Rebuild() {
    Ent *p = 0;
    while (m18.FindNextOfKind(13, &p)) {
        if (!p->v48()) {
            p->v4c();
            p = 0;
        }
    }
    BuildCells();
    CreateItems();
    fbc = 1;
}
// 5C97D0 ContainerGump::SetContainer: Shows another container object in the same window.
void ContainerGump::SetContainer(ElemSlot s) {
    m84 = s;
    Rebuild();
}
// 5CA7F0 ContainerGump::Draw: Draws background and items.
void ContainerGump::Draw(int a, int b, int c) {
    Rect4 r;
    r.x1 = f34 - f2c + b;
    r.y0 = c;
    r.y1 = f38 - f30 + c;
    r.x0 = b;
    r.ClipTo(a);
    if (f3c & 1) {
        g_objG->DrawSprite((int)fc4, b, c);
        vf034(&r.x0, b, c);
        fbc = 0;
    }
}
// 5C9ED0 ContainerGump::CanHold: Returns 1 if the container accepts an item.
char ContainerGump::CanHold(ElemSlot s) {
    char flag;
    int x = (int)g_Recs[s.v].id;
    m84.touch();
    return g_Recs[m84.v].id->CanTakeItem(x, &flag);
}
// 5C96B0 ContainerGump::OpenAt: Shows a container at a given place.
void ContainerGump::OpenAt(ElemSlot s, int a, int b) {
    m84 = s;
    LoadPicture(a, b);
    BuildCells();
    CreateItems();
    Rr *r = g_ObjMgr->GetRoot();
#if U9_VER >= 107
    if (r)
#endif
        r->UpdateHandMode();
}
// 5C93C0 ContainerGump::Close: Tells the object of the container that it is closed (its use script runs), then closes the window.
void ContainerGump::Close() {
    if (m84.live()) {
        if (m84.get()->flags & 0x800) {
            m84.get()->MaskFlags(0xfffff7ff);
            if (m84.get()->w0a) {
                if (!g_Mgr->g28(g_Recs[m84.v].id)) {
                    Obj_C43 *o = m84.get();
                    o->Use(g_NpcTable->Find());
                }
            }
        }
    }
    Base753::Close();
}
// 5CA390 ContainerGump::TakeItem: Takes an item out of the container into the map, far above the world; returns 1 on success.
char ContainerGump::TakeItem(ElemSlot *s) {
    if (s->get()->flags & 0x200) {
        Vec3 L;
        L = s->get()->GetPosition();
        L.zs = 0x7530;
        s->touch();
        int v = s->v;
        int r = g_Recs[v].id->RemoveFromContainerTo(1, L, 1);
        s->Release(v);
        s->v = (int)s->acquire(r);
        s->snd(0x70, 0);
        s->snd(0x74, 0);
        Rebuild();
        return 1;
    }
    return 0;
}
struct S2Reg { char _p[0x34]; char *b34; int GetProperty(Obj_C43 *, int); };
struct S2Store { char _p[0xd0]; S2Reg *mgr; };
struct S2Npc { char _p[0x48]; unsigned flags48; char _q[0x13c - 0x4c]; };
extern S2Store *g_S2Store;
extern S2Reg *g_S2Reg;
extern S2Npc *g_S2Npc;
inline Obj_C43 *S2parent(Obj_C43 *o)
{
    if (o->flags & 0x200) {
        int off = o->f0c;
        if (o->f10 & 0x80000000) {
            if (off) return (Obj_C43 *)(g_S2Store->mgr->b34 + off);
        } else if (off) return (Obj_C43 *)(g_S2Reg->b34 + off);
    }
    return 0;
}
// 4C19C0 GameObject::IsUsable: Returns whether using the object does something: its type or class has a use handler, or it has a trigger property.
int Obj_C43::IsUsable()
{
    Rec16 *r = &g_Recs16[w0a];
    if (r->b0e & 8)
        return 1;
    unsigned short a = r->k;
    while (1) {
        r = &g_Recs16[a];
        if (r->b0e & 8)
            return 1;
        if (a == r->k)
            break;
        a = r->k;
    }
    Obj_C43 *o = this;
    unsigned f = flags & 0x200;
    unsigned short w;
    if (f) {
        for (;;) {
            Obj_C43 *p = S2parent(o);
            if (!p) break;
            o = p;
            if (!(o->flags & 0x200)) break;
        }
    }
    w = o->w0a;
    int x;
    if (f && w < 0x200 && !(g_S2Npc[w].flags48 & 0x800))
        x = g_S2Store->mgr->GetProperty(this, 0x3e);
    else
        x = g_S2Reg->GetProperty(this, 0x3e);
    return (x & 0xffff) != 0;
}
struct Obj { char _0[0xa]; unsigned short w0a; };
struct S3Lk { int FindByName(const char *, unsigned char *); };
struct S3Snd { int PlayObjectSound(ElemSlot, int, int); };
struct S3Rec { void Usecode_SendEvent(int, Obj_C43 *, Obj *, int, int); };
struct S3Fn { void UseObject(Obj_C43 *); };
extern S3Lk *g_S3Lk;
extern S3Snd *g_S3Snd;
extern S3Fn *g_S3Fn;
extern int g_S3Trig;
extern char g_S3Str[];
// 4BEE70 GameObject::Use: Uses the object: the Avatar plays the hand movement first for things with a trigger, otherwise the sound "Auto-use" and the usecode event 3 follow at once.
void Obj_C43::Use(Obj *a)
{
    if (a && (flags & 0x10) && a->w0a == 0 && g_S3Trig == 0) {
        unsigned k = g_Recs16[w0a].k;
        if (k != 0x227 && k != 0x222 && IsUsable()) {
            g_S3Fn->UseObject(this);
            return;
        }
    }
    struct { int x; char b[36]; } L;
    int &x = L.x;
    if (!g_S3Lk->FindByName(g_S3Str, (unsigned char *)&x)) {
        ElemSlot s;
        s.set((int)this);
        g_S3Snd->PlayObjectSound(s, x, 0);
    }
    ((S3Rec *)&g_Recs16[w0a])->Usecode_SendEvent(3, this, a, 0, 0);
}

// 5CA6D0 ContainerGump::UseItem: Uses an item for the Avatar and closes the window if the item needs it.
void ContainerGump::UseItem(Peer *o) {
    ElemSlot loc;
    if (o->sl80.get()->IsUsable()) {
        char b = ClosesOnUse(ElemSlot(o->sl80.v));
        loc.set((int)g_Av850228->Avatar_GetObject());
        Obj_C43 *p = g_Recs[loc.v].id;
        o->sl80.get()->Use((Obj *)p);
        if (b)
            Close();
    }
}
