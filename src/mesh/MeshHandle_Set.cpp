#include "mesh/MeshHandle.h"
// 4E3980 MeshHandle::Set: Points the handle at a mesh number and an offset in it, and counts the use.
void Hdl_O12c3980::Set(int idx, int val)
{
    if (r) r->cnt--;
    r = &g_tab_O12c3980[idx];
    Res_O12c3980 *p = r;
#if U9_VER >= 118
    p->c = 0;
#endif
    p->cnt++;
    v = val;
}
