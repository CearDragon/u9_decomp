#include "magic/SpellStone_6431B0.h"

/* twin of 00645670 (auto_twin.py) */
// 6431B0 SpellStone::Save: Slot 008: writes the state of the process to the save game; returns 1.
int K6431B0::vf008(int *s)
{
    Spell::vf008(s);
    int a = 1;
    g_saver->Write(&a, 4, 1, (int)s);
    m_11c.Save((int)s);
    g_saver->Write(&m_120, 12, 1, (int)s);
    g_saver->Write(m_110, 12, 1, (int)s);
    int b = 0;
    g_saver->Write(&b, 4, 1, (int)s);
    g_saver->Write(&b, 4, 1, (int)s);
    g_saver->Write(&b, 4, 1, (int)s);
    g_saver->Write(&b, 4, 1, (int)s);
    return 1;
}

struct Vec3_io { float x, y, z; };
struct Sub_io {
    int v;
    int Save(int f);   // 0x4C5510
    int Load(int f);   // 0x4C5530
};
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_643280 {
    char _0[0x110];
    Vec3_io m_110;
    Sub_io m_11c;
    Vec3_io m_120;
    int Load_5F2510(int f);
    int Load(int f);
};

// 643280 SpellStone::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int Io_643280::Load(int f)
{
    int v0;
    int v1;
    Load_5F2510(f);
    g_AD126C->Read(&v0, 4, 1, f);
    if (v0 != 1) return 0;
    m_11c.Load(f);
    g_AD126C->Read(&m_120, 12, 1, f);
    g_AD126C->Read(&m_110, 12, 1, f);
    g_AD126C->Read(&v1, 4, 1, f);
    g_AD126C->Read(&v1, 4, 1, f);
    g_AD126C->Read(&v1, 4, 1, f);
    g_AD126C->Read(&v1, 4, 1, f);
    return 1;
}
