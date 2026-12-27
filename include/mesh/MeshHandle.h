#pragma once
// resource handle {record, value}; table at 0x926DF0 (O12c)
struct Res_O12c3980 { int base; int cnt;
#if U9_VER >= 118    // 1.18 added a third word to the resource table entries
    int c;
#endif
};
extern Res_O12c3980 g_tab_O12c3980[8000];       // 0x926DF0
struct Hdl_O12c3980 { Res_O12c3980 *r; int v; void Set(int idx, int val); };
