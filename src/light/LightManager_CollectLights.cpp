#include "light/LightManager_4D7850.h"
// 4D8B60 LightManager::CollectLights: Gives the list of lights to use: the point lights alone, or a new list that also has the directional lights.
Coll_4D7850 *Src_4D7850::CollectLights(int q, int p)
{
    if (p) {
        Coll_4D7850 *c = new CollD_4D7850;
        Item_4D7850 *i;
        for (i = b.First(); i; i = b.Next()) {
            Elem_4D7850 *e = new ElemD_4D7850;
            e->val = i->val;
            c->add(e);
        }
        for (i = a.First(); i; i = a.Next()) {
            Elem_4D7850 *e = new ElemD_4D7850;
            e->val = i->val;
            c->add(e);
        }
        return c;
    }
    return (Coll_4D7850 *)&b;
}
