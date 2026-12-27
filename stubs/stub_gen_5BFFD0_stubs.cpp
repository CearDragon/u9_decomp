// placeholder definitions for gen_5BFFD0.cpp
struct Vec3_io { float x, y, z; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_5BFFD0 {
    char _0[0x220];
    char m_220;
    char m_221;
    char m_222;
    char _223[0x1];
    int m_224;
    int m_228;
    int m_22c;
    char _230[0x3c];
    int m_26c;
    int m_270;
    int m_274;
    int m_278;
    int m_27c;
    int Save_43C440(int f);
    int Save(int f);
};


int Io_5BFFD0::Save_43C440(int) { return 0; }

