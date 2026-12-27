#include "ai/ver_ai.h"
#include "ai/AI_Zhah_745F38.h"
// 4A24E0 AI_Zhah::Save: Writes the base data and the state.
void AI_Zhah::vf0DC(int s)
{
    int one = 1;
    g_saver->Write(&one, 4, 1, s);
    g_saver->Write(&m214, 4, 1, s);
    Save_43C440(s);
}
#include "ai/AI_Zhah_745F38.h"
// 4A2530 AI_Zhah::Load: Reads the base data and the state.
int AI_Zhah::Load(int s)
{
    int st = s;
    g_saver->Read(&s, 4, 1, st);
    if (s != 1)
        return 0;
    g_saver->Read(&m214, 4, 1, st);
    return Load_43C760(st);
}
#include "ai/AI_Zhah_745F38.h"
// 4A19A0 AI_Zhah::Init: Sets the start values, mana 1000 and half of the hit points as a mark; does not call the base Init.
void AI_Zhah::Init()
{
    b220 = 1;
    b221 = 1;
    ElemSlot *p = &s238;
    p->Release(p->v);
    p->v = 0;
    Rec_00745F38 *r = p0c;
    b294 = 0;
    m22c = r->w34 >> 1;
    r->w3e = 1000;
    r->w3c = 1000;
}
#include "ai/AI_Zhah_745F38.h"
// 4A1DD0 AI_Zhah::OnDeath: Stops and plays the death animation 0x37C; the rest follows at its event.
void AI_Zhah::OnDeath()
{
    if (m214 != 6) {
        m214 = 6;
        HEvReq_00745F38 r;
        if (g_RecP[s18.v].o) {
            s18.touch();
            if ((g_RecP[s18.v].o->fl14 & 0x10) && p10) {
                r.id = 0x37c;
                r.f04 = 0;
                r.f10 = 1.5f;
                r.f1c = 3;
                r.f14 = 0x96;
                r.f18 = 0x96;
                r.f34 = 0xf;
                r.f28 = 0xd;
                p10->TransitionToAnimation(&r);
            }
        }
        b220 = 0;
        PlaySound_43FD30(1);
    }
}
#include "ai/AI_Zhah_745F38.h"
// 4A1E90 AI_Zhah::OnHit: Base reaction, then a flinch animation.
void AI_Zhah::OnHit(int a, int b, int c, int d, int e HIT6(int f))
{
    PlaySound_43FD30(3);
    if (b220) {
        HEvReq_00745F38 r;
        if (g_RecP[s18.v].o) {
            s18.touch();
            if ((g_RecP[s18.v].o->fl14 & 0x10) && p10) {
                r.id = 0x37d;
                r.f04 = 0;
                r.f10 = 2.0f;
                r.f1c = 3;
                r.f14 = 0x96;
                r.f18 = 0x96;
                r.f34 = 0xf;
                r.f28 = 0xd;
                p10->TransitionToAnimation(&r);
            }
        }
        b220 = 0;
    }
    AIBase_00745F38::OnHit(a, b, c, d, SIXTH(e), SIXTH(f));
}
