#include "movement/UAMovementCon_41CFF0.h"
struct Sub_N1f { void SetIdleAnimation(unsigned int); };
struct HObj_N1f { char _p[0x28]; Sub_N1f *p28; };
struct HRec { char _p[0x14]; unsigned char fl14; HObj_N1f *get_N1f(); };
// 57D740 UAMovementCon::SetTravelType: Changes the travel type (replacing swim and tread water by what the creature can do), sets the idle animation and the interval of the ground check.
void UAMovementCon::SetTravelType(int a, int b)
{
    if (a == w144 && !b) return;
    unsigned int f = fl_d8w;
    if (!(f & 0x10) && a == 3)
        { unsigned st = (f >> 3) & 0xff; a = ((unsigned char)st & 1) << 1; }
    if (!(f & 8) && a == 2)
        a = ((unsigned char)(f >> 4) & 1) ? 3 : 0;
    w144 = a;
    w146 = a;
    if ((unsigned short)a == 3 || (unsigned short)a == 4 || (unsigned short)a == 2) {
        fl_d8w = f | 0x40;
        s22(*(float *)&i1b8);
    } else {
        fl_d8w = f & ~0x40;
        s22(*(float *)&i1b8);
    }
    unsigned int anim = arr240[w144][0];
    if (anim != 0xffffffff && !(fl_d8w & 0x400)) {
        if (m_fc.v != 0 && g_Recs[m_fc.v].id != 0) {
            m_fc.touch();
            if (((HRec *)g_Recs[m_fc.v].id)->fl14 & 0x10) {
                m_fc.touch();
                Sub_N1f *o = ((HRec *)g_Recs[m_fc.v].id)->get_N1f()->p28;
                if (o) o->SetIdleAnimation(anim);
            }
        }
    }
    if (w144 == 2) i4a4 = 200;
    else i4a4 = 500;
}
