// placeholder definitions for gen_5AE310.cpp
struct Vec3_io { float x, y, z; };
struct Raw11_io { char b[11]; };
struct Raw8192_io { char b[8192]; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_5AE310 {
    Raw11_io m_0;
    Raw11_io m_b;
    char _16[0x2];
    int m_18;
    char m_1c;
    char _1d[0x44];
    Raw8192_io m_61;
    int Save(int f);
};



