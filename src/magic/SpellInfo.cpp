#include "magic/SpellInfo.h"
// 5EC6E0 SpellInfo::SpellInfo: Empty constructor of a spell table entry: clears number, category, targeting and the unknown byte +19.
Buf_D4a *Buf_D4a::f5ec6e0_D4a() { m0 = 0; m4 = 0; m8 = 0; m19 = 0; return this; }
// 5EC6F0 SpellInfo::SpellInfo: Constructor of a spell table entry with all twelve values (number, category, targeting, damage type, min, max, drain, cost, byte +19, sustained, mantra, name).
Buf_D4a *Buf_D4a::f5ec6f0_D4a(int a, int b, int c, int d, char e, char f, int g, char h, char i, char j, int k, int l)
{
    m0 = a; m4 = b; m8 = c; mc = d; m10 = e; m11 = f; m14 = g; m18 = h; m19 = i; m1a = j; m1c = k; m20 = l;
    return this;
}
