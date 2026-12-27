#include "ai/AI_Mage_4DD940.h"

// 4DD940 AI_Mage::ChooseSpell: Rates the four spell categories by distance and health and takes the best affordable spell of the winner.
void C_4DD0F0::ChooseSpell(int, Elem_4DD0F0 **out) {
    float aw = 0.0f, bw = 0.0f, cw = 0.0f, dw = 0.0f;
    float ba = 0.0f, bb = 0.0f, bc = 0.0f, bd = 0.0f;
    Elem_4DD0F0 *ia = 0, *ib = 0, *ic = 0, *id = 0;
    *out = 0;
    float t = v084(m_104, 1, 1);
    float mx = (float)m_0c->w54;
    float fa = (mx < t) ? mx : t;
    if (!(0.0f <= fa)) t = 0.0f; else { if (mx < t) t = mx; }
    int lvl = m_0c->w3a;
    if (m_284[0] == 0 && m_23c[0].GetCount() > 0 && v088(m_104))
        aw = 1.0f / mx * t;
    if (m_284[1] == 0 && m_23c[1].GetCount() > 0 && v088(m_104))
        bw = -1.0f / mx * t - -1.0f;
    if (m_284[3] == 0 && m_23c[3].GetCount() > 0) {
        cw = -8.0f / (mx * 3.0f) * t - -1.33f;
        float fb = (cw < 1.0f) ? cw : 1.0f;
        if (!(0.0f <= fb)) cw = 0.0f; else { if (!(cw < 1.0f)) cw = 1.0f; }
    }
    if (m_284[2] == 0 && m_23c[2].GetCount() > 0)
        dw = 1.0f - (float)m_0c->w34 / m_0c->w38;
    if (aw > 0.0f) {
        It_4DD0F0 it(&m_23c[0].head);
        for (;;) {
            it.adv();
            if (!it.ok()) break;
            Spl_4DD0F0 *d = it.c->m8;
            if ((int)d->b18 > lvl) continue;
            if (it.c == m_29c[0] && m_23c[0].GetCount() >= 2) { if (Random_Range_4DD0F0(0, 100) > 0x28) continue; }
            d = it.c->m8;
            t = ((float)(it.c->m8->b11 + d->b10) * 0.5f) / (float)d->b18;
            t = ((float)lvl / (float)d->b18) * t;
            if (t - ba >= 0.05f) { ba = t; ia = it.c; }
            else if (t - ba >= 0.025f) { if (Random_Range_4DD0F0(0, 1)) { ba = t; ia = it.c; } }
        }
    }
    if (bw > 0.0f) {
        It_4DD0F0 it(&m_23c[1].head);
        for (;;) {
            it.adv();
            if (!it.ok()) break;
            Spl_4DD0F0 *d = it.c->m8;
            if ((int)d->b18 > lvl) continue;
            if (it.c == m_29c[1] && m_23c[1].GetCount() >= 2) { if (Random_Range_4DD0F0(0, 100) > 0x28) continue; }
            d = it.c->m8;
            t = ((float)lvl / (float)d->b18) - (float)(it.c->m8->b11 + d->b10) * -0.5f;
            if (t - bb >= 0.05f) { bb = t; ib = it.c; }
            else if (t - bb >= 0.025f) { if (Random_Range_4DD0F0(0, 1)) { bb = t; ib = it.c; } }
        }
    }
    if (cw > 0.0f) {
        bc = (float)lvl;
        It_4DD0F0 it(&m_23c[3].head);
        for (;;) {
            it.adv();
            if (!it.ok()) break;
            Spl_4DD0F0 *d = it.c->m8;
            if ((int)d->b18 > lvl) continue;
            if (it.c == m_29c[3] && m_23c[3].GetCount() >= 2) { if (Random_Range_4DD0F0(0, 100) > 0x28) continue; }
            t = (float)it.c->m8->b18;
            if (t < bc) { bc = t; ic = it.c; }
            else if (t == bc) { if (Random_Range_4DD0F0(0, 1)) { bc = t; ic = it.c; } }
        }
    }
    if (dw > 0.0f) {
        It_4DD0F0 it(&m_23c[2].head);
        for (;;) {
            it.adv();
            if (!it.ok()) break;
            Spl_4DD0F0 *d = it.c->m8;
            if ((int)d->b18 > lvl) continue;
            if (it.c == m_29c[2] && m_23c[2].GetCount() >= 2) { if (Random_Range_4DD0F0(0, 100) > 0x28) continue; }
            d = it.c->m8;
            t = ((float)(it.c->m8->b10 + d->b11) * 0.5f) / (float)d->b18;
            t = ((float)lvl / (float)d->b18) * t;
            if (t - bd >= 0.05f) { bd = t; id = it.c; }
            else if (t - bd >= 0.025f) { if (Random_Range_4DD0F0(0, 1)) { bd = t; id = it.c; } }
        }
    }
    if (aw > 0.0f && ba > 0.0f && aw >= bw && aw >= cw && aw >= dw) { *out = ia; return; }
    if (bw > 0.0f && bb > 0.0f && bw >= cw && bw >= dw) { *out = ib; return; }
    if (cw > 0.0f && bc > 0.0f && cw >= dw) { *out = ic; return; }
    if (dw > 0.0f && bd > 0.0f) *out = id;
}
