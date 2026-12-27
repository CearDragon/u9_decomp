/* FadeOutItemProcess: fun_004b2320, fun_004b2430, fun_004b2570 (Z27h_sonnet) */
#include "world/FadeOutItemProcess.h"
// 4B2320 FadeOutItemProcess::FadeOutItemProcess: Constructor with the object, flags, delay, ms per fade step, sink delay and ms per unit sunk.
FadeOutItemProcess::FadeOutItemProcess(ElemSlot s, int sel, unsigned a, unsigned b, unsigned c, unsigned d) {
    SetName(str_FOI);
    m18 = 10;
    SetRunMask(0x3f);
    Base_FOI::SetMap(g_Av_FOI->p->f20);
    m = s;
    dc = a;
    e0 = b;
    e4 = d;
    e8 = c;
    f4 = sel;
    if (sel < 0)
        f4 = 3;
    ec = 0;
    f0 = 0;
}
// 4B2430 FadeOutItemProcess::Save: Saves the handle, the delays, the rests and the flags.
int FadeOutItemProcess::Save(int s) {
    Base_FOI::Save(s);
    int v = 2;
    g_saver_FOI->Write(&v, 4, 1, s);
    m.Save(s);
    g_saver_FOI->Write(&dc, 4, 1, s);
    g_saver_FOI->Write(&e0, 4, 1, s);
    g_saver_FOI->Write(&e4, 4, 1, s);
    g_saver_FOI->Write(&e8, 4, 1, s);
    g_saver_FOI->Write(&f4, 4, 1, s);
    g_saver_FOI->Write(&ec, 4, 1, s);
    g_saver_FOI->Write(&f0, 4, 1, s);
    int z = 0;
    g_saver_FOI->Write(&z, 4, 1, s);
    g_saver_FOI->Write(&z, 4, 1, s);
    g_saver_FOI->Write(&z, 4, 1, s);
    g_saver_FOI->Write(&z, 4, 1, s);
    return 1;
}
// 4B2570 FadeOutItemProcess::Load: Loads the fields that Save wrote; returns 0 on a bad version.
int FadeOutItemProcess::Load(int s) {
    Base_FOI::Load(s);
    int v;
    g_saver_FOI->Read(&v, 4, 1, s);
    if (v != 2)
        return 0;
    m.Load(s);
    g_saver_FOI->Read(&dc, 4, 1, s);
    g_saver_FOI->Read(&e0, 4, 1, s);
    g_saver_FOI->Read(&e4, 4, 1, s);
    g_saver_FOI->Read(&e8, 4, 1, s);
    g_saver_FOI->Read(&f4, 4, 1, s);
    g_saver_FOI->Read(&ec, 4, 1, s);
    g_saver_FOI->Read(&f0, 4, 1, s);
    int z;
    g_saver_FOI->Read(&z, 4, 1, s);
    g_saver_FOI->Read(&z, 4, 1, s);
    g_saver_FOI->Read(&z, 4, 1, s);
    g_saver_FOI->Read(&z, 4, 1, s);
    return 1;
}

// 4B26B0 FadeOutItemProcess::Run: After the delay makes the object more transparent and sinks it into the ground step by step; at the end deletes it if flag 1 is set.
void FadeOutItemProcess::Run() {
    int y;
    if (m.live()) {
        m.touch();
        if (g_Recs_FOI[m.v].id->b14 & 0x10) {
            if (dc > 0) {
                if (dc > g_tick_FOI)
                    dc -= g_tick_FOI;
                else
                    dc = 0;
                return;
            }
            if (e0 == 0) {
                if (e4 == 0) {
                    if (f4 & 1)
                        m.Destroy();
                    vf02C();
                    return;
                }
            }
            if (e0 > 0) {
                ec += g_tick_FOI;
                while (ec > e0) {
                    ec -= e0;
                    m.touch();
                    g_Recs_FOI[m.v].id->AddFlags(0x1000);
                    unsigned r = m.getprop(0x20);
                    r++;
                    m.snd(0x20, r);
                    if (r > 0xff){
                        if (f4 & 1)
                            m.Destroy();
                        vf02C();
                        return;
                    }
                }
            }
            if (e8 > 0) {
                if (e8 > g_tick_FOI)
                    e8 -= g_tick_FOI;
                else
                    e8 = 0;
                return;
            }
            if (e4 > 0) {
                f0 += g_tick_FOI;
                while (f0 > e4) {
                    f0 -= e4;
                    if (f4 & 2) {
                        m.touch();
                        g_Recs_FOI[m.v].id->MaskFlags(-3);
                    }
                    m.touch();
                    if (*(unsigned short *)((char *)g_Recs_FOI[m.v].id + 0xa) < 0x200) {
                        m.touch();
                        Hdl_FOI *h = g_Recs_FOI[m.v].id->GetActorControl();
                        if (h) {
                            V3_FOI P(*h->ctl->vD4());
                            P.z = P.z - 1.0f;
                            V3_FOI Q(P);
                            if (!h->ctl->vE4(&Q, h->ctl->vCC(), 0, 0) && (f4 & 4)) {
                                f4 &= ~4;
                                e0 = e0 / 3;
                                if (e0 < 1)
                                    e0 = 1;
                            }
                            y = (int)P.z;
                        }
                    } else {
                        m.touch();
                        Pos_FOI L = g_Recs_FOI[m.v].id->GetPosition();
                        L.z--;
                        if (!m.tele_foi((int *)&L, 0) && (f4 & 4)) {
                            f4 &= ~4;
                            e0 = e0 / 3;
                            if (e0 < 1)
                                e0 = 1;
                        }
                        y = L.z;
                    }
                    if (y < -100){
                        if (f4 & 1)
                            m.Destroy();
                        vf02C();
                        return;
                    }
                }
            }
            return;
        }
    }
    if (f4 & 1) {
        if (m.live())
            m.Destroy();
    }
    vf02C();
}
