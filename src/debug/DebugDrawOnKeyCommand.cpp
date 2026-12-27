// vc5flags: /Od /Ox /Gy /Ob2
/* Pk_D1e: fun_0044c190 (D1e_sonnet) */
/* D1e: console command that toggles the debug drawing layers, unused: 44C190 */
#include "debug/DebugDrawList_44B570.h"
inline void DbgList_D1e::SetCategoryEnabled(int on, int bit)
{
    if (on)
        mode |= 1 << bit;
    else
        mode &= ~(1 << bit);
}
inline int DbgList_D1e::IsCategoryEnabled(int bit)
{
    if ((flags & 1) && (mode & (1 << bit)))
        return 1;
    return 0;
}
extern "C" int __cdecl strcmp(const char *, const char *);
#pragma intrinsic(strcmp)
#define TOGGLE_D1e(s, bit) if (strcmp(name, s) == 0) g_dbg_D1e->SetCategoryEnabled(!g_dbg_D1e->IsCategoryEnabled(bit), bit);
// 44C190 DebugDraw_OnKeyCommand: Key command: turns one of the five debug categories on or off. Unused.
void __fastcall DebugDraw_OnKeyCommand(const char *name, int, int, int, int, int, int, int flags, int, int)
{
    if ((flags & 0x20) && !(flags & 0x10000)) {
        TOGGLE_D1e("toggle_collision_debug", 0)
        TOGGLE_D1e("toggle_physics_debug", 1)
        TOGGLE_D1e("toggle_fast_area_debug", 2)
        TOGGLE_D1e("toggle_wall_debug", 3)
        TOGGLE_D1e("toggle_pathfind_debug", 4)
    }
}
