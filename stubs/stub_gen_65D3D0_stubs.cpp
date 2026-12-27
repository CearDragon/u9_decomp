// placeholder definitions for gen_65D3D0.cpp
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


int Io_65D3D0::Load_5858B0(int) { return 0; }

