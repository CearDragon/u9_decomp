// vc5flags: /Ob2
/* Area_40F810: fun_0040f810, fun_0040f850, fun_0040fdf0, fun_004101c0, fun_00410240, fun_00410780, fun_00410a60, fun_00410ae0, fun_00410ba0, fun_00410c80 (A7g_sonnet) */
#include "world/Object_40F810.h"
// ---- 410BA0, 410BC0 ----
Pool_410C80 g_Pool_410C80;              // start-up code 410BA0, exit code 410BC0; stands before auto_inline(off): that pragma also stops the inlining of the start-up helpers
#pragma auto_inline(off)
// ---- 410C80 ----
// 410C80 AnimationCache::AnimationCache: Constructor; creates 256 nodes and 128 hash buckets.
Pool_410C80::Pool_410C80()
{
    mc = 0;
    memset(tab, 0, sizeof(tab));
    for (int n = 0x100; n != 0; n--) {
        Node_410C80 *p = new Node_410C80;
        p->mc = mc;
        mc = p;
    }
}

// ---- 40F850 ----
// 40F850 Map_IsLineClear: Returns 1 when nothing but the ignored objects and types stands between two points.
int __fastcall Map_IsLineClear(V3_40F810 *a, V3_40F810 *b, int *p3, unsigned *p4)
{
    Hit_40F850 *h = g_Game_40F850->w->FindBodiesOnSegment(a, b, 1, 0);
    while (h) {
        Hit_40F850 *next = h->next;
        int ok = 1;
        Ent_40F850 *e = *h->obj->m70;
        if (e && p4) {
            unsigned *q = p4;
            unsigned id = e->id;
            while (*q) {
                if (*q == id) { ok = 0; break; }
                q++;
            }
        }
        if (p3 && ok == 1) {
            int *q = p3;
            while (*q) {
                if (*q++ == (int)e) { ok = 0; break; }
            }
        }
        if (ok) {
            if (h) delete h;
            h = next;
            while (h) {
                next = h->next;
                if (h) delete h;
                h = next;
            }
            return 0;
        }
        if (h) delete h;
        h = next;
    }
    return 1;
}

// ---- 40F810 ----
// 40F810 Map_IsLineClearInt: Same test as Map_IsLineClear for two points with whole-number coordinates.
int __fastcall Map_IsLineClearInt(V3_40F810 *a, V3_40F810 *b, int *p3, unsigned *p4)
{
    V3_40F810 va, vb;
    va.Vector3(*a);
    vb.Vector3(*b);
    return Map_IsLineClear(&va, &vb, p3, p4);
}

// ---- 40FDF0 ----
// 40FDF0 Object_FindNearestByLinkFrom: Same search around the position of an object.
#ifdef U9_MODERN
int __fastcall Object_FindNearestByLinkFrom(Obj_40FBB0 *o, int a2, int p3, int p4, int p5, int p6)
#else
void __fastcall Object_FindNearestByLinkFrom(Obj_40FBB0 *o, int a2, int p3, int p4, int p5, int p6)
#endif
{
    P_40FBB0 s;
    F3_40FBB0 v;
    o->GetPosition(&s);
    o->GetBodyCenter(&v);
    s.z = (short)v.z;
#ifdef U9_MODERN
    return Object_FindNearestByLink(s, a2, p3, p4, p5, p6, o->id);
#else
    Object_FindNearestByLink(s, a2, p3, p4, p5, p6, o->id);
#endif
}

// ---- 410780 ----
// 410780 Object_FindNearestOfTypeByLinkFrom: Object_FindNearestOfTypeByLink around the position of an object.
#ifdef U9_MODERN
int __fastcall Object_FindNearestOfTypeByLinkFrom(Obj_40FBB0 *o, int a2, int p3, int p4, int p5, int p6, int p7)
#else
void __fastcall Object_FindNearestOfTypeByLinkFrom(Obj_40FBB0 *o, int a2, int p3, int p4, int p5, int p6, int p7)
#endif
{
    P_40FBB0 s;
    F3_40FBB0 v;
    o->GetPosition(&s);
    o->GetBodyCenter(&v);
    s.z = (short)v.z;
#ifdef U9_MODERN
    return Object_FindNearestOfTypeByLink(s, a2, p3, p4, p5, p6, p7, o->id);
#else
    Object_FindNearestOfTypeByLink(s, a2, p3, p4, p5, p6, p7, o->id);
#endif
}

// ---- 410A60 ----
// 410A60 Object_PlayAnimation: Plays an animation on the model of an object.
int __fastcall Object_PlayAnimation(Obj_410A60 *o, int a2, int p3, int p4, int p5)
{
    Anim_410A60 *a = o->GetAnimCon();
    Req_410A60 r;
    r.f14 = p3;
    r.f18 = p3;
    r.f10 = p4;
    r.f0 = a2;
    r.f28 = 0;
    r.f34 = 0;
    r.fc = 1;
    if (a->TransitionToAnimation(&r)) {
        if (p5 != -1) a->SetIdleAnimation(p5);
        return 1;
    }
    return 0;
}

// ---- 4101C0 ----
// 4101C0 Anim_GetTouchAnim: Returns the touch animation for the height of an object.
int __fastcall Anim_GetTouchAnim(Slot_4101C0 s, Vec_4101C0 v)
{
    return g_Tbl_77FFA8.Anim_SelectByHeight(s, v);
}

// ---- 410240 ----
// 410240 Anim_GetTakeAnim: Returns the take animation for the height of an object.
int __fastcall Anim_GetTakeAnim(Slot_4101C0 s, Vec_4101C0 v)
{
    return g_Tbl_780000.Anim_SelectByHeight(s, v);
}

// ---- 410AE0 ----
// 410AE0 Object_GetUsePoint: Returns where an NPC should reach: model node 0x85, else the center of the model, else the position.
P_40FBB0 *__fastcall Object_GetUsePoint(P_40FBB0 *ret, Obj_410AE0 *o)
{
    o->GetAppearance()->UpdatePose(0, 0);
    L1_410AE0 it;
    float tmp[3];
    P_40FBB0 r;
    MarkerPolygon_FindFirstInObject(&it, o, 0x85, 0);
    if (it.idx >= 0) {
        r.Set(it.GetCornerPosition(tmp));
        *ret = r;
        return ret;
    }
    if (o->flags & 0x10) {
        r.Set(o->GetAppearance()->GetWorldCenter());
        *ret = r;
        return ret;
    }
    o->GetPosition(ret);
    return ret;
}

