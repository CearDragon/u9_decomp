// placeholder definitions for gen_505110.cpp
// Saves two counted arrays (12-byte and 16-byte records) and plain fields.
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
struct Io_505110 {
    char _0[4];
    void *m_4;
    void *m_8;
    void *m_c;
    void *m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    Sub_io m_38;
    Sub_io m_3c;
    int Save(int f);
};


