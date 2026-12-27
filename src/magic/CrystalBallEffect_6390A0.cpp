#include "magic/CrystalBallEffect.h"
// 6390A0 CrystalBallEffect::CrystalBallEffect: Constructor: starts the effect of a used crystal ball.
// 639150 CrystalBallEffect::CrystalBallEffect: Constructor without arguments; nothing uses it, because this process is not rebuilt from a saved game.
crystalBallEffect::crystalBallEffect()
{
}
crystalBallEffect::crystalBallEffect(ElemSlot s)
{
    SetName(str_cb);
    SetRunMask(-1);
    m_18 = 0;
    ElemSlot *p = &m_d8;
    p->Release(p->v);
    p->v = s.v;
    p->AddReference(p->v);
    m_e0 = 0;
    m_e8 = 3000;
}
// 639240 CrystalBallEffect::Run: Shows an effect on the ball, runs its script, then ends the camera view with a second effect of 3000 ms.
void crystalBallEffect::Run()
{
    V3_cb ta, tb;
    switch (m_e0) {
    case 0: {
        Obj_cb *o = Effect_SpawnAtPoint(0x3f2, 2, *m_d8.get()->GetPosition(&ta), -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
        if (!o) {
            Finish();
            return;
        }
        ElemSlot *p = &m_dc;
        p->Release(p->v);
        p->v = o->m6c;
        p->AddReference(p->v);
        m_e0 = 1;
        break;
    }
    case 1:
        if (!m_dc.live()) {
            g_Script_cb->Trigger_RunScript(g_Recs_cb[m_d8.v].id, 0, 0);
            m_e0 = 2;
        }
        break;
    case 2: {
        void *q = g_Av_cb->inner->p;
        if (q) {
            StartScreenEffect(q);
            Finish();
            return;
        }
        Obj_cb *o = Effect_SpawnAtPoint(0x3f2, 5, *m_d8.get()->GetPosition(&tb), -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
        if (!o) {
            Finish();
            return;
        }
        ElemSlot *p = &m_dc;
        p->Release(p->v);
        p->v = o->m6c;
        p->AddReference(p->v);
        m_e4 = 0;
        m_e0 = 3;
        break;
    }
    case 3:
        m_e4 += g_tick_cb;
        if (m_e4 >= m_e8)
            Finish();
        break;
    }
}
