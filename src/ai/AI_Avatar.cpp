

/* AI_Avatar FUN_00416300 (C4_sonnet) */
#define CTOR_BUILD
#define DTOR_BUILD
#include "ai/AI_Avatar_741CA8.h"
extern "C" void *__cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char g_X131F6A8;
// 416300 AI_Avatar::AI_Avatar: Constructor of the combat AI of the Avatar.
AI_Avatar::AI_Avatar(int a) : GoblinGrunt(a), m_258(&g_X131F6A8)
{
    m_240 = -1;
    m_244 = 0;
    m_248 = 0;
    m_24c = 0;
    m_24e = 1;
    m_24f = 0;
    m_250 = 0;
    m_254 = 0;
    memset(&m_258, 0, 0x6c);
    m_2c4 = 0;
    m_2c8 = 0;
    m_2cc = -1;
}
// 416400 AI_Avatar::~AI_Avatar: Destructor; only runs the destructors of the members and the base class.
AI_Avatar::~AI_Avatar() {}

struct Vec3_io { float x, y, z; };
struct Raw16_io { char b[16]; };
struct Raw24_io { char b[24]; };
struct Raw28_io { char b[28]; };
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
struct Io_416490 {
#if U9_VER >= 105
    char _0[0x240];
#else
    char _0[0x23c];
#endif
    int m_240;
    int m_244;
#if U9_VER >= 105
    char _248[0x7];
#else
    char _248[0xb];
#endif
    char m_24f;
    char _250[0x8];
    int m_258;
    Raw16_io m_25c;
    Sub_io m_26c;
    int m_270;
    int m_274;
    Raw24_io m_278;
    Raw28_io m_290;
    int m_2ac;
    Vec3_io m_2b0;
    int m_2bc;
    int m_2c0;
    char _2c4[0x4];
    int m_2c8;
    int m_2cc;
    int Save_4B7A30(int f);
    int Save(int f);
};
extern char g_850224;
// 416490 AI_Avatar::Save: Writes the AI of the Avatar to the save game as a block with version number 4.
int Io_416490::Save(int f)
{
    int v0;
    if (Save_4B7A30(f)) {
        v0 = 4;
        g_AD126C->Write(&v0, 4, 1, f);
        if (!g_850224) {
            g_AD126C->Write(&m_258, 4, 1, f);
            g_AD126C->Write(&m_25c, 16, 1, f);
            m_26c.Save(f);
            g_AD126C->Write(&m_270, 4, 1, f);
            g_AD126C->Write(&m_274, 4, 1, f);
            g_AD126C->Write(&m_278, 24, 1, f);
            g_AD126C->Write(&m_290, 28, 1, f);
            g_AD126C->Write(&m_2ac, 4, 1, f);
            g_AD126C->Write(&m_2b0, 12, 1, f);
            g_AD126C->Write(&m_2bc, 4, 1, f);
            g_AD126C->Write(&m_2c0, 4, 1, f);
        }
        g_AD126C->Write(&m_24f, 1, 1, f);
        g_AD126C->Write(&m_2c8, 4, 1, f);
        g_AD126C->Write(&m_2cc, 4, 1, f);
        g_AD126C->Write(&m_240, 4, 1, f);
        g_AD126C->Write(&m_244, 4, 1, f);
        return v0;
    }
    return 0;
}
