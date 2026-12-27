// placeholder definitions for gen_442B10.cpp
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
struct Io_442B10 {
    char _0[0x214];
    char m_214;
    char m_215;
    char m_216;
    char _217;
    int m_218;
    int m_21c;
    int m_220;
    int m_224;
    int m_228;
    int m_22c;
    int m_230;
    char m_234;
    char _235[0x3];
    int m_238;
    int m_23c;
    int m_240;
    int Load_43C760(int f);
    int Load(int f);
};

int Io_442B10::Load_43C760(int) { return 0; }

