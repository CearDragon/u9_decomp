#include "world/GameObject_4BEB20.h"
#include "world/GameObject_4BF500.h"
#include "world/GameObject_4BDDC0.h"

// 4BEB20 GameObject::GetAppearanceInStore: Returns the drawn model of the object from a given object store, or 0 if it is not instantiated.
int Node_4BEB20::GetAppearanceInStore(Store_4BEB20 *s)
{
    Own_4BEB20 *o = s->reg->FindSlot(this);
    if (o == 0) return 0;
    return o->a4;
}
// 4BEDD0 GameObject::GetAppearanceNumber: Returns the number of its look: its own (+18), or the default of the type for a fixed object.
short Node_4BEB20::GetAppearanceNumber()
{
    if (flags14 & 1) return g_Rec16_4BEB20[id].s6;
    return s18;
}
// 4BEDF0 GameObject::SetAppearanceNumber: Stores the number of the look; does nothing for fixed objects.
void Node_4BEB20::SetAppearanceNumber(short v)
{
    if (!(flags14 & 1)) s18 = v;
}
// 4BF460 GameObject::IsInNpcInventory: Returns 1 if the contained object is stored with the NPC inventories and not on the map.
int Node_4BEB20::IsInNpcInventory()
{
    if ((flags14 & 0x200) && (flags10 & 0x80000000)) return 1;
    return 0;
}
// 4BF3D0 GameObject::GetOwner: Returns the container that directly holds the object.
Node_4BEB20 *Node_4BEB20::GetOwner()
{
    if (flags14 & 0x200) {
        int o = off0c;
        if (flags10 & 0x80000000) {
            if (o) return (Node_4BEB20 *)(g_Store_4BEB20->reg->base + o);
        } else {
            if (o) return (Node_4BEB20 *)(g_Reg_4BEB20->base + o);
        }
    }
    return 0;
}
// 4BF480 GameObject::SetOwner: Stores the container and whether it belongs to the NPC inventories.
void Node_4BEB20::SetOwner(Node_4BEB20 *p, int st)
{
    char *b = g_Reg_4BEB20->base;
    if (st) b = g_Store_4BEB20->reg->base;
    off0c = (int)p - (int)b;
    if (st) st = 0x80000000;
    flags10 = st;
}
// 4BEC10 GameObject::SetRotation: Stores the rotation as four 16-bit parts; the unit rotation gets a special code.
void Box_4BEC10::SetRotation(float *v)
{
    s0c = ftoi_4BEC10(v[1] * 32768.0f);
    s0e = ftoi_4BEC10(v[2] * 32768.0f);
    s10 = ftoi_4BEC10(v[3] * 32768.0f);
    s12 = ftoi_4BEC10(v[0] * 32768.0f);
}
// 4BF010 GameObject::GetProperty: Returns a numbered property of the object, or its default; picks the store of the map or that of the NPC inventories.
int Node_4BEB20::GetProperty(int a)
{
    unsigned e = flags14 & 0x200;
    Node_4BEB20 *n = this;
    if (e) {
        do {
            Node_4BEB20 *p = n->par();
            if (!p) break;
            n = p;
        } while (n->flags14 & 0x200);
    }
    unsigned short s = n->id;
    if (e && s < 0x200 && !(g_Npc_4BEB20[s].f48 & 0x800))
        return g_Store_4BEB20->reg->GetProperty(this, a);
    return g_Reg_4BEB20->GetProperty(this, a);
}
// 4BF0D0 GameObject::SetProperty: Stores a numbered property of the object; the default value removes it.
int Node_4BEB20::SetProperty(int a, int b)
{
    unsigned e = flags14 & 0x200;
    Node_4BEB20 *n = this;
    if (e) {
        do {
            Node_4BEB20 *p = n->par();
            if (!p) break;
            n = p;
        } while (n->flags14 & 0x200);
    }
    unsigned short s = n->id;
    if (e && s < 0x200 && !(g_Npc_4BEB20[s].f48 & 0x800))
        return g_Store_4BEB20->reg->SetProperty(this, a, b);
    return g_Reg_4BEB20->SetProperty(this, a, b);
}
// 4BF360 GameObject::FindChildOfType: Returns the first directly contained object of a type.
Node_4BEB20 *Node_4BEB20::FindChildOfType(unsigned short key)
{
    Node_4BEB20 *c = FirstChild();
    while (c) {
        if (c->id == key) return c;
        c = c->nxt();
    }
    return 0;
}
// 4BEB60 GameObject::GetWeight: Returns the weight: exp(weight byte of the type x 0.071955784) plus the weight of everything inside.
float Node_4BEB20::GetWeight()
{
    float r = (float)exp(g_Rec16_4BEB20[id].ba * 0.071955784);
    for (Node_4BEB20 *c = FirstChild(); c; c = c->nxt())
        r += c->GetWeight();
    return r;
}

