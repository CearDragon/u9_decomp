// placeholder definitions for gen_65D320.cpp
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
struct Io_65D320 {
    char _0[0xd8];
    Sub_io m_d8;
    Sub_io m_dc;
    int m_e0;
    int m_e4;
    char m_e8;
    char _e9[0x7f];
    int m_168;
    int Save_585810(int f);
    int Save(int f);
};


int Io_65D320::Save_585810(int) { return 0; }

