struct Vec3_io { float x, y, z; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_51C350 {
    char _0[0x8];
    int m_8;
    int m_c;
    char _10[0x4];
    int m_14;
    Vec3_io m_18;
    Vec3_io m_24;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int Load();
};

// 51C350 WorldCursor::Load: Reads the same values and clears the hit; returns 0 if the version is not 0.
int Io_51C350::Load()
{
    int v0;
    g_AD126C->Read(&v0, 4, 1, 0);
    if (v0 != 0) return 0;
    g_AD126C->Read(&m_8, 4, 1, 0);
    g_AD126C->Read(&m_c, 4, 1, 0);
    g_AD126C->Read(&m_14, 4, 1, 0);
    g_AD126C->Read(&m_18, 12, 1, 0);
    g_AD126C->Read(&m_24, 12, 1, 0);
    g_AD126C->Read(&m_30, 4, 1, 0);
    g_AD126C->Read(&m_34, 4, 1, 0);
    m_3c = 0;
    m_40 = 0;
    m_44 = 0;
    m_38 = 0;
    return 1;
}
