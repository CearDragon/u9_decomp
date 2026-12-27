/* Region_6253E0: 0x625DC0, attaches the flame node of a torch (O6h) */
#include "light/Light_6253E0.h"
// 625DC0 Light_AttachFlameMeshes: Hangs flame models on the light itself, at its flame nodes or at the bone NODE_TORCHFLAME.
void __fastcall Light_AttachFlameMeshes(ElemSlot_6254E0 s)
{
    int byPath = 0;
    TS_6254E0 t;
    Light_GetTypeInfo(g_Recs_6254E0[s.v].id, &t);
    s.AssertValid();
    Inner_625DC0 *h = (Inner_625DC0 *)g_Recs_6254E0[s.v].id->GetAppearance();
    if (h) {
        ((HObj_6254E0 *)h)->MarkDirty();
        ((HObj_6254E0 *)h)->UpdatePose(0, 0);
    }
    int idx;
    L1_6254E0 l;
    MarkerPolygon_FindFirstInObject(&l, g_Recs_6254E0[s.v].id, 0x32, 0);
    int cnt = t.i10;
    if (l.k >= 0) byPath = 1;
    else idx = g_Names_625DC0->FindId(g_sFlame_625DC0);
    while (cnt != 0) {
        int ty = g_Types_625DC0[t.i0c].w6;
        Inner_625DC0 *in = g_Fac_625DC0->Appearance_Load(ty, 1);
        Node_625DC0 *n = in->DetachElement(in->m174, 1);
        n->m9c = 0x7fffffff;
        n->mc4 |= 8;
        delete in;
        V3_625DC0 pos(0.0f, 0.0f, 0.0f);
        if (byPath) {
            V3_625DC0 tmp;
            pos = *((L1_625DC0 *)&l)->GetLocalCornerPosition(&tmp);
        }
        V3_625DC0 scale; scale.Vector3(1.0f, 1.0f, 1.0f);
        Qt_625DC0 q;
        n->SetRotation(&q);
        n->SetPosition(&pos);
        n->SetScale(&scale);
        if (byPath) h->AttachElement(n, h->m174->m9c, 0);
        else h->AttachElement(n, idx, 0);
        if (byPath) {
            L1_6254E0 nx;
            l = *MarkerPolygon_FindNextInObject(&nx, g_Recs_6254E0[s.v].id, &l);
        }
        cnt--;
    }
    s.RebuildCollisionBody(0);
    ((HObj_6254E0 *)h)->MarkDirty();
}
