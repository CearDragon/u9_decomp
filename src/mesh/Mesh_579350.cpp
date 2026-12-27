// vc5flags: /Ob2
/* Area_579350: fun_00579350, fun_005793c0, fun_00579460, fun_00579500, fun_005795a0, fun_005796b0, fun_0057b380, fun_0057bde0, fun_0057c940, fun_0057c9f0 (A10j_sonnet) */
#include "mesh/Mesh_579350.h"
// 579350 Mesh_CompareFacesByMaterial: Sort function: faces by material number, those without material first.
int __cdecl Mesh_CompareFacesByMaterial(Key_579350 *a, Key_579350 *b)
{
    int x = a->k;
    if (x == -1) return -1;
    if (x < b->k) return -1;
    return x > b->k;
}
// 5793C0 Mesh_CompareFacesByLowX: Sort function: face numbers by their lowest x, rising.
int __cdecl Mesh_CompareFacesByLowX(short *a, short *b)
{
    short i = *a, j = *b;
    Ent_579350 *t = TAB;
    Ent_579350 *ea = &t[i], *eb = &t[j];
    float x = V(ea, ea->k0, 0), y = V(eb, eb->k0, 0);
    if (x < y) return -1;
    if (x > y) return 1;
    return 0;
}
// 579460 Mesh_CompareFacesByHighX: Sort function: face numbers by their highest x, falling.
int __cdecl Mesh_CompareFacesByHighX(short *a, short *b)
{
    short i = *a, j = *b;
    Ent_579350 *t = TAB;
    Ent_579350 *ea = &t[i], *eb = &t[j];
    float x = V(ea, ea->k2, 0), y = V(eb, eb->k2, 0);
    if (x > y) return -1;
    if (x < y) return 1;
    return 0;
}
// 579500 Mesh_CompareFacesByLowY: Sort function: face numbers by their lowest y, rising.
int __cdecl Mesh_CompareFacesByLowY(short *a, short *b)
{
    short i = *a, j = *b;
    Ent_579350 *t = TAB;
    Ent_579350 *ea = &t[i], *eb = &t[j];
    float x = V(ea, ea->k1, 4), y = V(eb, eb->k1, 4);
    if (x < y) return -1;
    if (x > y) return 1;
    return 0;
}
// 5795A0 Mesh_CompareFacesByHighY: Sort function: face numbers by their highest y, falling.
int __cdecl Mesh_CompareFacesByHighY(short *a, short *b)
{
    short i = *a, j = *b;
    Ent_579350 *t = TAB;
    Ent_579350 *ea = &t[i], *eb = &t[j];
    float x = V(ea, ea->k3, 4), y = V(eb, eb->k3, 4);
    if (x > y) return -1;
    if (x < y) return 1;
    return 0;
}
Glob_5796b0 g_Glob_5796b0;              // start-up code 5796B0, exit code 5796D0
// 57B380 UAMovementCon::GetObjectHandle: Returns the address of the handle of the controlled object.
void *UAMovementCon_57B380::GetObjectHandle() { return &slot_fc; }
// 57BDE0 not named: Virtual slot 078, takes four arguments and only returns 1; no class overrides it and no caller is known.
int UAMovementCon_57B380::vf078(int a, int b, int c, int d) { return 1; }
// 57C940 UAMovementCon::GetScale: Returns the size factor of the object.
float UAMovementCon_57B380::GetScale() { return f638; }
// 57C9F0 UAMovementCon::RequestEndSlaved: Asks the next update to end the animation-driven motion.
void UAMovementCon_57B380::RequestEndSlaved() { f_dc |= 0x800; }
