#include "ai/AI_Wolf_74A7A0.h"

// 5BEDA0 AI_Wolf::Init: Sets the wolf values: body 35 x 50, reach 5, home range 1600, notice range from the NPC record or 448, bite 0x305.
void AI_Dog::Init_5BEDA0() {
    m_40 = 0;
    m_220 = 1; m_221 = 1; m_222 = 1;
    m_22c = 0; m_228 = 0; m_224 = 0;
    m_248 = 0; m_24c = 0; m_254 = 0; m_258 = 0;
    unsigned id = m_0c->GetObject_4F1D90();
    ElemSlot *s = &m_18;
    s->Release(s->v);
    s->v = (int)s->acquire(id);
    s->touch();
    m_1c = ((Obj *)g_Recs[m_18.v].id)->Get();
    m_14->m_1f4 = 0;
    m_260 = *m_1c->GetPosition();
    m_14->s43(35.0f, 50.0f);
    m_3c = 52.5f;
    m_26c = 5;
    m_270 = 0x640;
    unsigned short w = m_0c->w54;
    if (w > 0) m_274 = w;
    else { m_274 = 0x1c0; m_0c->w54 = 0x1c0; }
    m_240 = 0x305;
    m_244 = 6;
    m_250 = 0;
    m_45 = 1;
    m_1f0 = 0.85f;
    m_200 = 0.85f;
    m_204 = 0;
    m_25c = 0;
#if U9_VER >= 107
    m_278 = 0;
    m_27c = 0;
#endif
}
extern "C" unsigned long (__stdcall *g_GetTickCount)(void);
// 5BF570 AI_Wolf::StartAttack: Faces the target, then bites (one in two), steps back with a growl (once) or waits 650 ms.
void AI_Dog::StartAttack() {
    StartAttack_43DC80();
    if (!((char)(m_14->m_dc >> 1) & 1)) {
    if (!v74c(m_104, 0.349065870f)) {
        Vec3 tmp;
        m_234 = *vf4(&tmp);
        m_14->s35(&m_234, v19c(m_234));
        return;
    }
    if (Random_Range(0, 1)) {
        m_14->v138(0);
        int id = m_240;
        EvReq r;
        if (g_Recs[m_18.v].id) {
            m_18.touch();
            if ((g_Recs[m_18.v].id->f14 & 0x10) && m_10 && id != -1) {
                r.id = id;
                r.a4 = 0;
                r.f10 = 1.0f;
                r.info.flags = 3;
                r.a14 = 0x96;
                r.a18 = 0x96;
                r.info.m_18 = 0xf;
                r.info.m_c = 0xd;
                m_10->TransitionToAnimation(&r);
            }
        }
        PlaySound_43FD30_2(0);
        m_220 = 0;
        m_222 = 0;
        m_24c = g_GetTickCount();
        m_248 = 0x4b0;
        return;
    }
    if (Random_Range(0, 1) && !m_25c) {
        m_14->s25(-1, 0);
        PlaySound_43FD30_2(11);
        m_221 = 0;
        m_248 = Random_Range(1000, 2000);
        m_24c = g_GetTickCount();
        m_222 = 0;
        m_25c = 1;
        return;
    }
    m_222 = 0;
    m_24c = g_GetTickCount();
    m_248 = 0x28a;
    }
}

extern int g_83d3a0;
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
// 5BEEF0 AI_Wolf::Update: Brain of one frame: when animation, movement and pause are over it chooses a state and runs its action.
void AI_Dog::Update_5BEEF0() {
#if U9_VER >= 107
    if (m_27c > 0) {
        m_27c -= g_83d3a0;
        if (m_27c <= 0) { m_27c = 0; m_274 = m_278; }
    }
#endif
    if (!v128(1, 1)) {
        m_228 = 0;
        v134();
        if (m_40) vf0();
        return;
    }
    if (!v11c()) return;
    if (v9c()) return;
    if (va0()) return;

    if (va8()) {
        if (m_250) {
            m_250 -= GetTickCount();
            if (m_250 <= 0) { m_250 = 0; *(int *)((char *)this + 0x64) = 0; m_228 = 1; }
        } else {
            m_250 = GetTickCount() + 5000;
        }
    }
    if (m_220 && m_221 && m_222 && m_258 == 0) {
        int t = v170();
        m_22c = t;
        m_224 = m_228;
        m_228 = t;
        switch (t) {
        case 0: v17c(); return;
        case 1: v180(); return;
        case 2:
            if (va8()) {
                if (Random_Range(0, 2)) {
                    m_24c = GetTickCount();
                    m_248 = Random_Range(1000, 2500);
                    m_222 = 0;
                    return;
                }
            }
            vs99();
            m_220 = 0;
            m_25c = 0;
            return;
        case 3: v178(); return;
        case 4: v4(); return;
        case 5: v184(); m_220 = 0; return;
        case 6: m_14->s35(&m_260, v19c(m_260)); vs98(); return;
        case 7: m_14->s72(); m_221 = 0; return;
        }
    } else {
        if (GetTickCount() - m_24c > m_248) { m_222 = 1; m_248 = 0; }
    }
}
