#include "combat/Arrow.h"

// 517040 Arrow_ExplodeFire: Flame arrow hit: effect 15 at the point, fire damage around it, then ends the effects of the arrow and deletes it.
void __fastcall Arrow_ExplodeFire(ES_513E60 a, V3_517040 v)
{
    Effect_SpawnAtPoint(15, 0, v, 3.0f, 3.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
    Damage_Area(0x40, v, 0x1e, 0x42, a, 3, 0);
    Effect_StopByObject(ES_513E60(a, 0));
    Object_DeleteFromMap(g_Recs_517040[a.v].o, 0);
}

// 517160 Arrow_ExplodeMana: Mana arrow hit: effect 14 at the point, damage around it, then ends the effects of the arrow and deletes it.
void __fastcall Arrow_ExplodeMana(ES_513E60 a, V3_517040 v)
{
    Effect_SpawnAtPoint(14, 0, v, 2.0f, 3.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
    Damage_Area(0x80, v, 0x2d, 0xf2, a, 3, 0);
    Effect_StopByObject(ES_513E60(a, 0));
    Object_DeleteFromMap(g_Recs_517040[a.v].o, 0);
}
