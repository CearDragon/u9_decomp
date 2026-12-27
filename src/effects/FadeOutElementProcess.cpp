#include "effects/FadeOutElementProcess.h"

// 4B2BB0 FadeOutElementProcess::FadeOutElementProcess: Constructor with the object, the attached part and the times.
FadeOutElementProcess::FadeOutElementProcess(ElemSlot s, Tgt_FOEP *tg, unsigned d, unsigned e) {
    SetName(str_FadeOutElementProcess);
    m18 = 0xa5;
    SetRunMask(0x3f);
    Base_FOEP::SetMap(g_Av_FOEP->p->f20);
    m = s;
    dc = d;
    e8 = tg;
    e0 = e;
    ec = tg->a4;
    e4 = 0;
}

// 4B2CA0 FadeOutElementProcess::Save: Saves only the base fields.
int FadeOutElementProcess::Save(int s) {
    Base_FOEP::Save(s);
    return 1;
}

// 4B2CC0 FadeOutElementProcess::Load: Loads the base fields and ends the process, because the attached part is not kept in a saved game.
int FadeOutElementProcess::Load(int s) {
    Base_FOEP::Load(s);
    vf02C();
    return 1;
}

// 4B2CE0 FadeOutElementProcess::Run: Fades one part that is attached to an object, such as a stuck arrow, and removes it at the end.
void FadeOutElementProcess::Run() {
    if (m.v != 0 && g_Recs[m.v].id != 0) {
        m.touch();
        if (g_Recs[m.v].id->b14 & 0x10) {
            m.touch();
            HObj_FOEP *h = g_Recs[m.v].id->GetAppearance();
            Tgt_FOEP *r = h->FindElementById(0, ec);
            if (r != e8) {
                vf02C();
                return;
            }
            {
                if (dc > 0) {
                    if (dc > g_tick_FOEP)
                        dc -= g_tick_FOEP;
                    else
                        dc = 0;
                    return;
                }
                if (e0 > 0) {
                    unsigned q = (g_tick_FOEP + e4) / e0;
                    e4 = (g_tick_FOEP + e4) % e0;
                    int n = e8->GetAlpha() - q;
                    if (n <= 0) {
                        h->RemoveAttachment(e8->a4);
                        m.RebuildCollisionBody(0);
                        delete e8;
                        vf02C();
                        return;
                    }
                    e8->SetAlpha(n, -1);
                    h->SetAlpha(h->GetAlpha());
                    return;
                }
                h->RemoveAttachment(e8->a4);
                m.RebuildCollisionBody(0);
                delete e8;
                vf02C();
                return;
            }
        }
    }
    vf02C();
}
