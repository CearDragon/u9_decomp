#include "light/Light_6254E0.h"

// 628010 Light_RemoveFromItem: Takes the light away from an object and deletes it.
void __fastcall Light_RemoveFromItem(int a, ElemSlot_6254E0 s)
{
    g_mgr_6254E0.RemoveLightOfObject(s, a);
}
// 625B10 Light_CreateFlames: Creates the flames of a light in the way its type wants: effect, part of the model, or own objects.
void __stdcall Light_CreateFlames(ElemSlot_6254E0 s)
{
    TS_6254E0 t;
    Light_GetTypeInfo(g_Recs_6254E0[s.v].id, &t);
    if (t.i18) Light_CreateFlameEffect(ElemSlot_6254E0(s, 0));
    else if (t.i14) Light_AttachFlameMeshes(ElemSlot_6254E0(s, 0));
    else Light_CreateFlameObjects(ElemSlot_6254E0(s, 0));
}
// 6261B0 Light_RemoveFlames: Removes the flames of a light in the way they were made.
void __stdcall Light_RemoveFlames(ElemSlot_6254E0 s)
{
    TS_6254E0 t;
    Light_GetTypeInfo(g_Recs_6254E0[s.v].id, &t);
    if (t.i18) Light_RemoveFlameEffect(ElemSlot_6254E0(s, 0));
    else if (t.i14) Light_DetachFlameMesh(ElemSlot_6254E0(s, 0));
    else Light_RemoveFlameObjects(ElemSlot_6254E0(s, 0));
}
// 626380 Light_FindFlameObjects: Collects the objects of a type that are within 2 units of the flame nodes of a light; returns their number.
int __fastcall Light_FindFlameObjects(int a, ElemSlot_6254E0 *out, ElemSlot_6254E0 s, int n)
{
    int ret = 0;
    int buf[0x200];
    Cell_6254E0 c;
    L1_6254E0 l;
    MarkerPolygon_FindFirstInObject(&l, g_Recs_6254E0[s.v].id, 0x32, ret);
    while (l.k >= 0 && ret <= n) {
        float tmp[3];
        Point3i_6254E0 p(l.GetCornerPosition(tmp));
        int cnt = c.CollectOfTypeNear(buf, 0x1ff, p, 2, a, 3);
        for (int i = 0; i < cnt; i++) {
            out[ret].set(buf[i]);
            ret++;
            if (ret == n) break;
        }
        L1_6254E0 nx;
        l = *MarkerPolygon_FindNextInObject(&nx, g_Recs_6254E0[s.v].id, &l);
    }
    return ret;
}
// 625930 Light_TurnOff: Puts a light out: type, flames and light source, and runs its trigger with 1.
void __stdcall Light_TurnOff(ElemSlot_6254E0 s)
{
    TS_6254E0 t;
    s.AssertValid();
    g_Recs_6254E0[s.v].id->MaskFlags(0xffffbfff);
    Light_GetTypeInfo(g_Recs_6254E0[s.v].id, &t);
    s.AssertValid();
    if (!(g_Recs_6254E0[s.v].id->fl14 & 0x10)) {
        s.AssertValid();
        if ((g_Recs_6254E0[s.v].id->fl14 & 0x200) && t.p4 != t.p8) {
            s.SetType(t.p8);
            g_ObjMgr_6254E0->GetRoot()->RefreshContainerGumps();
        }
        return;
    } else {
        Light_RemoveFromItem(1, s);
        if (t.p4 != t.p8) s.SetType(t.p8);
        if (t.i0c != -1) Light_RemoveFlames(ElemSlot_6254E0(s, 0));
        s.AssertValid();
        if (g_Recs_6254E0[s.v].id->w0a == 0x66d) Light_UpdateAttachedLanterns(ElemSlot_6254E0(s, 0));
        Fx_6254E0 *fx = Process_FindFirstByObject(g_Recs_6254E0[s.v].id, -1);
        if (fx) fx->fl &= ~1u;
        g_wtc_6254E0->Trigger_RunScript(g_Recs_6254E0[s.v].id, 1, 0);
    }
}

// 625BE0 Light_CreateFlameObjects: Puts a flame object at every flame node (0x32) of the light, up to the number of its type.
void __fastcall Light_CreateFlameObjects(ElemSlot_6254E0 s)
{
    ElemSlot_6254E0 e;
    TS_6254E0 t;
    Light_GetTypeInfo(g_Recs_6254E0[s.v].id, &t);
    s.AssertValid();
    HObj_6254E0 *h = g_Recs_6254E0[s.v].id->GetAppearance();
    if (h) {
        h->MarkDirty();
        h->UpdatePose(0, 0);
    }
    L1_6254E0 l;
    MarkerPolygon_FindFirstInObject(&l, g_Recs_6254E0[s.v].id, 0x32, 0);
    int cnt = t.i10;
    while (l.k >= 0 && cnt != 0) {
        float tmpA[3];
        char tmpB[0x10];
        Point3i_6254E0 p(l.GetCornerPosition(tmpA));
        e = Object_CreateByType(t.i0c, &p, l.GetRotation(tmpB), 4);
        cnt--;
        L1_6254E0 nx;
        l = *MarkerPolygon_FindNextInObject(&nx, g_Recs_6254E0[s.v].id, &l);
    }
}
