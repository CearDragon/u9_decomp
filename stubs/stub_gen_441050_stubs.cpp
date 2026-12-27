// placeholder definitions for gen_441050.cpp
struct Vec3_io { float x, y, z; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_441050 {
    char _0[0x214];
    char m_214;
    char m_215;
    char _216[0x2];
    int m_218;
    int m_21c;
    int m_220;
    int m_224;
    int m_228;
    int m_22c;
    int m_230;
    int m_234;
    int Save_43C440(int f);
    int Save(int f);
};


int Io_441050::Save_43C440(int) { return 0; }

