#include "magic/SpellAcidRain_647AA0.h"

// 647AA0 SpellAcidRain::SpellAcidRain: Constructor: starts spell 36 for caster and target; 30000 ms from an item; takes over the state of an equal spell that runs already.
SpellAcidRain::SpellAcidRain(ElemSlot a, ElemSlot b, int x, int y, int z)
    : Spell(0x24, a, b, x, y, z)
{
    m_18 = 0x8e;
    SetName(str_SAR);
    m_1ac = 0.25f;
#if U9_VER >= 105
    m_120 = 0x7530;
#else
    m_120 = 5000;
#endif
    SpellAcidRain *s = g_Mgr_SAR->GetNextDuplicate(this);
    if (s != 0) {
        m_e4 = 0;
        m_e8 = 5;
        m_11c = s->m_11c;
        m_110 = s->m_110;
    }
}

// 647BE0 SpellAcidRain::SpellAcidRain: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
SpellAcidRain::SpellAcidRain() {
    m_18 = 0x8e;
    SetName(str_SAR);
    m_1ac = 0.25f;
#if U9_VER >= 105
    m_120 = 0x7530;
#else
    m_120 = 5000;
#endif
}

// Saves the base, a version, three ints, an array of sub-slots, an int, a Vec3 and three reserved ints.
struct Sub_io {
    int v;
    int Save(int f);   // 0x4C5510
    int Load(int f);   // 0x4C5530
};
struct Vec3_io { float x, y, z; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_647CB0 {
    char _0[0x110];
    Vec3_io m_110;
    int m_11c;
    char _120[4];
    Sub_io m_124[1];
    char _128[0x7c];
    int m_1a4;
    int m_1a8;
    int m_1ac;
    int Save_5F23B0(int f);
    int Save(int f);
};
// 647CB0 SpellAcidRain::Save: Slot 008: writes the state of the process to the save game; returns 1.
int Io_647CB0::Save(int f)
{
    int v;
    int r;
    Save_5F23B0(f);
    v = 1;
    g_AD126C->Write(&v, 4, 1, f);
    g_AD126C->Write(&m_1ac, 4, 1, f);
    g_AD126C->Write(&m_1a8, 4, 1, f);
    g_AD126C->Write(&m_1a4, 4, 1, f);
    for (int i = 0; i < m_1a4; i++)
        m_124[i].Save(0);
    g_AD126C->Write(&m_11c, 4, 1, f);
    g_AD126C->Write(&m_110, 12, 1, f);
    r = 0;
    g_AD126C->Write(&r, 4, 1, f);
    g_AD126C->Write(&r, 4, 1, f);
    g_AD126C->Write(&r, 4, 1, f);
    g_AD126C->Write(&r, 4, 1, f);
    return 1;
}