// 4BEB40 GameObject::GetAppearanceOnMap: Returns the drawn model of the object from the store of a given map, or 0.
En_S9f *Node_4BEB20::GetAppearanceOnMap(Mgr_S9f *m) { Hd_S9f *h = m->r->GetSlot(this); return h->GetAppearance(this); }

// 4BECE0 GameObject::GetRotation: Returns the stored rotation as a float quaternion.
Qt_S9f *Node_4BEB20::GetRotation(Qt_S9f *out) {
    Qt_S9f q;
    Box_4BEC10 *b = (Box_4BEC10 *)this;
    short s0 = b->s0c;
    q.v.x = s0 * 3.0517578125e-05;
    short s1 = b->s0e;
    q.v.y = s1 * 3.0517578125e-05;
    short s2 = b->s10;
    q.v.z = s2 * 3.0517578125e-05;
    short s3 = b->s12;
    q.w = s3 * 3.0517578125e-05;
    if (s3 == -32768 && s0 == 0 && s1 == 0 && s2 == 0) q.w = 1.0f;
    out->w = q.w;
    out->v.V3q_S9f::V3q_S9f(q.v);
    return out;
}

// 4BF190 GameObject::CanBePlacedAt: Returns 1 if the object would fit at a point with its present rotation and look; not solid objects always fit.
int Node_4BEB20::CanBePlacedAt(P3s_S9f *p, Qt_S9f *pq) {
    if (flags14 & 2) {
        V3q_S9f v(p->x, p->y, p->z);
        Qt_S9f q;
        if (pq == 0) {
            float t[4];
            Qt_S9f *r = GetRotation((Qt_S9f *)t);
            q.w = r->w;
            q.v = r->v;
            pq = &q;
        }
        flags14 &= ~2;
        char ok = g_Grid_S9f->TestPlacement((unsigned short)GetAppearanceNumber(), &v, *pq, 1, 0);
        if (!ok) { flags14 |= 2; return 0; }
        flags14 |= 2;
        return 1;
    }
    return 1;
}

// 4BF250 GameObject::FirstChild: Returns the first object inside this one: the inventory of an NPC or the contents of a container.
Node_4BEB20 *Node_4BEB20::FirstChild()
{
    int o;
    if ((flags14 & 0x200) && (flags10 & 0x80000000)) {
        o = g_Store_4BEB20->reg->GetProperty(this, 5);
        if (!o) goto fail;
        return (Node_4BEB20 *)(g_Store_4BEB20->reg->base + o);
    }
    {
        unsigned short s = id;
        if (s < 0x200) {
            Npc_4BEB20 *r = &g_Npc_4BEB20[s];
            if (!(r->f48 & 0x800)) {
                int c = r->a0;
                Store_4BEB20 *st = g_Store_4BEB20;
                Node_4BEB20 *p = c ? (Node_4BEB20 *)(st->reg->base + c) : 0;
                o = st->reg->GetProperty(p, 5);
                return o ? (Node_4BEB20 *)(g_Store_4BEB20->reg->base + o) : 0;
            }
        }
    }
    o = g_Reg_4BEB20->GetProperty(this, 5);
    if (o) return (Node_4BEB20 *)(g_Reg_4BEB20->base + o);
fail:
    return 0;
}

// 4BF320 GameObject::NextSibling: Returns the next object in the same container or cell.
Node_4BEB20 *Node_4BEB20::NextSibling()
{
    if (flags14 & 0x200) {
        unsigned f = flags10;
        if (f & 0x80000000) {
            if (a0) return (Node_4BEB20 *)(a0 + g_Store_4BEB20->reg->base);
        } else {
            if (a0) return (Node_4BEB20 *)(a0 + g_Reg_4BEB20->base);
        }
    }
    return 0;
}

// 4BF410 GameObject::CanHoldItems: Returns whether things can be put in: type flag 0x80 for objects, for NPCs a cleared bit 0 of the record field +C4.
int Node_4BEB20::CanHoldItems_4BF410()
{
    if (id < 0x200) {
        Npc_4BEB20 *n = &g_Npc_4BEB20[id];
        unsigned v = n->fc4; n->fc4 = v; unsigned st = (unsigned char)~v; return (unsigned char)st & 1;
    }
    return g_Rec16_4BEB20[id].b8 >> 7;
}

