#include "movement/Ship_620B80.h"
// 621010 Ship::StartTurn: Starts the turn that was ordered and computes its time: 4000 ms for 180 degrees, at least 100 ms.
void C_620B80::StartTurn()
{
    m3c = 1;
    m44 = m40;
    ma4 = 0;
    while (m48 > 6.28318548f) m48 -= 6.28318548f;
    while (m48 < -6.28318548f) m48 -= -6.28318548f;
    if (m48 > 3.14159274f) m48 -= 6.28318548f;
    else if (m48 < -3.14159274f) m48 -= -6.28318548f;
    float t = m48;
    if (t < 0.0f) t = -t;
    ma8 = (int)(t * g_ka0_620B80 * g_k9c_620B80);
    if (ma8 < 100) ma8 = 100;
}
static __inline void cleanup_620B80(C_620B80 *c, unsigned fl)
{
    N_620B80 *n = g_mgr->mc0->m1c;
    if (n) {
        n->ReleaseControl();
        n->f546f40();
        delete n;
        g_mgr->mc0->m1c = 0;
        Obj_620B80 *o = c->m0c.GetCollisionBody();
        o->m4c = o->m4c | fl;
        for (Node_620B80 *p = c->m2c; p; p = p->n54)
        {
            Obj_620B80 *q = p->s.GetCollisionBody();
            q->m4c = q->m4c | fl;
        }
    }
    Mid_620B80 *m = g_mgr->Avatar_GetObject()->GetActorControl();
    m->e8->s_12c(m->e8->s_d8(), 1, 1);
    m->e8->s_e0(m->e8->s_d8());
}
// 620B80 Ship::UpdateDocking: Moves the ship in 4000 ms from its place to the dock or from the dock to open water.
void C_620B80::UpdateDocking()
{
    unsigned fl = 0x20081;
    unsigned t = g_tick;
    if (t > 200) t = 200;
    mc0 += t;
    if (mc0 > 4000) {
        mc0 = 4000;
        if (mb4 == 2) cleanup_620B80(this, fl);
        mb4 = 0;
    }
    float f = (float)mc0 * g_k8c_620B80;
    Vs_620B80 a(mc4);
    a.Subtract(md0);
    float d = mdc - me0;
    float x = a.x * f, y = a.y * f, z = a.z * f;
    m58.x = x + md0.x;
    m58.y = y + md0.y;
    m58.z = z + md0.z;
    float h = Angle_Normalize_4B3AC0(d) * f + me0;
    m40 = h;
    m40 = Angle_Normalize_4B3AC0(h);
    if (mb8 != 0 && IsWaterAt(&m58)) {
        if (mb4 == 2) cleanup_620B80(this, fl);
        mb4 = 0;
    }
    if (mb8 == 0) {
        m30.AssertValid();
        Mid_620B80 *m = g_Recs_405A10[m30.v].obj->GetActorControl();
        m->e8->s_e0(m->e8->s_d8());
    }
}
