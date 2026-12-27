// placeholder definitions for gen_5858B0.cpp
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
struct Io_5858B0 {
    char _0[0xa8];
    Sub_io m_a8[10];
    int m_d0;
    int m_d4;
    int Load_5DDA20(int f);
    int Load(int f);
};

int Io_5858B0::Load_5DDA20(int) { return 0; }

