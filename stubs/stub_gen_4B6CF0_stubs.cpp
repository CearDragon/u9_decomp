// placeholder definitions for gen_4B6CF0.cpp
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



