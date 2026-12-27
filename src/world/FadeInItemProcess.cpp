#include "world/FadeInItemProcess.h"

// 4B3030 FadeInItemProcess::FadeInItemProcess: Constructor with the object, the delay and the time per fade step.
FadeInItemProcess::FadeInItemProcess(ElemSlot s, unsigned a, unsigned b) {
    SetName(str_FIP);
    m18 = 0xb;
    SetRunMask(0x3f);
    Base_FIP::SetMap(g_Av_FIP->p->f20);
    m = s;
    dc = a;
    e0 = b;
    e4 = 0;
    ec = 0;
    m.touch();
    if (g_Recs[m.v].id->fl14 & 0x1000) {
        ec = 1;
        e8 = m.getprop(0x20);
    }
    m.touch();
    g_Recs[m.v].id->AddFlags(0x1000);
    m.snd(0x20, 0xff);
}

// 4B3180 FadeInItemProcess::Save: Saves the handle, the times and the flags.
int FadeInItemProcess::Save(int s) {
    Base_FIP::Save(s);
    int v = 1;
    g_saver_FIP->Write(&v, 4, 1, s);
    m.Save(s);
    g_saver_FIP->Write(&dc, 4, 1, s);
    g_saver_FIP->Write(&e0, 4, 1, s);
    g_saver_FIP->Write(&e4, 4, 1, s);
    g_saver_FIP->Write(&e8, 4, 1, s);
    g_saver_FIP->Write(&ec, 4, 1, s);
    int z = 0;
    g_saver_FIP->Write(&z, 4, 1, s);
    g_saver_FIP->Write(&z, 4, 1, s);
    g_saver_FIP->Write(&z, 4, 1, s);
    g_saver_FIP->Write(&z, 4, 1, s);
    return 1;
}

// 4B32A0 FadeInItemProcess::Load: Loads the fields that Save wrote; returns 0 on a bad version.
int FadeInItemProcess::Load(int s) {
    Base_FIP::Load(s);
    int v;
    g_saver_FIP->Read(&v, 4, 1, s);
    if (v != 1)
        return 0;
    m.Load(s);
    g_saver_FIP->Read(&dc, 4, 1, s);
    g_saver_FIP->Read(&e0, 4, 1, s);
    g_saver_FIP->Read(&e4, 4, 1, s);
    g_saver_FIP->Read(&e8, 4, 1, s);
    g_saver_FIP->Read(&ec, 4, 1, s);
    int z;
    g_saver_FIP->Read(&z, 4, 1, s);
    g_saver_FIP->Read(&z, 4, 1, s);
    g_saver_FIP->Read(&z, 4, 1, s);
    g_saver_FIP->Read(&z, 4, 1, s);
    return 1;
}

// 4B33C0 FadeInItemProcess::Run: After the delay makes the object less transparent step by step until it is solid, then ends.
void FadeInItemProcess::Run() {
    if (m.live()) {
        m.touch();
        if (g_Recs[m.v].id->b14 & 0x10) {
            if (dc > 0) {
                if (dc > g_tick_FIP)
                    dc -= g_tick_FIP;
                else
                    dc = 0;
                return;
            }
            if (e0 == 0) {
                vf02C();
                return;
            }
            e4 += g_tick_FIP;
            while (e4 > e0) {
                e4 -= e0;
                unsigned r = m.getprop(0x20);
                r--;
                m.snd(0x20, r);
                if (r < 1) {
                    if (ec) {
                        m.snd(0x20, e8);
                    } else {
                        m.touch();
                        g_Recs[m.v].id->MaskFlags(0xffffefff);
                        m.snd(0x20, 0);
                    }
                    vf02C();
                    return;
                }
            }
            return;
        }
    }
    vf02C();
}
