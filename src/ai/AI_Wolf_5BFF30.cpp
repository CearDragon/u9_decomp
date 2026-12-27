#include "ai/AI_IceHound.h"

// 5BFF30 AI_Wolf::OnAnimEvent: Strikes with the natural attack at the hit moment of the bite animations and plays the howl sound for animation 0x30D.
void AI_IceHound::OnAnimEvent(int id, int arg)
{
    if (id == 0x305 || id == 0x3bc || id == 0x3bb) {
        g_Npc->NaturalAttackHit(this, I_244(this));
        I_64(this) = 0;
        return;
    }
    if (id == 0x30d && arg == 1) PlaySound_43FD30_2(6);
}

struct Vec3_io { float x, y, z; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_5BFFD0 {
    char _0[0x220];
    char m_220;
    char m_221;
    char m_222;
    char _223[0x1];
    int m_224;
    int m_228;
    int m_22c;
    char _230[0x3c];
    int m_26c;
    int m_270;
    int m_274;
#if U9_VER >= 107
    int m_278;
    int m_27c;
#endif
    int Save_43C440(int f);
    int Save(int f);
};

// 5BFFD0 AI_Wolf::Save: Writes version 3, states, ranges and flags, then the base data.
int Io_5BFFD0::Save(int f)
{
#if U9_VER >= 107
    int v0 = 3;
#else
    int v0 = 2;        // 1.05 saves no notice range
#endif
    g_AD126C->Write(&v0, 4, 1, f);
    g_AD126C->Write(&m_224, 4, 1, f);
    g_AD126C->Write(&m_228, 4, 1, f);
    g_AD126C->Write(&m_22c, 4, 1, f);
    g_AD126C->Write(&m_26c, 4, 1, f);
    g_AD126C->Write(&m_270, 4, 1, f);
    g_AD126C->Write(&m_274, 4, 1, f);
    g_AD126C->Write(&m_220, 1, 1, f);
    g_AD126C->Write(&m_221, 1, 1, f);
    g_AD126C->Write(&m_222, 1, 1, f);
#if U9_VER >= 107
    g_AD126C->Write(&m_278, 4, 1, f);
    g_AD126C->Write(&m_27c, 4, 1, f);
#endif
    Save_43C440(f);
    return v0;
}
