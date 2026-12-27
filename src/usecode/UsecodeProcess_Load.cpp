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
struct Io_65D3D0 {
    char _0[0xd8];
    Sub_io m_d8;
    Sub_io m_dc;
    int m_e0;
    int m_e4;
    char m_e8;
    char _e9[0x7f];
    int m_168;
    int Load_5858B0(int f);
    int Load(int f);
};

// 65D3D0 UsecodeProcess::Load: Slot 00C: reads what Save wrote; returns 0 if the version is not 0.
int Io_65D3D0::Load(int f)
{
    int v0;
    Load_5858B0(0);
    g_AD126C->Read(&v0, 4, 1, 0);
    if (v0) {
        return 0;
    }
    m_d8.Load(0);
    m_dc.Load(0);
    g_AD126C->Read(&m_e0, 4, 1, 0);
    g_AD126C->Read(&m_e4, 4, 1, 0);
    g_AD126C->Read(&m_e8, 1, 128, 0);
    g_AD126C->Read(&m_168, 4, 1, 0);
    return 1;
}
