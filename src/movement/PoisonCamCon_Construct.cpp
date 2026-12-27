/* Pk_S11b: fun_00507780 (S11b_sonnet, real class name) */
#include "movement/PoisonCamCon_507780.h"
struct Fx_4323A0 {
    void SetCornerColor(unsigned);
    void SetCenterColor(unsigned);
    void SetCornerAlpha(unsigned char);
    void SetCenterAlpha(unsigned char);
    void SetUsesCenter(char);
    void SetVisible(char);
};
struct Av_PCC { char _0[0xbc]; Cam_PCC *cam; };
extern PoisonCamCon *g_CurPCC;
#define SUB ((Fx_4323A0 *)sub())
// 507780 PoisonCamCon::PoisonCamCon: Constructor of the green screen edge of the poisoned Avatar.
PoisonCamCon::PoisonCamCon() {
    SetName("PoisonCamCon");
    SetRunMask(0x3f);
    m_18 = 0xa3;
    m_dc = g_GetTickCount();
    if (g_CurPCC) {
        m_e0 = g_CurPCC->m_e0;
        m_d8.assign(g_CurPCC->m_d8);
        m_ed = 0;
        m_e4 = g_CurPCC->m_e4;
        m_e8 = g_CurPCC->m_e8;
        if (!g_CurPCC->m_ec && !g_CurPCC->m_ed) {
            m_ec = 0;
        } else {
            m_ec = 1;
        }
        g_CurPCC->vf014();
    } else {
        if (g_Av850228 && ((Av_PCC *)g_Av850228)->cam) {
            m_e0 = ((Av_PCC *)g_Av850228)->cam;
            m_d8.clear();
            m_ed = 0;
            m_ec = 1;
        } else {
            m_e0 = 0;
            m_d8.clear();
            m_ed = 1;
            m_ec = 0;
        }
        m_e4 = 0;
        m_e8 = 0;
    }
    g_CurPCC = this;
    if (m_e0) {
        SUB->SetVisible(1);
        SUB->SetUsesCenter(1);
        SUB->SetCenterAlpha(m_e4);
        SUB->SetCornerAlpha(m_e8);
        SUB->SetCenterColor(0xff67680a);
        SUB->SetCornerColor(0xff67680a);
    }
}
