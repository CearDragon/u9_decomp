// placeholder definitions for gen_4B1340.cpp
struct Vec3_io { float x, y, z; };
struct Raw16_io { char b[16]; };
struct Raw48_io { char b[48]; };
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
struct Io_4B1340 {
    char _0[0xd8];
    Sub_io m_d8;
    int m_dc;
    Raw48_io m_e0;
    Vec3_io m_110;
    int m_11c;
    int m_120;
    int m_124;
    Vec3_io m_128;
    Vec3_io m_134;
    Raw16_io m_140;
    int m_150;
    int m_154;
    int m_158;
    int m_15c;
    int m_160;
    int m_164;
    int m_168;
    int m_16c;
    int Load_5858B0(int f);
    int Load(int f);
};
extern int g_78F640[64];

int Io_4B1340::Load_5858B0(int) { return 0; }
int g_78F640[64];

