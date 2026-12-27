// placeholder definitions for gen_5F23B0.cpp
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
struct Io_5F23B0 {
    char _0[0xd8];
    int m_d8;
    int m_dc;
    int m_e0;
    int m_e4;
    int m_e8;
    int m_ec;
    Sub_io m_f0;
    Sub_io m_f4;
    Sub_io m_f8;
    char _fc[0x4];
    int m_100;
    int Save_585810(int f);
    int Save(int f);
};


int Io_5F23B0::Save_585810(int) { return 0; }

