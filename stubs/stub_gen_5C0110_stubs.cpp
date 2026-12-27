// placeholder definitions for gen_5C0110.cpp
// Loads a version (0..3) object: ints, flag bytes (version 2+), two more ints (version 3), then the base part.
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_5C0110 {
    char _0[0x220];
    char m_220;
    char m_221;
    char m_222;
    char _223[1];
    int m_224;
    int m_228;
    int m_22c;
    char _230[0x3c];
    int m_26c;
    int m_270;
    int m_274;
    int m_278;
    int m_27c;
    int Load_43C760(int f);
    int Load(int f);
};

int Io_5C0110::Load_43C760(int) { return 0; }

