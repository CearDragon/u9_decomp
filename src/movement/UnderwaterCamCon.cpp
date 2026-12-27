#include "movement/UnderwaterCamCon_5AFE40.h"
#include "movement/UnderwaterCamCon_5AC770.h"
#include "actor/PlayerControl_5B0930.h"

// 5AFE40 UnderwaterCamCon::UnderwaterCamCon: Constructor: remembers the normal field of view of the camera, taking it from an earlier process of this kind if one runs. 1.07 cannot pause (no such members).
UnderwaterCamCon::UnderwaterCamCon()
{
    SetName(str_UC);
    SetRunMask(0x3f);
    m_18 = 0xc3;
    m_dc = g_GetTickCount();
    if (g_inst_UC) {
        m_e0 = g_inst_UC->m_e0;
        m_d8 = g_inst_UC->m_d8;
        m_f4 = g_inst_UC->m_f4;
        m_f8 = g_inst_UC->m_f8;
        m_fc = g_inst_UC->m_fc;
        m_100 = g_inst_UC->m_100;
        m_104 = g_inst_UC->m_104;
        m_108 = g_inst_UC->m_108;
        m_ec = g_inst_UC->m_ec;
        m_f0 = g_inst_UC->m_f0;
        m_e4 = g_inst_UC->m_e4;
        m_e8 = g_inst_UC->m_e8;
#if U9_VER >= 118    // 1.07 has no pause
        m_10e = g_inst_UC->m_10e;
        m_110 = g_inst_UC->m_110;
#endif
        m_10d = 0;
        g_inst_UC->vf014();
#if U9_VER < 107    // 1.05 registers itself only here, so the pointer always stays 0
        g_inst_UC = this;
#endif
    } else if (g_Av850228 && g_Root_UC && g_Root_UC->m60) {
        m_e0 = g_Root_UC->m60;
        m_d8.set((int)g_Av850228->Avatar_GetObject());
        m_f8 = 3.0f;
        m_fc = 3.0f;
        m_f4 = 5.0f;
        m_100 = 2.0f;
        m_104 = 0.00125663704f;
        m_108 = 0.00209439523f;
        m_ec = 0;
        m_f0 = 0;
        m_e4 = m_e0->g15c();
        m_e8 = m_e0->g160();
#if U9_VER >= 118
        m_10e = 0;
        m_110 = 0;
#endif
        m_10d = 0;
    } else {
#if U9_VER >= 107
        m_e0 = 0;
#endif
        m_10d = 1;
    }
#if U9_VER >= 107
    g_inst_UC = this;
#endif
}
// 5B03D0 UnderwaterCamCon::Save: Slot 008: writes version 1.3 and all fields. 1.07 writes version 1.2, without the pause flag.
int UnderwaterCamCon::vf008(int)
{
#if U9_VER >= 118
    float ver = 1.3f;
#else
    float ver = 1.2f;
#endif
    g_saver->Write(&ver, 4, 1, 0);
    Process::vf008(0);
    m_d8.Save(0);
    g_saver->Write(&m_e4, 4, 1, 0);
    g_saver->Write(&m_e8, 4, 1, 0);
    g_saver->Write(&m_ec, 4, 1, 0);
    g_saver->Write(&m_f0, 4, 1, 0);
    g_saver->Write(&m_f4, 4, 1, 0);
    g_saver->Write(&m_f8, 4, 1, 0);
    g_saver->Write(&m_fc, 4, 1, 0);
    g_saver->Write(&m_100, 4, 1, 0);
    g_saver->Write(&m_10d, 1, 1, 0);
#if U9_VER >= 118
    g_saver->Write(&m_10e, 1, 1, 0);
#endif
    return 1;
}
// 5B0910 UnderwaterCamCon::PostLoad: Slot 010: takes the pointer to the camera again after loading.
void UnderwaterCamCon::PostLoad()
{
    if (g_Root_UC && g_Root_UC->m60)
        m_e0 = g_Root_UC->m60;
}

// 5B00E0 UnderwaterCamCon::~UnderwaterCamCon: Destructor: gives the camera its normal field of view back and releases the handle.
UnderwaterCamCon::~UnderwaterCamCon()
{
    if (m_e0)
        m_e0->SetFieldOfViewXY(m_e4, m_e8);
    if (g_inst_UC == this)
        g_inst_UC = 0;
}

