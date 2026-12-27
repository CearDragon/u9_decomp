// placeholder definitions for gen_510E40.cpp
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
extern int g_78DD4C;
struct Io_510E40 {
    char _0[0x4];
    int m_4;
    char m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int Load(int f);
};


