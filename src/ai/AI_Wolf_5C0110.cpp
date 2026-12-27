#include "ai/AI_Wolf_5C0440.h"

// Loads a version (0..3) object: ints, flag bytes (version 2+), two more ints (version 3), then the base part.
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_5C0110 {
    char _0[0x220];
    char m_220;
    char m_221;
    char m_222;
    char _223[1];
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
    int Load_43C760(int f);
    int Load(int f);
};
// 5C0110 AI_Wolf::Load: Reads what Save wrote; returns 0 if the version is above 3.
int Io_5C0110::Load(int f)
{
    int h = f;
    g_AD126C->Read(&f, 4, 1, h);
#if U9_VER >= 107
    if (f > 3) return 0;
#else
    if (f > 2) return 0;
#endif
    if (f < 2) {
        m_222 = 1;
        m_221 = 1;
        m_220 = 1;
    }
    g_AD126C->Read(&m_224, 4, 1, h);
    g_AD126C->Read(&m_228, 4, 1, h);
    g_AD126C->Read(&m_22c, 4, 1, h);
    g_AD126C->Read(&m_26c, 4, 1, h);
    g_AD126C->Read(&m_270, 4, 1, h);
    g_AD126C->Read(&m_274, 4, 1, h);
    if (f >= 2) {
        g_AD126C->Read(&m_220, 1, 1, h);
        g_AD126C->Read(&m_221, 1, 1, h);
        g_AD126C->Read(&m_222, 1, 1, h);
    }
#if U9_VER >= 107
    if (f >= 3) {
        g_AD126C->Read(&m_278, 4, 1, h);
        g_AD126C->Read(&m_27c, 4, 1, h);
    }
#endif
    Load_43C760(h);
    return f;
}

/* twin of 00451DE0 (auto_twin.py) */
// 5C0440 AI_Wolf::IsIdleActionDone: Returns 1 when it is in combat mode.
int K5C0440::IsIdleActionDone() { return m_40 == 1; }
