struct Vec3_io { float x, y, z; };
struct Raw36_io { char b[36]; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_4B6CF0 {
    char _0[0x10];
    Raw36_io m_10;
    char _34[0x8dc];
    int m_910;
    int m_914;
    int Load(int f);
};

// 4B6CF0 HighwayManager::Load: Loads the moving NPCs; returns 0 if the version is not 2.
int Io_4B6CF0::Load(int f)
{
    int v0;
    int v1;
    g_AD126C->Read(&v0, 4, 1, f);
    if (v0 != 2) return 0;
    g_AD126C->Read(&m_910, 4, 1, f);
    g_AD126C->Read(&m_10, 36, m_910, f);
    g_AD126C->Read(&m_914, 4, 1, f);
    g_AD126C->Read(&v1, 4, 1, f);
    g_AD126C->Read(&v1, 4, 1, f);
    g_AD126C->Read(&v1, 4, 1, f);
    g_AD126C->Read(&v1, 4, 1, f);
    return 1;
}
