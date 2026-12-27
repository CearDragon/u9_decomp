// loads the timed object (partner of 432A30): float version 1.0 or 1.1, remaining time added to GetTickCount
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
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
struct Io_432B70 {
    char _0[0x18];
    char m_18[0xd0];
    char _e8[0x34];
    char _11c;
    char _11d;
    char _11e[2];
    int m_120;
    int m_124;
    int m_128;
    int m_12c;
    int m_130;
    void Load();
};
// 432B70 ScreenSprite::Load: Reads versions 1.0 and 1.1.
void Io_432B70::Load()
{
    float v;
    int w;
    g_AD126C->Read(&v, 4, 1, 0);
    if (v == 1.0f) {
        g_AD126C->Read(this, 0x18, 1, 0);
        g_AD126C->Read(&m_18, 0xd0, 1, 0);
        g_AD126C->Read(&_e8, 0x34, 1, 0);
        g_AD126C->Read(&_11c, 1, 1, 0);
        g_AD126C->Read(&_11d, 1, 1, 0);
        g_AD126C->Read(&m_124, 4, 1, 0);
        g_AD126C->Read(&m_128, 4, 1, 0);
        g_AD126C->Read(&m_12c, 4, 1, 0);
        g_AD126C->Read(&w, 4, 1, 0);
        m_130 = GetTickCount() + w;
    } else if (v == 1.1f) {
        g_AD126C->Read(this, 0x18, 1, 0);
        g_AD126C->Read(&m_18, 0xd0, 1, 0);
        g_AD126C->Read(&_e8, 0x34, 1, 0);
        g_AD126C->Read(&_11c, 1, 1, 0);
        g_AD126C->Read(&_11d, 1, 1, 0);
        g_AD126C->Read(&m_124, 4, 1, 0);
        g_AD126C->Read(&m_128, 4, 1, 0);
        g_AD126C->Read(&m_12c, 4, 1, 0);
        g_AD126C->Read(&w, 4, 1, 0);
        g_AD126C->Read(&m_120, 4, 1, 0);
        if (m_120 > 0)
            m_130 = w;
        else
            m_130 = GetTickCount() + w;
    }
}
