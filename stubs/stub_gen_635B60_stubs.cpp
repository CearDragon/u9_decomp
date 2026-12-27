// placeholder definitions for gen_635B60.cpp
struct Vec3_io { float x, y, z; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_635B60 {
    char _0[0x170];
    int m_170;
    int Save_65D320(int f);
    int Save(int f);
};


int Io_635B60::Save_65D320(int) { return 0; }

