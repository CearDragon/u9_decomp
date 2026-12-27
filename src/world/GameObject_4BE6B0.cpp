// D2a: unused methods and helpers of the world object, 0x4BE6B0..0x4C1570
#include "world/GameObject_4BE6B0.h"
// 4BE6B0: integer position to float vector
// 4BE6B0 Vector_FromPoint: Unused. Makes a float vector from an integer point.
V3_D2a __fastcall Vector_FromPoint(P3s_D2a p) { V3_D2a r((float)p.x, (float)p.y, (float)p.z); return r; }
// 4BE6F0: float vector to integer position
// 4BE6F0 Point_FromVector: Unused. Makes an integer point from a float vector.
P3s_D2a __fastcall Point_FromVector(V3p_D2a v) { P3s_D2a r((int)v.x, (int)v.y, (short)v.z); return r; }
// 4BE850: the light part of the flag setter 4BE9D0
// 4BE850 Object_ApplyTranslucentFlag: Unused. Marks the drawn model as translucent or makes it opaque again after the object flag 0x1000 changed.
void __fastcall Object_ApplyTranslucentFlag(Nd_D2a *o, unsigned f)
{
    if (g_850220_D2a == 1 && (o->flags14 & 0x10)) {
        Hold_D2a *h = g_root_D2a->s64->reg->GetSlot(o);
        Ent_D2a *e = h->GetAppearance(o);
        if (f & 0x1000) {
            e->f170 |= 0x20;
        } else {
            e->f170 &= ~0x20;
            e->SetAlpha(0xff);
        }
    }
}
static inline P3s_D2a npcpos_D2a(Nd_D2a *o)
{
    if (o->w0a < 0x200) {
        Npc_D2a *n = &g_npc_D2a[o->w0a];
        if (!(n->f48 & 0x800)) return *(P3s_D2a *)&n->p5c;
    }
    return o->GetPosition();
}
static inline P3s_D2a pagepos_D2a(Nd_D2a *o)
{
    P3s_D2a r;
    r.x = o->s4; r.y = o->s6;
    Page_D2a *pg = (Page_D2a *)((unsigned)o & 0xfffff000);
    r.x += pg->ox; r.y += pg->oy;
    r.z = o->s8;
    return r;
}
static inline P3s_D2a pos_D2a(Nd_D2a *o)
{
    if (o->flags14 & 0x200) {
        Nd_D2a *n = o;
        while (n->flags14 & 0x200) {
            Nd_D2a *up = n->par();
            if (!up) break;
            n = up;
        }
        return npcpos_D2a(n);
    }
    return pagepos_D2a(o);
}
static inline P3s_D2a pos2_D2a(Nd_D2a *o)
{
    if (o->flags14 & 0x200) {
        Nd_D2a *n = o;
        while (n->flags14 & 0x200) {
            Nd_D2a *up = n->GetOwner();
            if (!up) break;
            n = up;
        }
        return npcpos_D2a(n);
    }
    P3s_D2a r; Page_D2a *pg = (Page_D2a *)((unsigned)o & 0xfffff000); r.x = o->s4; r.x += pg->ox; r.y = o->s6; r.y += pg->oy; r.z = o->s8; return r;
}
static inline P3s_D2a pos3_D2a(Nd_D2a *o)
{
    if (o->flags14 & 0x200) return o->GetOutermostPosition();
    return pagepos_D2a(o);
}
// 4BE8C0 GameObject::IsInArea: Unused. Returns whether the object stands inside a numbered area.
void Nd_D2a::IsInArea(int a)
{
    P3s_D2a p = pos_D2a(this);
    g_flx_D2a->IsPointInArea(&p, a);
}
// 4BEDA0 GameObject::ChangeAppearance: Unused. Gives the object another look through its object store.
void Nd_D2a::ChangeAppearance(int a, Store_D2a *s)
{
    if (!g_850220_D2a && !(flags14 & 1)) s->reg->ChangeAppearance(this, (short)a, 0);
}
// 4BEE40 GameObject::SendExamineEvent: Unused. Sends the usecode event 0 to the object; every type has only an empty handler for it.
void Nd_D2a::SendExamineEvent(int a) { g_r16_D2a[w0a].Usecode_SendEvent(0, this, a, 0, 0); }
// 4BEFB0 GameObject::GetPropertyIn: Unused. Reads a property from a given object store.
int Nd_D2a::GetPropertyIn(int k, Store_D2a *s)
{
    if (!g_850220_D2a) return s->reg->GetProperty(this, k);
    return 0;
}
// 4BEFE0 GameObject::SetPropertyIn: Unused. Writes a property in a given object store.
void Nd_D2a::SetPropertyIn(int k, int v, Store_D2a *s)
{
    if (!g_850220_D2a) s->reg->SetProperty(this, k, v);
}
// 4BF790 GameObject::GetOwnerFields: Unused. Copies the two raw owner fields.
int Nd_D2a::GetOwnerFields(int *o)
{
    o[0] = off0c;
    o[1] = flags10;
    return 1;
}
// 4BFB00 GameObject::FindContainedByClassAndLink: Searches the contents at any depth for a class and link number.
Nd_D2a *Nd_D2a::FindContainedByClassAndLink(unsigned a, unsigned b) { return g_reg_D2a->FindContainedByClassAndLink(this, a & 0xffff, b & 0xffff); }
// 4BFC20 GameObject::FindReachablePositionRotated: Unused. The same test with a new rotation.
int Nd_D2a::FindReachablePositionRotated(const P3s_D2a *p, const Q_D2a *q, P3s_D2a *out)
{
    V3p_D2a v(*p);
    Q_D2a r(*q);
    int k = FindReachablePosition(&v, &r);
    if (!k && out) out->SetFromFloats(&v.x);
    return k;
}
extern "C" double atan2(double, double);
#pragma intrinsic(atan2)
// 4C0320 GameObject::GetHeadingTo: Unused. Returns the horizontal angle to another object.
float Nd_D2a::GetHeadingTo(Nd_D2a *o)
{
    return (float)atan2((double)pos2_D2a(o).y - (double)pos2_D2a(this).y, (double)pos2_D2a(o).x - (double)pos3_D2a(this).x);
}
// 4C0F20 GameObject::IsCarriable: Unused. Returns whether the weight byte of the type is below 254, the limit for picking up.
int Nd_D2a::IsCarriable()
{
    R16_D2a r = g_r16_D2a[w0a];
    return r.ba < 0xfe;
}
// 4C1570 DestroyGlobal_UnitScale: Exit handler for the constant scale vector of GetScale.
void Nd_D2a::DestroyGlobal_UnitScale() {}
