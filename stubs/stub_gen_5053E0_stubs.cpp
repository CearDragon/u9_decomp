// placeholder definitions for gen_5053E0.cpp
// Loads two counted arrays of plain records, an int array and an object array, freeing the old ones first.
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
struct Rec12_5053E0 {
    char b[12];
    Rec12_5053E0() {}
};
struct Rec16_5053E0 {
    char b[16];
    Rec16_5053E0();   // 0x4FF5C0
};
struct Io_5053E0 {
    char _0[4];
    Rec12_5053E0 *m_4;
    int *m_8;
    Rec16_5053E0 *m_c;
    int *m_10;
    int m_14, m_18, m_1c, m_20, m_24, m_28, m_2c, m_30, m_34;
    Sub_io m_38;
    Sub_io m_3c;
    int Load(int f);
};

Rec16_5053E0::Rec16_5053E0() {}

