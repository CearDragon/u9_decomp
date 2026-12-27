/* D1a: fun_00410bd0, fun_00411100, fun_00411770, fun_00411bf0, fun_00411c10, fun_00411dd0 */
#include "world/AreaManager_410BD0.h"
// 410BD0 AnimationCacheNode::AnimationCacheNode: Constructor of an empty cache node.
Node_410BD0::Node_410BD0() { m10 = 0; mc = 0; key = 0; res = 0; ref = 0; }
// 411100 not named: Table with one entry (animation 215 gives 50 and -1, all others 250 and -1); meaning not known.
void __fastcall f411100(int id, int *a, int *b) {
    *a = 250; *b = -1;
    for (int i = 0; i < g_tabN_411100; i++) {
        if (id == g_tab_411100[i].id) {
            *a = g_tab_411100[i].a;
            *b = g_tab_411100[i].b;
            return;
        }
    }
}
// 411770 Appearance_Exists: Returns 1 when an appearance number has a record.
int Strm_411770::Appearance_Exists(short i) {
    if (i >= 0 && i < 8000) {
        EnterCriticalSection(&g_cs_411770);
        Pr_411770 r = s008(i);
        LeaveCriticalSection(&g_cs_411770);
        return !r.bad();
    }
    return 0;
}
// 411BF0 AreaManager::CountAreas: Counts the areas that are loaded.
int Flx_411BF0::used() {
    int n = 0;
    for (int i = 0; i <= last; i++) if (e[i]) n++;
    return n;
}
// 411C10 AreaManager::IndexOf: Returns the record number of an area or -1.
int Flx_411BF0::indexOf(Ent_411BF0 *o) {
    for (int i = 0; i <= last; i++) if (e[i] == o) return i;
    return -1;
}
// 411DD0 AreaManager::CollectAreasAt: Collects all areas that contain a point.
int Flx_411BF0::collect(int x, Ent_411BF0 **out, int max) {
    int n = 0;
    for (int i = 0; i <= last; i++) {
        if (e[i] && e[i]->vf004(x)) {
            if (n >= max) return -1;
            out[n++] = e[i];
        }
    }
    return n;
}
