#include "actor/NpcRecord_4F32A0.h"

// The local variables i and t in these inline functions decide the registers of the function below.
inline unsigned short NpcIndex_4F3CE0(Npc_4F3700 *o) { return (unsigned short)(((unsigned)o - (unsigned)g_NpcTable) / 0x13c); }
inline int NpcProps_4F3CE0(Npc_4F3700 *o)
{
    unsigned short i = NpcIndex_4F3CE0(o);
    int p = (int)g_EntTbl->r[i];
    if (p == 0) {
        int t = o->m0;
        if (t != 0)
            p = g_UniqueNpcPropStore->fd0->base + t;
        else
            p = 0;
    }
    return p;
}
inline void Open_4F3CE0(ElemSlot &s, int p) { s.Release(s.v); s.v = (int)s.acquire(p); }

// 4F3CE0 NpcRecord: Stores the position in the object: height and x in property 0x46, height and y in 0x47. On another map it only sets
// flag 0x1000; without force or that flag, properties that exist are kept.
void Npc_4F3700::f4F3CE0(int force)
{
    if (m58 != g_Av->fcc->f20) {
        mc4 |= 0x1000;
        return;
    }
    int all = (mc4 & 0x1000) ? 1 : force;
    ElemSlot s;
    Open_4F3CE0(s, NpcProps_4F3CE0(this));
    int a = s.getprop(0x46);
    int b = s.getprop(0x47);
    if (!all && a != -1 && b != -1)
        return;
    int z = m64;
    mc4 &= ~0x1000;
    if (z < 0)
        z = 0x8000 - z;
    unsigned hi = (((z >> 8) & 0xff) << 24) | m60;
    unsigned lo = m5c | (z << 24);
    s.snd(0x46, lo);
    s.snd(0x47, hi);
}
