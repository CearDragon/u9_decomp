#include "physics/RigidBody_4ECBA0.h"
// 4ECCC0 RigidBody::MoveTo: Moves and turns the object to a new place, with a collision test.
void Body_4ECBA0::MoveTo_4ECCC0(V3_4ECBA0 at, Q_4ECBA0 q, float dt)
{
    q.Normalize();
    Obj_4ECBA0 *o;
    if (s4.live())
        o = s4.obj();
    else
        o = 0;
    if (!o)
        return;
    Hold_4ECBA0 *h = g_Reg_4ECBA0->FindSlot(o);
    if (!h)
        return;
    Hm_4ECBA0 hm;
    q.ToMatrixTransposed_Copy2(&hm);
    V3_4ECBA0 s(*h->sub->GetScale());
    V3_4ECBA0 p(h->sub->org);
    p.x = p.x * s.x;
    p.y = p.y * s.y;
    p.z = p.z * s.z;
    V3_4ECBA0 off;
    hm.TransformPointTo(&p, &off);
    V3_4ECBA0 d = at - off;
    Ent_4ECBA0 *e = h->ent;
    if (e && e->TestMoveAndRemember(&d, &q, 0, 1)) {
        if (e->f50) {
            i80 = i58;
            i80.Rotate(e->f50 + 11);
            angv = i80.TransformVector(angm);
        }
        Eng_4ECBA0 *g = g_Eng_4ECBA0->e;
        float ey = d.y;
        float ex = d.x;
        int iy = ftoi_4ECBA0(((float)(ftoi_4ECBA0(ey) / 128) + g->fe8) * 8.0f);
        int ix = ftoi_4ECBA0(((float)(ftoi_4ECBA0(ex) / 128) + g->fe4) * 8.0f);
        float t = g->GetWaveHeight(ex, ey) * g_Tab_4ECBA0[(iy & 0x3f) * 64 + (ix & 0x3f)];
        i48 = (int)(g->GetWaterHeight(ex, ey) + t);
        g_Reg_4ECBA0->UnlinkObject(o);
        {
            Pt3_4ECBA0 pt(d);
            g_Reg_4ECBA0->place(&pt, &q);
        }
        V3_4ECBA0 mv = at - pos;
        if (mv.Dot(mv) < 2.0f) {
            f4c = dt + f4c;
            angm *= 0.5f;
            vel *= 0.5f;
        } else {
            f4c = 0;
        }
        pos = at;
        rot.w = q.w;
        rot.v = q.v;
    } else {
        f4c = dt + f4c;
        angm *= 0.5f;
        vel *= 0.5f;
        g_Reg_4ECBA0->UnlinkObject(o);
        Pt3_4ECBA0 pt(pos - off);
        g_Reg_4ECBA0->place(&pt, &rot);
    }
}
