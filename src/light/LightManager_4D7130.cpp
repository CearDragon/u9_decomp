#include "light/LightManager_4D5800.h"
// 4D8100 Light_MarkElementDirty: Marks one part of a model to be lit again.
void Lst_5A7710::Light_MarkElementDirty(N_5A7710 *n, int a)
{
    Flg_4D8100 *p = n->ma8;
    if (p) {
        p->f |= 1;
        if (a & 1) p->m4 = 0;
        if (a & 2) p->f &= ~2;
    }
}
// 4D7130 LightManager::FindLightOfObject: Returns the light of an object with a given color; -1 stands for any color.
int Cat_SpellInfernalArmor::FindLightOfObject(ElemSlot s, int a, int b, int c)
{
    if (!s.live())
        return 0;
    Node_4D7130 *n;
    unsigned char r, g, bl;
    for (n = list.First(); n; n = list.Next()) {
        if (g_Recs[n->obj->h.v].id == g_Recs[s.v].id) {
            if (a == -1 || b == -1 || c == -1)
                return (int)n->obj;
            n->obj->GetBaseColor(&r, &g, &bl);
            if (a == r && b == g && c == bl)
                return (int)n->obj;
        }
    }
    for (n = First(); n; n = Next()) {
        if (g_Recs[n->obj->h.v].id == g_Recs[s.v].id) {
            if (a == -1 || b == -1 || c == -1)
                return (int)n->obj;
            n->obj->GetBaseColor(&r, &g, &bl);
            if (a == r && b == g && c == bl)
                return (int)n->obj;
        }
    }
    return 0;
}
// 4D8AF0 LightManager::SetSkyLevels: Stores two brightness values of the sky; returns 1 if a sky light with flag 0x10 exists.
int Cat_5BC6F0::SetSkyLevels(float a, float b)
{
    m90 = a;
    m94 = b;
    Node_4D8AF0 *n = list.First();
    while (n) {
        if ((*n->flags & 8) && (*n->flags & 0x10)) return 1;
        n = list.Next();
    }
    return 0;
}
