#include "effects/Effect_5F4360.h"
#include "magic/SpellManager_5F1A50.h"

// 5F5490 Effect_SpawnSpellOnObject: Creates the effect of a spell number and stage at one object, no target; returns the effect object or null.
Obj2_5F5490 *__fastcall Effect_SpawnSpellOnObject(void *a, int b, ElemSlot_5F4360 c, int i1, int i2, int i3, int i4)
{
    if (!c.live()) return 0;
    c.AssertValid();
    Vec3_5F4360 pos;
    pos.Vector3(g_Recs_5F4360[c.v].id->GetPosition());
    ElemSlot_5F4360 none;
    none.clear();
    Vec3_5F4360 zv;
    zv.x = 0.0f; zv.y = 0.0f; zv.z = 0.0f;
    return (Obj2_5F5490 *)Effect_BuildSpell(a, b, c, pos, none, zv, i1, i2, i3, i4);
}
// 5F59D0 Effect_SpawnSpellObjectToObject: Creates the effect of a spell number and stage from an object (the caster) to another one (the target).
Obj2_5F5490 *__fastcall Effect_SpawnSpellObjectToObject(void *a, int b, ElemSlot_5F4360 c, ElemSlot_5F4360 d, int i1, int i2, int i3, int i4)
{
    if (!c.live()) return 0;
    c.AssertValid();
    Vec3_5F4360 p1;
    p1.Vector3(g_Recs_5F4360[c.v].id->GetPosition());
    if (!d.live()) return 0;
    d.AssertValid();
    Vec3_5F4360 p2;
    p2.Vector3(g_Recs_5F4360[d.v].id->GetPosition());
    return (Obj2_5F5490 *)Effect_BuildSpell(a, b, c, p1, d, p2, i1, i2, i3, i4);
}

void zpad_5F5730(){}
// 5F5730 Effect_SpawnSpellObjectToPoint: Creates the effect of a spell number and stage from an object to a point.
int __fastcall Effect_SpawnSpellObjectToPoint(int a, int b, Es_5F5730 s, V3_5F5730 pos, int i0, int i1, int i2, int i3)
{
    if (!s.live())
        return 0;
    s.AssertValid();
    V3_5F5730 op;
    op.Vector3(g_Recs_5F5730[s.v].id->GetPosition());
    Es_5F5730 e1;
    e1.~Es_5F5730();
    return Effect_BuildSpell_5F5CB0(a, b, s, op, e1, pos, i0, i1, i2, i3);
}

void zpad_5F5880(){}
// 5F5880 Effect_SpawnSpellPointToObject: Creates the effect of a spell number and stage from a point to an object; unused.
int __fastcall Effect_SpawnSpellPointToObject(int a, int b, V3_5F5730 pos, Es_5F5730 s, int i0, int i1, int i2, int i3)
{
    if (!s.live())
        return 0;
    s.AssertValid();
    V3_5F5730 op;
    op.Vector3(g_Recs_5F5730[s.v].id->GetPosition());
    Es_5F5730 e1;
    e1.~Es_5F5730();
    return Effect_BuildSpell_5F5CB0(a, b, e1, pos, s, op, i0, i1, i2, i3);
}
