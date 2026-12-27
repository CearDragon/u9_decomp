#include "movement/PoisonCamCon_507780.h"

/* PoisonCamCon: fun_00507cd0, fun_00507da0 (Z29f_sonnet) */
// 507CD0 PoisonCamCon::Save: Writes version 1.4 and the state of the fading.
int PoisonCamCon::vf008(int)
{
    float ver = 1.4f;
    int el = g_GetTickCount() - m_dc;
    g_saver->Write(&ver, 4, 1, 0);
    Process::vf008(0);
    m_d8.Save(0);
    g_saver->Write(&m_ed, 1, 1, 0);
    g_saver->Write(&m_ec, 1, 1, 0);
    g_saver->Write(&el, 4, 1, 0);
    g_saver->Write(&m_e4, 4, 1, 0);
    g_saver->Write(&m_e8, 4, 1, 0);
    return 1;
}
extern "C" const char str_PCC[];
// 507DA0 PoisonCamCon::Load: Reads the state for five versions; for version 1.4 it writes instead of reading.
int PoisonCamCon::Load(int)
{
    int el;
    float ver;
    float tmp;
    char ch;
    g_saver->Read(&ver, 4, 1, 0);
    if (ver == 1.0f) {
        Process::Load(0);
        m_d8.Load(0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&m_ed, 1, 1, 0);
    } else if (ver == 1.1f) {
        Process::Load(0);
        m_d8.Load(0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&m_ed, 1, 1, 0);
        g_saver->Read(&m_ec, 1, 1, 0);
    } else if (ver == 1.2f) {
        Process::Load(0);
        m_d8.Load(0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&m_ed, 1, 1, 0);
        g_saver->Read(&m_ec, 1, 1, 0);
    } else if (ver == 1.3f) {
        Process::Load(0);
        m_d8.Load(0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&tmp, 4, 1, 0);
        g_saver->Read(&m_ed, 1, 1, 0);
        g_saver->Read(&m_ec, 1, 1, 0);
        g_saver->Read(&ch, 1, 1, 0);
        g_saver->Read(&el, 4, 1, 0);
    } else if (ver == 1.4f) {
        Process::Load(0);
        m_d8.Load(0);
#ifdef U9_MODERN
        if (FIXED(FIX_POISONED_SAVE)) {
            g_saver->Read(&m_ed, 1, 1, 0);
            g_saver->Read(&m_ec, 1, 1, 0);
            g_saver->Read(&el, 4, 1, 0);
            g_saver->Read(&m_e4, 4, 1, 0);
            g_saver->Read(&m_e8, 4, 1, 0);
        } else {
#endif
        g_saver->Write(&m_ed, 1, 1, 0);
        g_saver->Write(&m_ec, 1, 1, 0);
        g_saver->Write(&el, 4, 1, 0);
        g_saver->Write(&m_e4, 4, 1, 0);
        g_saver->Write(&m_e8, 4, 1, 0);
#ifdef U9_MODERN
        }
#endif
        m_dc = g_GetTickCount() - el;
    } else {
        return 0;
    }
    SetName(str_PCC);
    SetRunMask(0x3f);
    m_18 = 0xa3;
    return 1;
}

struct Fx_4323A0 { void SetVisible(char); };
extern PoisonCamCon *g_CurPCC;
// 5079E0 PoisonCamCon::~PoisonCamCon: Takes the color away from the screen and clears the global pointer.
PoisonCamCon::~PoisonCamCon() {
    if (g_CurPCC == this) {
        ((Fx_4323A0 *)sub())->SetVisible(0);
        g_CurPCC = 0;
    }
}

// 507A80 PoisonCamCon::Run: Fades the green edge in, holds it while the poison lasts and fades it out.
void PoisonCamCon::Run()
{
    unsigned now = g_GetTickCount();
    int el = now - m_dc;
    float t = (float)el * 0.0005f;
    if (m_d8.live()) {
        m_d8.touch();
        Rec_PCC *r = g_Npc_PCC->GetAI_4F7260(g_Recs[m_d8.v].id->w0a);
        if (r == 0 || r->hp <= 0) {
            if (m_ed == 0) {
                m_ec = 0;
                m_ed = 1;
            }
        }
        if (m_ec != 0) {
            m_e4 -= t * -32.0f;
            m_e8 -= t * -128.0f;
            if (m_e4 > 32.0f) {
                m_e4 = 32.0f;
                if (m_e8 > 128.0f) {
                    m_e8 = 128.0f;
                    m_ec = 0;
                }
            } else if (m_e8 > 128.0f) {
                m_e8 = 128.0f;
            }
        m_e0->m100->sub.SetCornerAlpha((int)m_e8);
        m_e0->m100->sub.SetCenterAlpha((int)m_e4);
        } else if (m_ed != 0) {
            m_e4 -= t * 32.0f;
            m_e8 -= t * 128.0f;
            if (m_e4 > 1.0f) {
            } else if (m_e8 > 1.0f) {
            } else {
                m_e4 = 0.0f;
                m_e8 = 0.0f;
                vf014();
            }
        m_e0->m100->sub.SetCornerAlpha((int)m_e8);
        m_e0->m100->sub.SetCenterAlpha((int)m_e4);
        } else {
            m_dc = now;
            return;
        }
        m_dc = now;
        return;
    }
    if (g_Av850228 && g_Av850228->Avatar_GetObject())
        m_d8.set((int)g_Av850228->Avatar_GetObject());
    m_dc = now;
}
