#include "conversation/ConversationProcess_619520.h"
// ---- 61B3F0
// 61B3F0 ConversationProcess::ReleaseCameraMarker: Gives the camera back to the normal conversation shots.
void Proc_61B160::ReleaseCameraMarker() { m2ec = 2; }

// ---- 61B4F0
// 61B4F0 Conversation_FadeOutItem: Fades an item out within 4000 ms; returns the fade process.
FadeItem_61B400 * __fastcall Conversation_FadeOutItem(Obj_61B400 *o) {
    int f = Object_GetTranslucency(o);
    return new FadeItem_61B400(o, 4000, f, 0xff, 9, 0);
}

// ---- 61B400
// 61B400 Conversation_FadeInItem: Makes an item visible and fades it in within 4000 ms; returns the fade process.
FadeItem_61B400 * __fastcall Conversation_FadeInItem(Obj_61B400 *o) {
    Slot_61B400 s;
    V3_61B400 t;
    s.set((int)o);
    o->MaskFlags(0xfffbfeff);
    int f = Object_GetTranslucency(o);
    s.tele(o->GetPosition(&t), 0);
    return new FadeItem_61B400(g_Recs_619520[s.v].id, 4000, 0xff, f, 0, 0);
}

// ---- 61CB50
// 61CB50 CameraShot::IsViewFree: Tests with rays that nothing stands between camera place and target, and (flag 1) that the target is visible from the present place.
int P_61CB50::IsViewFree(int x, int y, int z, float a4, float a5, float s, int a7, unsigned char fl, Ent_61CB50 *e9)
{
    if (m4 & 0x10) {
        Quat_61CB50 q;
        q.SetFromEulerVector(Hv3_61CB50(a5, 0.0f, a4));
        Hmtx_61CB50 m;
        q.ToMatrixTransposed(&m);
        float out[3];
        m.TransformPointTo(&Hv3_61CB50(0.0f, 1.0f, 0.0f), out);
        Hv3_61CB50 b(x, y, z);
        Hv3_61CB50 c(b);
        c.x = c.x - out[0] * s;
        c.y = c.y - out[1] * s;
        c.z = c.z - out[2] * s;
        World_61CB50 *w = g_851334_61CB50->m8;
        Link_61CB50 *r = w->FindBodiesOnSegment(&c, &b, 1, 0);
        while (r != 0) {
            Link_61CB50 *nx = r->m4;
            Ent_61CB50 *o = *r->m0->m70;
            if (o == 0 || o->s0a != e9->s0a) {
                if (r) delete r;
                r = nx;
                while (r != 0) {
                    nx = r->m4;
                    if (r) delete r;
                    r = nx;
                }
                return 0;
            }
            if (r) delete r;
            r = nx;
        }
        if (fl & 1) {
            Hv3_61CB50 d(g_850228_61CB50->mbc->e0);
            r = w->FindBodiesOnSegment(&d, &b, 1, 0);
            while (r != 0) {
                Link_61CB50 *nx = r->m4;
                Ent_61CB50 *o = *r->m0->m70;
                if (o == 0 || o->s0a >= 0x200) {
                    if (r) delete r;
                    r = nx;
                    while (r != 0) {
                        nx = r->m4;
                        if (r) delete r;
                        r = nx;
                    }
                    return 0;
                }
                if (r) delete r;
                r = nx;
            }
            return 1;
        }
    }
    return 1;
}

// ---- 61B160
// 61B160 ConversationProcess::UseCameraMarker: Puts the camera at the marker object 0x8AA with this quality near the Avatar and holds it there for the conversation.
void Proc_61B160::UseCameraMarker(int a1, int a2, unsigned a3)
{
    Ent_61B160 *arr[0x400];
    Iter_61B160 it;
    V3_61B160 p0;
    Quat_61B160 q;
    int roll, pitch;
    V3L_61B160 p1;
    int ang;
    Slot_61B160 s;
    Nav_61B160 *nav = Npc_GetObject(0);
    it.CollectByLinkNearInMap(arr, 0x3ff, g_Mgr_61B160->mcc, nav->GetPosition(&p0), 0x3200, a1);
    Ent_61B160 *found;
    Ent_61B160 **pp = arr;
    Ent_61B160 *n = *pp;
    while (n != 0) {
        if (n->s0a == 0x8aa) { found = n; goto got; }
        Ent_61B160 **qq = pp + 1;
        n = *qq;
        pp = qq;
    }
    found = 0;
got:
    s.set((Obj_61B160 *)found);
    if (!s.live()) return;
    s.AssertValid();
    g_Recs_61B160[s.v].id->GetPosition(&p1);
    s.AssertValid();
    g_Recs_61B160[s.v].id->GetRotation(&q);
    q.GetEulerDegrees(&ang, &pitch, &roll);
    ang += 0xb4;
    if (ang > 0x167) {
        unsigned n = (unsigned)ang / 0x168;
        do { ang -= 0x168; } while (--n);
    }
    float fa = (float)ang * g_754A78_61B160;
    float fb = -((float)pitch * g_754A78_61B160);
    unsigned pr = s.getprop(0x3d);
    unsigned fl = a3 | 0x20;
    p1.z -= 0x40;
    float fc = (float)(pr & 0xffff);
    float fd = (float)(pr >> 16);
    new Eff_61B160(g_Mgr_61B160->mbc, p1.x, p1.y, p1.z, fa, fb, fc, fd, a2, fl, g_Recs_61B160[s.v].id);
    m2ec = 1;
}

