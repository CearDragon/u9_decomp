#include "movement/ItemMover_4B0500.h"
inline int ftoi(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}
// 4B2EA0 FadeOutElement_Start: Creates a FadeOutElementProcess for one attached part; returns it.
C_4B2BB0 * __fastcall FadeOutElement_Start(ElemSlot_4B0500 s, int a, int b, int c) { return new C_4B2BB0(s, a, b, c); }
// 4B3500 FadeInItem_Start: Creates a FadeInItemProcess for an object; returns it.
C_4B3030 * __fastcall FadeInItem_Start(ElemSlot_4B0500 s, int a, int b) { return new C_4B3030(s, a, b); }
// 4B0730 ItemMover_StartMove: Creates a NewItemMover that moves an object to a point; returns it.
C_4B0A20 * __fastcall ItemMover_StartMove(ElemSlot_4B0500 s, int a, int b, int c) { return new C_4B0A20(s, a, c, b); }
// 4B0870 ItemMover_StartMoveAndRotate: Creates a NewItemMover that moves and turns an object at the same time; returns it.
C_4B0EE0 * __fastcall ItemMover_StartMoveAndRotate(ElemSlot_4B0500 s, int a, int b, int p1, int p2, int p3, int p4) { return new C_4B0EE0(s, a, p1, b, p2, p3, p4); }
// 4B21D0 Map_GetCellHeight: Returns the terrain height at a whole-number point (forwards to 4DFD30 of the current map).
#ifdef U9_MODERN
int __fastcall Map_GetCellHeight(int a, int b) { return g_Mgr_4B1CB0->sub->GetInterpolatedHeight(a, b); }
#else
void __fastcall Map_GetCellHeight(int a, int b) { g_Mgr_4B1CB0->sub->GetInterpolatedHeight(a, b); }
#endif
// 4B1CB0 not named: Returns true if the lowest two flag bits (B8) of the current map have the value 1; bit 0 also selects footsteps with echo.
int f4b1cb0() { return (g_Mgr_4B1CB0->sub->fl_b8 & 3) == 1; }
// 4B21F0 Map_GetGroundHeight: Returns the ground height at a point as a whole number.
int __fastcall Map_GetGroundHeight(int a, int b) { return (int)g_Mgr_4B1CB0->sub->GetWaterHeight((float)a, (float)b); }
// 4B2160 Creature_TeleportTo: Teleports a creature with its movement controller, with a given or the current yaw; returns 1 on success.
int __fastcall Creature_TeleportTo(Own_4B2160 *o, Vec_4B2160 *p, int flag, float t) {
    Obj_4B2160 *e = o->GetActorControl();
    if (e) {
        if (flag) t = e->in->vCC();
        Vec_4B2160 v;
        v.Vector3(*p);
        return e->in->vE4(&v, t, 0, 0);
    }
    return 0;
}
// 4B3B10 Map_GetGroundHeightWithDetail: Returns the ground height plus a factor times the second height value of 4E1210, as a whole number.
int __fastcall Map_GetGroundHeightWithDetail(int a, int b, float c) {
    float fx = (float)a;
    float fy = (float)b;
    float r = g_Mgr_4B1CB0->sub->GetWaterHeight(fx, fy);
    if (c != 0.0f) r += g_Mgr_4B1CB0->sub->GetWaveHeight(fx, fy) * c;
    return ftoi(r);
}
// 4B4AC0 BeeLinePathFind::SnapToGoal: Puts the NPC exactly on the goal with its current yaw and clears the move queue.
void C_4B3E50::SnapToGoal() {
    Own_4B2160 *o = g_Tbl_4B3E50->e[idx_d8];
    Vec_4B2160 t;
    Vec_4B2160 v;
    v.Vector3(*o->GetPosition(&t));
    int i = ftoi(v.z);
    W_4B3E50 w(d_dc, d_e0, i);
    if (w.z < 0.0f) w.z = 0.0f;
    Obj_4B2160 *e = o->GetActorControl();
    e->in->v90(e->in->vCC(), -1, 0);
    e->in->vE8((Vec_4B2160 *)&w, e->in->vCC(), 0);
    e->in->v138(0);
}
// 4B3590 CameraMove_Start: Creates the scripted camera movement of 546FD0 without a target object; returns it. No callers.
C_4B3590 * __fastcall CameraMove_Start(int a, int b, int p0, int p1, int p2, int p3, int p4, int p5, int p6) { return new C_4B3590(a, b, p0, p1, p2, p3, p4, p5, p6, 0, 0); }
