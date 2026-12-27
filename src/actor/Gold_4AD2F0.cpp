#include "actor/Gold_4AD2F0.h"
// 4B2100 Map_IsRegionLoaded: Tests the flag of the 1024-unit map region of a position (wraps around at the map edge); true when it is loaded.
unsigned __fastcall Map_IsRegionLoaded(int x, int y)
{
    Root_4B2100 *r = g_Root_4B2100;
    if (r->m60) {
        Dim_4B2100 *d = g_Mgr_4B2100->mcc;
        int w = d->m30 << 7;
        int h = d->m2c << 7;
        if (x < 0) x += w;
        if (y < 0) y += h;
        if (x >= w) x -= w;
        if (y >= h) y -= h;
    }
    return (r->m44[(y >> 10) * r->m4c + (x >> 10)].flags >> 1) & 1;
}
// 4AD2F0 Gold_GetAvatarAmount: Returns the amount of gold in the Avatar's backpack (property 0x11 of the object of class 0x38C), 0 if none.
int __fastcall Gold_GetAvatarAmount(void)
{
    ElemSlot_4AD2F0 s1, s2;
    s1.set(g_Npc_4AD2F0->Find());
    s1.AssertValid();
    s2.set((int)g_Recs_4AD2F0[s1.v].id->FindChildOfType(0x38c));
    if (s2.live())
        return s2.getprop(0x11);
    return 0;
}
// 4AD710 Arrows_GetQuiverCount: Returns the number of arrows in the Avatar's quiver slot, 0 if empty.
int __fastcall Arrows_GetQuiverCount(void)
{
    ElemSlot_4AD2F0 s1, s2;
#if U9_VER >= 105
    Npc_4AD2F0 *np = g_Npc_4AD2F0;
    s1.set(np->Find());
    np->GetEquippedItem(5, &s2);
#else
    s1.set(g_Npc_4AD2F0->Find());
    s1.AssertValid();
    s2.set((int)g_Recs_4AD2F0[s1.v].id->FindChildOfType(0x512));    // the first arrows in the backpack
#endif
    if (s2.live())
        return s2.getprop(0x11);
    return 0;
}
// 4AEBD0 MarkerPolygon_FindFirstInObject: Finds the first polygon with a marker type (-1 any) and size class (0 any, 25, 50, 100) in an object's appearance.
S16_4AEBD0 *__fastcall MarkerPolygon_FindFirstInObject(S16_4AEBD0 *out, HRec_4AEBD0 *r, int a, int b)
{
    HObj_4AEBD0 *o = r->GetAppearance();
    if (o) {
        MarkerPolygon_FindFirst(out, o, a, b);
        return out;
    }
    out->a = -1; out->b = -1; out->c = 0; out->d = 0;
    return out;
}
// 4AEC20 MarkerPolygon_FindNextInObject: Continues the search in an object's appearance after the found polygon.
S16_4AEBD0 *__fastcall MarkerPolygon_FindNextInObject(S16_4AEBD0 *out, HRec_4AEBD0 *r, int a)
{
    HObj_4AEBD0 *o = r->GetAppearance();
    if (o) {
        MarkerPolygon_FindNext(out, o, a);
        return out;
    }
    out->a = -1; out->b = -1; out->c = 0; out->d = 0;
    return out;
}
// 4AF690 HeadTurn_LookAtPointFor: Makes an object look at a point for a time in ms.
void __fastcall HeadTurn_LookAtPointFor(Hdl_4AF690 *h, int x, V3_4AF690 v)
{
    if (HeadTurn_LookAtPoint(h, v))
        new Proc_4AF690(h, 0, x);
}
// 4B07D0 ItemMover_StartRotate: Creates a NewItemMover that turns an object in place around an axis by an angle (doors, spit); returns it.
Proc_4B07D0 *__fastcall ItemMover_StartRotate(V3_4B07D0 *v, int x, ESlot_4B07D0 s, int p, int q)
{
    return new Proc_4B07D0(s, v, p, x, q);
}
// 4B2A20 FadeOutItem_Start: Creates a FadeOutItemProcess for an object (flags -1 mean 3); returns it.
Proc_4B2A20 *__fastcall FadeOutItem_Start(ESlot_4B07D0 s, int a, int b, int c, int d, int e)
{
#ifdef U9_MODERN
    a = (short)a;   // 23 callers declare a short: only half of the register is theirs, and -1 has a meaning here
#endif
    return new Proc_4B2A20(s, a, b, c, d, e);
}
// 4B3AC0 Angle_Normalize: Returns an angle brought into the range -pi to pi.
float __stdcall Angle_Normalize(float x)
{
    while (x >= 3.14159274f)
        x -= 6.28318548f;
    while (x < -3.14159274f)
        x -= -6.28318548f;
    return x;
}
// 4B3C40 Npc_GetPosition: Gives the position of an NPC's body.
Hv3_4B3C40 __fastcall Npc_GetPosition(int i)
{
    Hv3_4B3C40 r;
    Ent_4B3C40 *e = g_ents_4B3C40->a[i];
    if (e) {
        Mid_4B3C40 *m = e->GetActorControl();
        if (m && m->m_e8)
            return Hv3_4B3C40(m->m_e8->vd4());
    }
    return r;
}
// 4B3CA0 Npc_TeleportNear: Puts an NPC near a point and returns the new position.
Hv3_4B3C40 __fastcall Npc_TeleportNear(int i, Hv3_4B3C40 v, float f)
{
    Ent_4B3C40 *e = g_ents_4B3C40->a[i];
    if (e) {
        Mid_4B3C40 *m = e->GetActorControl();
        if (m && m->m_e8) {
            Hv3_4B3C40 t;
            t.Vector3(v);
            m->m_e8->ve8(&t, f, 0);
            return Hv3_4B3C40(m->m_e8->vd4());
        }
    }
    return v;
}
// 4B4D10 BeeLine_Create: Creates a BeeLinePathFind process; returns it.
Obj_4B4D10 *__fastcall BeeLine_Create(int a, int b, int c, int d, int e, int f, int g, int h, int i)
{
    return new Obj_4B4D10(a, b, c, d, e, f, g, h, i);
}
// 4B54C0 TurnToAngle_Start: Creates a TurnToAngleProcess; returns it.
Proc_4B54C0 *__fastcall TurnToAngle_Start(int a, int *b, float c, int *d, int e)
{
    return new Proc_4B54C0(a, c, b, d, e);
}
