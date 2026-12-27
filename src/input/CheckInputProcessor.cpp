#include "input/CheckInputProcessor.h"
// 61A150 CheckInputProcessor::CheckInputProcessor: Constructor: the process that lets the player type an answer.
CheckInputProcessor::CheckInputProcessor(A_CIP *a) {
    SetName(str_CIP);
    m18 = 0;
    SetRunMask(0x3f);
    md8 = a;
    me0[0] = 0;
    mdc = 0;
}
// 61A1D0 CheckInputProcessor::Run: Opens the input window with the prompt (and speech), then compares the typed text and sets the state for right or wrong.
void CheckInputProcessor::Run() {
    switch (mdc) {
    case 1:
        if (f711c10_CIP(*md8->m20c->m10, me0) == 0)
            md8->m218 = md8->m20c->m14;
        else
            md8->m218 = md8->m20c->m18;
        vf02C();
        break;
    case 0:
        {
            ElemSlot s(md8->m20c->mc->m10);
            int a = md8->m20c->mc->m0;
            int w = md8->m20c->mc->mc;
            TextInputGump *o = new TextInputGump(g_recs_CIP[s.v].id, a, (int)me0, 0xff, md8->m20c->m1c, 4);
            if (g_audio_CIP != 0) {
                if (g_speech_CIP->HasRecord(w))
                    g_snd_CIP->PlaySpeech(s, w, 0, g_flag_CIP);
            }
            md8->m20c->mc->m78.Apply(md8, g_recs_CIP[s.v].id);
            ((V_CIP *)this)->vf024(ProcessTable_Get(o->ma0));
            mdc = 1;
        }
        break;
    }
}
