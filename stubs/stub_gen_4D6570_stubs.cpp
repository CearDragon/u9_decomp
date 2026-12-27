// placeholder definitions for gen_4D6570.cpp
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
struct Io_4D6570 {
    int m_0;
    Sub_io m_4;
    char m_8;
    char m_9;
    char m_a;
    char _b[0x1];
    Vec3_io m_c;
    Vec3_io m_18;
    int m_24;
    int m_28;
    char m_2c;
    char m_2d;
    char m_2e;
    char _2f[0x1];
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    char _44[0x4];
    int m_48;
    int m_4c;
    int Load(int f);
};


void Stream_io::Read(void *, int, int, int) {}
int Sub_io::Load(int) { return 0; }

