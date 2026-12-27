#include "render/CameraShot.h"
// 61D210 CameraShot::Apply: Chooses and starts the camera shot for the speaker: close view, view of both, pan or zoom, at random unless the script fixed it.
void Anon_61CD80::Apply(Proc_61D210 *proc, Ent_61D210 *e)
{
    if (proc->m2ec == 1) return;
    if (proc->m2f4 == 1) return;
    unsigned id = e->s0a;
    if (proc->m2ec == 2) proc->m2ec = 0;
    else if ((m4 & 0x20) && proc->m2b0 == id && Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34(10) >= 3) return;
    int same = 0;
    if (proc->m2b0 == id) same = 1;
    proc->m2b0 = id;
    if (m0 == 0) return;
    if (proc->m30c > 0.0f) m14 = proc->m30c;
    P3_61D210 p;
    e->GetPosition(&p);
    P3_61D210 q;
    Npc_61D210 *npc;
    if (id == 0) {
        npc = proc->m248;
        if (npc == 0) return;
        P3_61D210 t; q = *npc->GetObject_4F1D90()->GetPosition(&t);
    } else {
        npc = g_NpcTable_61D210;
        P3_61D210 t; q = *npc->GetObject_4F1D90()->GetPosition(&t);
    }
    int ang;
    if (m4 & 1) ang = Conversation_TurnToPartner(id, p, q);
    else { Quat_61D210 r; ang = (int)(g_NpcTable_61D210[id].GetObject_4F1D90()->GetRotation(&r)->GetYaw() * 57.2957763671875f); }
    if (m20.live()) {
        { P3_61D210 t; p = *m20.obj()->GetPosition(&t); }
        V3_61D210 v;
        { V3_61D210 a(p); V3_61D210 b(q); g_Mgr_61D210->mcc->GetShortestVector(&v, b, a); }
        ang = 180 - (int)((float)atan2(-v.x, v.y) * -57.2957763671875f);
    }
    proc->m2b8 = 1;
    if (m0 == 1) {
        if (Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34(10) < 3) m0 = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34(10) < 5 ? 3 : 4;
        else if (Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34(10) < 3) m0 = 2;
        else m0 = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34(10) < 5 ? 6 : 7;
    }
    if (!(m4 & 8)) ang += m8;
    else if (id == 0) ang += m8;
    else ang -= m8;
    if (m4 & 2) {
        p.z += e->height(0.55f);
        q.z += npc->GetObject_4F1D90()->height(0.55f);
    }
    V3_61D210 d;
    { V3_61D210 a(p); V3_61D210 b(q); g_Mgr_61D210->mcc->GetShortestVector(&d, b, a); }
    float dist = d.GetLength();
    if (dist > 400.0f) {
        m10 = 150.0f;
        m0 = 2;
    }
    clamp();
    if (m0 == 3 || m0 == 4) {
        int m = m8;
        if ((m4 & 8) && id == 0) {
            P3_61D210 t = q;
            q = p;
            p = t;
            m = -m;
        }
        { V3_61D210 v; V3_61D210 a(p); V3_61D210 b(q); d = *g_Mgr_61D210->mcc->GetShortestVector(&v, b, a); }
        float w = (float)atan2(-d.x, d.y) * -57.2957763671875f;
        ang = 90;
        ang -= (int)w;
        ang += m;
        while (ang > 0x167) ang -= 0x168;
        m10 = dist * 1.3f;
        if (m10 < 200.0f) m10 = 200.0f;
        clamp();
        d *= 2.0f;
        P3_61D210 r = p;
        { P3_61D210 t(d); r += t; }
        float t = (float)ang * g_754A78_61B160;
        float fa = t;
        float fb = (float)mc * g_754A78_61B160;
        if (m0 == 3) PlaceCamera(r.x, r.y, r.z, fa, fb, m10, 700, 0x21, e);
        else PlaceCamera(r.x, r.y, r.z, fa, fb, m10, 1, 0x20, e);
        return;
    }
    while (ang > 0x167) ang -= 0x168;
    float fa = (float)ang * g_754A78_61B160;
    float fb = (float)mc * g_754A78_61B160;
    if (m4 & 4) {
        m10 = 150.0f;
        if (Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34(10) < 5) m10 = 200.0f;
        clamp();
        if (same) m10 = proc->m2b4;
    }
    proc->m2b4 = m10;
    if (m0 == 2) {
        if (m4 & 4) m10 = 150.0f;
        clamp();
        PlaceCamera(p.x, p.y, p.z, fa, fb, m10, 1, 0x20, e);
        return;
    }
    if (m0 == 8) {
        if (!PlaceCamera(p.x, p.y, p.z, fa, fb, m10, 700, 0x20, e)) return;
    } else {
        if (!PlaceCamera(p.x, p.y, p.z, fa, fb, m10, 700, 0x21, e)) return;
    }
    if (m0 == 6 || m0 == 7 || m0 == 8) {
        if (m0 == 6) {
            fa = (float)(m18 - (int)(fa * -57.2957763671875f)) * g_754A78_61B160;
        } else {
            m10 = m1c;
            if (m4 & 4) {
                if (Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34(10) < 5) m10 = 300.0f;
                else m10 = 100.0f;
                clamp();
            }
        }
        if (IsViewFree(p.x, p.y, p.z, fa, fb, m10, 700, 0x21, e)) {
            int t = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34(3000) + 5000;
            Cam_61D210 *c = g_Mgr_61D210->mc0->m1c;
            if (c) c->SetNextShot(p.x, p.y, p.z, fa, fb, m10, t);
        }
    }
}

// 61CD80 CameraShot::PlaceCamera: Moves the camera to a shot; if the view is blocked tries 30 degrees to both sides and then from behind; returns 1 if the first place was free.
int Anon_61CD80::PlaceCamera(int x, int y, int z, float a4, float a5, float s, int a7, unsigned fl, Ent_61D210 *e)
{
    int state = 0;
    while (1) {
        if (IsViewFree(x, y, z, a4, a5, s, a7, (unsigned char)fl, e)) {
            new Eff_61D210(g_Mgr_61D210->mbc, x, y, z, a4, a5, s, 0.0f, a7, fl, 0);
            return state == 0;
        }
        if (state == 3) break;
        Ent_61D210 *o = e;
        int ang, b, c;
        Quat_61D210 q;
        o->GetRotation(&q);
        q.GetEulerDegrees(&ang, &b, &c);
        switch (state) {
        case 0: state = 1; ang += 0x1e; break;
        case 1: state = 2; ang -= 0x1e; break;
        case 2:
        case 3: state = 3; ang += 0xb4; break;
        }
        while (ang > 0x167) ang -= 0x168;
        P3_61D210 p;
        o->GetPosition(&p);
        p.z += o->height(0.7f);
        float t = (float)ang * g_754A78_61B160;
        a4 = t;
        s = 100.0f;
        fl = 0x20;
        x = p.x;
        y = p.y;
        z = p.z;
    }
    new Eff_61D210(g_Mgr_61D210->mbc, x, y, z, a4, a5, s, 0.0f, a7, fl, 0);
    return 0;
}