// 4BF500 GameObject::GetOutermostPosition: Returns the place in the world of the outermost container or of the NPC that carries the object.
Pt_4BF500 *Obj_4BF500::GetOutermostPosition(Pt_4BF500 *out)
{
    Obj_4BF500 *n = this;
    while (n->flags14 & 0x200) {
        Obj_4BF500 *p = n->parent();
        if (!p) break;
        n = p;
    }
    if (n->w0a < 0x200 && !(g_Npc_4BF500[n->w0a].f48 & 0x800)) { *out = g_Npc_4BF500[n->w0a].pos; return out; }
    if (n->flags14 & 0x200) {
        n->GetOutermostPosition(out);
    } else {
        Page_4BF500 *pg = (Page_4BF500 *)((unsigned)n & 0xfffff000);
        Pt_4BF500 r;
        r.x = n->s4;
        r.y = n->s6;
        r.x += pg->ox;
        r.y += pg->oy;
        r.z = n->s8;
        *out = r;
    }
    return out;
}

/* Area_4BDDC0: fun_004bf610, fun_004bfab0, fun_004bfad0, fun_004bff50, fun_004c0580 (A15j_sonnet) */
// 4BFAB0 GameObject::FindContainedType: Returns the first object of a type inside this one, at any depth.
Node_4BDDC0 *Node_4BDDC0::FindContainedType(unsigned id) { return g_Reg_4BDDC0->FindContainedType(this, id & 0xffff); }
// 4BFAD0 GameObject::FindContainedByClassThenType: Searches the contents for an object of a class with a link number.
Node_4BDDC0 *Node_4BDDC0::FindContainedByClassThenType(unsigned a, unsigned b) { return g_Reg_4BDDC0->FindContainedByClassThenType(this, a & 0xffff, b & 0xffff); }
// 4BF610 GameObject::GetOutermostOwner: Returns the outermost container or the NPC that carries the object; the object itself if it is not contained.
Node_4BDDC0 *Node_4BDDC0::GetOutermostOwner()
{
    Node_4BDDC0 *n = this;
    while (n->flags14 & 0x200) {
        Node_4BDDC0 *p = n->par();
        if (!p) break;
        n = p;
    }
    return n;
}
// 4C0580 GameObject::FindSupport: Returns the object that this one stands on, within a given distance below.
int Node_4BDDC0::FindSupport(float t)
{
    Own_4BDDC0 *o = g_Reg_4BDDC0->FindSlot(this);
    if (o && o->p) {
        Body_4BDDC0 *b = ((Thing_4BDDC0 *)o->p)->FindSupport(t);
        if (b) return *b->f70;
    }
    return 0;
}
// 4BFF50 GameObject::TestPosition: Returns 1 if the object would be free of collisions at a point with its present rotation.
#ifdef U9_MODERN
int Node_4BDDC0::TestPosition(int *a)
#else
void Node_4BDDC0::TestPosition(int *a)
#endif
{
    float t[4];
    GetRotation(t);
#ifdef U9_MODERN
    return TestPositionAndRotation(a, t, 0);
#else
    TestPositionAndRotation(a, t, 0);
#endif
}
// 4BF680 GameObject::IsSolidItem: Returns 1 if the object is solid and not an NPC.
int Node_4BDDC0::IsSolidItem()
{
    if (!(flags14 & 2)) return 0;
    return w0a >= 0x200;
}
// 4BF7B0 GameObject::GetAppearance: Returns the drawn model of the object on the current map, or 0.
Ent_N4l *Node_4BDDC0::GetAppearance()
{
    return ent();
}
// 4BF7E0 GameObject::GetActorControl: Returns the control record of a moving object (movement controller at +E8), or 0 if it has none.
int Node_4BDDC0::GetActorControl()
{
    int r = 0;
    Own_4BDDC0 *o = g_Reg_4BDDC0->FindSlot(this);
    if (o) r = o->fc;
    return r;
}
// 4BF830 GameObject::GetBodyCenter: Returns the center of the collision cylinder: its place raised by half its height. NPCs look at this point.
V3_N4l Node_4BDDC0::GetBodyCenter()
{
    char *e = (char *)ent();
    return ((V3_N4l *)(e + 0xbc))->addz(*(float *)(e + 0xc8) * 0.5f);
}
// 4BF880 GameObject::GetWorldCenter: Returns the center of the bounding sphere of the drawn model in the world.
V3_N4l Node_4BDDC0::GetWorldCenter()
{
    return *ent()->GetWorldCenter();
}
// 4BF8C0 GameObject::ApplyImpulse: Pushes the object with a linear and a turning impulse.
void Node_4BDDC0::ApplyImpulse(const V3_N4l &a, const V3_N4l &b)
{
    if (flags14 & 0x10)
        g_Reg_4BDDC0->ApplyImpulse(this, a, b);
}
// 4BFA70 GameObject::WakePhysics: Gives a push of zero, so that the object gets a physics record and falls if nothing holds it.
void Node_4BDDC0::WakePhysics()
{
    if (flags14 & 0x10)
        g_Reg_4BDDC0->ApplyImpulse(this, g_Zero_N4l, g_Zero_N4l);
}
// 4BFB30 GameObject::HasChild: Returns 1 if the given object is directly inside this one.
bool Node_4BDDC0::HasChild(Node_4BDDC0 *a)
{
    for (Node_4BDDC0 *c = FirstChild(); c; c = c->nxt())
        if (c == a) return true;
    return false;
}
static inline Pt_N4l npcpos_N4l(Node_4BDDC0 *o)
{
    if (o->w0a < 0x200) {
        Npc_4BDDC0 *n = &g_Npc_4BDDC0[o->w0a];
        if (!(n->f48 & 0x800)) return *(Pt_N4l *)&n->p5c;
    }
    return o->GetPosition();
}
static inline Pt_N4l pagepos_N4l(Node_4BDDC0 *o)
{
    Pt_N4l r;
    r.x = o->s4; r.y = o->s6;
    Page_N4l *pg = (Page_N4l *)((unsigned)o & 0xfffff000);
    r.x += pg->ox; r.y += pg->oy;
    r.z = o->s8;
    return r;
}
static inline Pt_N4l pos_N4l(Node_4BDDC0 *o)
{
    if (o->flags14 & 0x200) {
        Node_4BDDC0 *n = o;
        while (n->flags14 & 0x200) {
            Node_4BDDC0 *up = n->GetOwner();
            if (!up) break;
            n = up;
        }
        return npcpos_N4l(n);
    }
    return pagepos_N4l(o);
}
// 4C0110 GameObject::TestRotation: Returns 1 if the object can turn to a rotation at its place without a collision.
int Node_4BDDC0::TestRotation(Q_N4l *rot)
{
    int res = 0;
    Own_4BDDC0 *o = g_Reg_4BDDC0->FindSlot(this);
    if (!o) return 0;
    if (!(flags14 & 2)) return 1;
    if (o->GetAppearance(this)) {
        Q_N4l q;
        Pt_N4l p = pos_N4l(this);
        o->i4->SetPosition(&V3_N4l((float)p.x, (float)p.y, (float)p.z));
        q = *rot;
        o->i4->SetRotation(&q);
        if (!o->p) {
            o->p = g_Eng_N4l->AddBody(o->i4);
            ((Body_N4l *)o->p)->AttachObject(this);
        }
        ((Body_N4l *)o->p)->UpdateFromModel();
        res = ((Body_N4l *)o->p)->TestCollisions(1, 0);
        o->i4->SetPosition(&V3_N4l((float)(s4 + ((Page_N4l *)((unsigned)this & 0xfffff000))->ox), (float)(s6 + ((Page_N4l *)((unsigned)this & 0xfffff000))->oy), (float)s8));
        o->i4->SetRotation(&q);
        ((Body_N4l *)o->p)->UpdateFromModel();
        g_Eng_N4l->InitGroundHeight((Body_N4l *)o->p);
    }
    return res;
}

// 4BF6A0 GameObject::GetNpcRecord: Returns the NPC record of the object; things that speak get the generic record 0xD7 or, with property 0x59, the female one 0xDE.
Npc_4BEB20 * __fastcall GetNpcRecord_4BF6A0(Node_4BEB20 *o)
{
    unsigned short id = o->id;
    if (id >= 0x200) {
        unsigned c = o->flags14 & 0x200;
        Node_4BEB20 *r = o;
        if (c) {
            do {
                Node_4BEB20 *n = r->par();
                if (!n) break;
                r = n;
            } while (r->flags14 & 0x200);
        }
        unsigned short rid = r->id;
        int f;
        if (c && rid < 0x200 && !(g_Npc_4BEB20[rid].f48 & 0x800))
            f = g_Store_4BEB20->reg->GetProperty(o, 0x59);
        else
            f = g_Reg_4BEB20->GetProperty(o, 0x59);
        if (f) return &g_Npc_4BEB20[0xd7];
        return &g_Npc_4BEB20[0xde];
    }
    return &g_Npc_4BEB20[id];
}
