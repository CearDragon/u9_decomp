// placeholder definitions for gen_643280.cpp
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
struct Io_643280 {
    char _0[0x110];
    Vec3_io m_110;
    Sub_io m_11c;
    Vec3_io m_120;
    int Load_5F2510(int f);
    int Load(int f);
};


int Io_643280::Load_5F2510(int) { return 0; }