// 5B0200 UnderwaterCamCon::Run: Slot 004: each frame widens and narrows the field of view in two slow waves while the camera is under water.
void UnderwaterCamCon::Run()
{
    unsigned now = g_GetTickCount();
    int dt = now - m_dc;
#if U9_VER >= 107
    if (g_inst_UC == 0) {
        m_e0->SetFieldOfView(60.0f);
        vf014();
        return;
    }
#endif
    if (!m_10e && m_d8.v != 0 && g_Recs[m_d8.v].id != 0) {
        float t = (float)dt;
        float x = m_ec + m_104 * t;
        float y = m_f0 + m_108 * t;
        m_ec = x;
        m_f0 = y;
        while (m_ec > 6.28318548f)
            m_ec -= 6.28318548f;
        while (m_ec < 0.0f)
            m_ec -= -6.28318548f;
        while (m_f0 > 6.28318548f)
            m_f0 -= 6.28318548f;
        while (m_f0 < 0.0f)
            m_f0 -= -6.28318548f;
        float a = (float)(sin(m_ec) * m_fc + m_e4);
        float b = (float)(sin(m_f0) * m_100 + m_e8);
        m_e0->SetFieldOfViewXY(a, b);
        m_dc = now;
    }
}

// 5B0510 UnderwaterCamCon::Load: Slot 00C: reads the versions 1.0 to 1.3. 1.07 knows the versions up to 1.2.
int UnderwaterCamCon::Load(int)
{
    float ver;
    int dummy;
    g_saver->Read(&ver, 4, 1, 0);
    if (ver == 1.0f) {
        Process::Load(0);
        m_d8.Load(0);
        g_saver->Read(&m_e4, 4, 1, 0);
        g_saver->Read(&m_e8, 4, 1, 0);
        g_saver->Read(&m_ec, 4, 1, 0);
        g_saver->Read(&m_f0, 4, 1, 0);
        g_saver->Read(&m_f4, 4, 1, 0);
        g_saver->Read(&m_f8, 4, 1, 0);
        g_saver->Read(&m_fc, 4, 1, 0);
        g_saver->Read(&m_100, 4, 1, 0);
        g_saver->Read(&m_10d, 1, 1, 0);
    } else if (ver == 1.1f) {
        Process::Load(0);
        m_d8.Load(0);
        g_saver->Read(&m_e4, 4, 1, 0);
        g_saver->Read(&m_e8, 4, 1, 0);
        g_saver->Read(&dummy, 4, 1, 0);
        g_saver->Read(&m_ec, 4, 1, 0);
        g_saver->Read(&m_f0, 4, 1, 0);
        g_saver->Read(&m_f4, 4, 1, 0);
        g_saver->Read(&m_f8, 4, 1, 0);
        g_saver->Read(&m_fc, 4, 1, 0);
        g_saver->Read(&m_100, 4, 1, 0);
        g_saver->Read(&m_10d, 1, 1, 0);
    } else if (ver == 1.2f) {
        Process::Load(0);
        m_d8.Load(0);
        g_saver->Read(&m_e4, 4, 1, 0);
        g_saver->Read(&m_e8, 4, 1, 0);
        g_saver->Read(&m_ec, 4, 1, 0);
        g_saver->Read(&m_f0, 4, 1, 0);
        g_saver->Read(&m_f4, 4, 1, 0);
        g_saver->Read(&m_f8, 4, 1, 0);
        g_saver->Read(&m_fc, 4, 1, 0);
        g_saver->Read(&m_100, 4, 1, 0);
        g_saver->Read(&m_10d, 1, 1, 0);
#if U9_VER >= 118
    } else if (ver == 1.3f) {
        Process::Load(0);
        m_d8.Load(0);
        g_saver->Read(&m_e4, 4, 1, 0);
        g_saver->Read(&m_e8, 4, 1, 0);
        g_saver->Read(&m_ec, 4, 1, 0);
        g_saver->Read(&m_f0, 4, 1, 0);
        g_saver->Read(&m_f4, 4, 1, 0);
        g_saver->Read(&m_f8, 4, 1, 0);
        g_saver->Read(&m_fc, 4, 1, 0);
        g_saver->Read(&m_100, 4, 1, 0);
        g_saver->Read(&m_10d, 1, 1, 0);
        g_saver->Read(&m_10e, 1, 1, 0);
#endif
    } else {
        return 0;
    }
    m_104 = 6.28318548f / (m_f4 * 1000.0f);
    m_108 = 6.28318548f / (m_f8 * 1000.0f);
    SetName(str_UC2);
    SetRunMask(0x3f);
    m_18 = 0xc3;
    m_dc = g_GetTickCount();
    return 1;
}

// 5B08E0 UnderwaterCamCon::Stop: Gives the camera its normal field of view back and ends the process.
void Cam_5b08e0::Stop_5B08E0() {
    tgt->SetFieldOfViewXY(x, y);
    v14();
}

// 5B0930 UnderwaterCamCon::Pause: Stops the waves and notes the time.
void UCC_5B0930::Pause()
{
    m_110 = g_GetTickCount();
    m_10e = 1;
}

// 5B0950 UnderwaterCamCon::Resume: Lets the waves go on and leaves out the time of the pause.
void UCC_5B0930::Resume()
{
    m_10e = 0;
    m_dc += g_GetTickCount() - m_110;
}
