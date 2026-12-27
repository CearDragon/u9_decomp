#include "ai/AI_MagicDart_4DE2C0.h"
// 4DE700 AI_MagicDart::UpdateIdle: Frame of the idle state; does nothing.
void Class_4DE2C0::UpdateIdle() {}
// 4DE2C0 AI_MagicDart::Update: One frame: finds the target, keeps its position and distance, and runs the present state.
void Class_4DE2C0::Update() {
    int ok = 0;
    V3_4DE2C0 t1, t2, d;
    s220.set(0);
    if (vf128(1, 1) && m104 != -1) {
        s220.set((int)g_Npc->a[m104]->m0c->Find());
        s220.touch();
        m224.AssignFromPoint(g_Recs[s220.v].id->GetPosition());
        s220.touch();
        m22c += g_Recs[s220.v].id->GetAppearance()->fc8 * g_k07_4DE2C0;
        t2.AssignFromPoint(m0c->Find()->GetPosition());
        d = m224 - t2;
        d.z = 0.0f;
        m230 = d.GetLength();
        m234 = g_Npc->a[m104]->m3c;
        if (m248 == 0.0f) m248 = t2.z;
        ok = CanCharge();
    } else {
        m230 = 99999.0f;
    }
    if (vf11c()) {
        int v = s220.v;
        if (v == 0 || g_Recs[v].id == 0) SetState(0);
        switch (m214) {
        case 2:
            UpdateCharge();
            break;
        case 1:
            if (ok) { SetState(2); UpdateCharge(); } else vf178();
            break;
        case 0:
            if (m230 < m238) { SetState(1); vf178(); } else UpdateIdle();
            break;
        }
    }
}
// 4DE4F0 AI_MagicDart::SetState: Changes the state (0 idle, 1 aim, 2 charge, 3 dead) and sets speeds, sounds and the trail.
void Class_4DE2C0::SetState(int a) {
    unsigned now = GetTickCount();
    if (m214 == 1 && a != 1) {
        ElemInl_4DE2C0 s;
        s.set((int)m0c->Find());
        g_Snd->StopObjectSound(s);
    }
    switch (a) {
    case 2:
        if (m214 != 2) {
            m23c = m224;
            m21c->f1c4 = 100.0f;
            m21c->fd8 |= 0x200;
            m0c->Find()->MaskFlags(-3);
            m21c->v70(&m23c, -1, 0, 1);
            m21c->f1d4 = 1200.0f;
            m258 = g_List->CreateTrail(0x14, 0xff, 0);
            PlaySound_43FD30(0);
        }
        break;
    case 1:
        if (m214 != 1) {
            m21c->vf4(4, 0);
            m250 = now + 1000;
            g_Snd->PlayObjectSound(s18, g_c84e53e, 1);
        }
        break;
    case 0:
        if (m214 != 0) {
            m21c->vf4(0, 0);
            m21c->vc0(m21c->vcc());
        }
        break;
    }
    m214 = a;
}
// 4DE7F0 AI_MagicDart::UpdateCharge: Frame of the charge: flies at the target; on contact it does the natural attack 0x10 and dies.
void Class_4DE2C0::UpdateCharge() {
    X_4DE2C0 x;
    ElemSlot s;
    s.set((int)m0c->Find());
    g_List->AddImageOfTypeAtObject(m258, s, 0x1596, &V3_4DE2C0(1, 1, 1), 0, 1);
    if (m230 - m3c - m234 < 0.5f) {
        StartAttack_43DC80();
        g_Npc->NaturalAttackHit(this, 0x10);
        vf020();
    }
    if (m21c->v9c()) {
        if (m230 - m3c - m234 < 0.5f) {
            StartAttack_43DC80();
            g_Npc->NaturalAttackHit(this, 0x10);
            vf020();
        } else {
            m21c->fd8 &= ~0x200u;
            m0c->Find()->AddFlags(2);
            SetState(1);
        }
    }
}
// 4DEB00 AI_MagicDart::CanCharge: Tests every 200 ms, not before one second in the state: dart faces the target and the way is free.
int Class_4DE2C0::CanCharge() {
    Hmtx_4DE2C0 m;
    unsigned now = GetTickCount();
    if (now >= m250) {
        AIBase_4DE2C0 *n = g_Npc->GetAI_4F7260(m104);
        Ev14_4DE2C0 *e = (Ev14_4DE2C0 *)n->m14;
        V3_4DE2C0 u, w;
        u = m224 - *m21c->vd4();
        u.nz();
        m.SetIdentity();
        m.Rotate(0x7a, -m21c->vcc());
        m.TransformPointTo(&u.x, &w);
        if (fabs(w.x) < 0.2f && w.y > 0.0f && !e->v9c() && now > m254) {
            V3_4DE2C0 p, q;
            m254 = now + 200;
            s18.touch();
            p.Vector3(g_Recs[s18.v].id->GetPosition());
            Big_4DE2C0 *b = s18.get();
            if (b->CastSphere(&q.x, &p, &m224, 0, 0) < 1.0f) {
                void *f = b->f110;
                if (f == 0) return 0;
                s220.touch();
                if (f != (void *)g_Recs[s220.v].id->GetAppearance()) return 0;
            }
            return 1;
        }
    }
    return 0;
}
