#include "world/GameObject_4BE730.h"
#include "world/GameObject_4BE830.h"

static inline Pt_4BE730 npc_4BE730(Obj_4BE730 *o) { if (o->wa < 0x200 && !(g_NpcTable_4F1600[o->wa].flags48 & 0x800)) return g_NpcTable_4F1600[o->wa].pos; return o->GetPosition(); }
// 4BE730 GameObject::GetPosition: Returns the place in the world: page origin plus the 12-bit offsets; for a contained object the place of its outermost owner or of the NPC that carries it.
Pt_4BE730 Obj_4BE730::GetPosition()
{
    if (m14 & 0x200) {
        Obj_4BE730 *o = this, *p;
        while ((p = o->parent()) != 0) { o = p; if (!(o->m14 & 0x200)) break; }
        return npc_4BE730(o);
    }
    Page_4BE730 *pg = (Page_4BE730 *)((unsigned)this & 0xfffff000);
    Pt_4BE730 r;
    r.x = m4 + pg->ox; r.y = m6 + pg->oy; r.z = m8;
    return r;
}
inline P3i_648870 sub_648870(const Pt_4BE730 &b, const P3i_648870 &a) { return P3i_648870(b.x - a.x, b.y - a.y, b.z - a.z); }
// 648870 GameObject::GetDistanceToPoint: Returns the distance in units from this object to a point.
float Obj_4BE730::GetDistanceToPoint(FV_648870 v)
{
    P3i_648870 a(v);
    FVec_648870 f;
    f.Vector3(sub_648870(GetPosition(), a));
    return f.GetLength();
}

// 4BE830 GameObject::GetX: Returns the x coordinate in the world.
int Obj_O12c830::GetX() { return PosOf_O12c830(this).x; }
// 4BE840 GameObject::GetY: Returns the y coordinate in the world.
int Obj_O12c830::GetY() { return PosOf_O12c830(this).y; }

// 4BEAE0 GameObject::AddFlags: Sets the given flag bits.
void Obj_O12c830::AddFlags(unsigned f) { SetFlags(flags | f); }

// 4BEB00 GameObject::MaskFlags: Keeps only the given flag bits; callers pass the inverse of the bits to clear.
void Obj_O12c830::MaskFlags(unsigned f) { SetFlags(flags & f); }
