#include "addr.h"
#include "ai/AI_CreeperPlant_43FCF0.h"
// 43FD70 ListChoiceDialog::RunModal: Shows the list dialog and waits; returns the result of DialogBoxParam.
#ifdef U9_MODERN
int __fastcall RunModal(Dlg_43FCF0 *d) { return d->Run(0, (const char *)0x74, 0, 0, -1); }
#else
void __fastcall RunModal(Dlg_43FCF0 *d) { d->Run(0, (const char *)0x74, 0, 0, -1); }
#endif
// 4401D0 Container_GetItemLimit: Returns how many items a container type can hold: Avatar 20, bag 9, other NPCs 10, -1 for no limit.
int __fastcall Container_GetItemLimit(unsigned short k) {
    int i;
    for (i = 0; i < g_kvcount_785700; i++)
        if (g_kv_7856e8[i].key == k) return g_kv_7856e8[i].val;
    return k < 0x200 ? 10 : -1;
}
// 440C00 NaturalAttack_FindBones: Start-up: turns the bone names of the 28 natural attacks into bone numbers.
void __stdcall NaturalAttack_FindBones() {
    int *p = &g_nat_7859d8[0].bone;
    do {
        int r = g_ad0f5c_43FCF0->FindId((const char *)p[-1]);
        if (r != 0) *p = r;
        p += 2;
    } while ((int)p < (int)&a_785ABC);
}
// 440C50 NaturalAttack_GetBone: Returns the number of the bone that strikes in a natural attack.
int __fastcall NaturalAttack_GetBone(int i) { return g_nat_7859d8[i].bone; }
// 441300 AI_CreeperPlant::ChooseState: Picks the next state from distance and sight: 0 idle, 1 threaten, 2 attack, 3 dead.
int AI_CreeperPlant_441300::ChooseState() {
    float f = v84(m_104, 1, 1);
    m_22c = f;
    bool a = f < m_234;
    bool c = f < m_230;
    char b = v88(m_104);
    switch (m_21c) {
    case 0:
        if (a && b) m_220 = 2;
        else if (c) m_220 = 1;
        else m_220 = 0;
        break;
    case 1:
        if (a && b) m_220 = 2;
        else if (c) {
            if (Random_Range(0, 1)) m_220 = 1;
            else m_220 = 0;
        }
        break;
    case 2:
        if (a && b) m_220 = 2;
        else m_220 = 1;
        break;
    case 3:
        m_220 = 3;
        break;
    default:
        Debug_Print(s_BADCREEPER_785d0c);
        break;
    }
    return m_220;
}
// 4415B0 AI_CreeperPlant::StartAttack: Turns to the enemy, then bites when it is near or (one time in two) spits.
void AI_CreeperPlant_441300::StartAttack() {
    StartAttack_43DC80();
    bool fb = (m_14->m_dc >> 1) & 1; if (!fb) {
        if (!v74c(m_104, 0.3490658700466156f)) {
            Vec3_441300 v;
            m_14->s35(vf4(&v), -1);
            PlaySound_43FD30_2(5);
            return;
        }
        if (m_22c < g_f7440f0_441300) {
            EvReq_441300 r;
            if (g_Recs_441300[m_18.v].id) {
                m_18.AssertValid();
                if ((g_Recs_441300[m_18.v].id->f14 & 0x10) && m_10) {
                    r.id = 0x428;
                    r._04[0] = 0;
                    r.f10 = 1.0f;
                    r.info.fw = 3;
                    r._14[0] = 0x96;
                    r._14[1] = 0x96;
                    r.info.m_18 = 0xf;
                    r.info.m_c = 0xd;
                    m_10->TransitionToAnimation(&r);
                }
            }
            PlaySound_43FD30_2(0);
            m_214 = 0;
        } else if (Random_Range(0, 1)) {
            EvReq_441300 r;
            if (g_Recs_441300[m_18.v].id) {
                m_18.AssertValid();
                if ((g_Recs_441300[m_18.v].id->f14 & 0x10) && m_10) {
                    r.id = 0x421;
                    r._04[0] = 0;
                    r.f10 = 1.0f;
                    r.info.fw = 3;
                    r._14[0] = 0x96;
                    r._14[1] = 0x96;
                    r.info.m_18 = 0xf;
                    r.info.m_c = 0xd;
                    m_10->TransitionToAnimation(&r);
                }
            }
            m_214 = 0;
        }
    }
}
// 441DC0 AI_CreeperPlant::OnAnimEnd: Allows the next state.
void AI_CreeperPlant_441300::OnAnimEnd(int) { m_214 = 1; }
// 442540 AI_Crusty::Update: One frame of the crab: selects a target, waits while on its back, else chooses and starts the next state.
void AI_Crusty_442540::Update_442540() {
    if (!v128(1, 1)) {
        m_21c = 0;
        v134();
        if (m_40) vf0();
        return;
    }
    if (v11c()) {
        unsigned long (__stdcall *gt)(void) = g_GetTickCount;
        if (m_230) {
            if (gt() - m_230 < m_22c) return;
            v188();
        }
        if (m_214 && m_215 && m_216) {
            int r = v170();
            m_220 = r;
            m_218 = m_21c;
            m_21c = r;
            switch (r) {
            case 0: v174(); break;
            case 1: v178(); break;
            case 3: v4(); break;
            case 2: v17c(); break;
            case 4: v180(); break;
            case 5: m_214 = 0; break;
            }
        } else if (gt() - m_228 > m_224) {
            m_216 = 1;
            m_224 = 0;
        }
    }
}
