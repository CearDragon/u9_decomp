struct Vec3_io { float x, y, z; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_635C10 {
    char _0[0x170];
    int m_170;
    int Load_65D3D0(int f);
    int Load(int f);
};

// 635C10 UseButtonProcess::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int Io_635C10::Load(int f)
{
    int v0;
    int v1;
    Load_65D3D0(f);
    g_AD126C->Read(&v0, 4, 1, 0);
    if (v0 != 1) return 0;
    g_AD126C->Read(&m_170, 4, 1, 0);
    g_AD126C->Read(&v1, 4, 1, 0);
    g_AD126C->Read(&v1, 4, 1, 0);
    g_AD126C->Read(&v1, 4, 1, 0);
    g_AD126C->Read(&v1, 4, 1, 0);
    return 1;
}
