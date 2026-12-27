#include "light/Light_4D42B0.h"
// 4D4610 Liche_FindBones: Finds the node numbers of the 25 parts of the Liche skeleton by their names.
void Liche_FindBones() {
    for (int i = 0; i < g_78a8f0_4D4610; i++)
        g_tab_4D4610[i].h = g_ad0f5c_4D4610->FindId(g_tab_4D4610[i].name);
}
