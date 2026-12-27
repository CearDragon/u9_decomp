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
// 5053E0 MarkerPath::Load: Reads the track saved by Save.
int Io_5053E0::Load(int f)
{
    int v;
    int n;
    g_AD126C->Read(&v, 4, 1, f);
    if (v != 0) return 0;
    if (m_4) { delete m_4; m_4 = 0; }
    if (m_8) { delete m_8; m_8 = 0; }
    if (m_c) { delete m_c; m_c = 0; }
    if (m_10) { delete m_10; m_10 = 0; }
    g_AD126C->Read(&n, 4, 1, f);
    if (n) {
        m_4 = new Rec12_5053E0[n];
        g_AD126C->Read(m_4, 12, n, f);
    }
    g_AD126C->Read(&n, 4, 1, f);
    if (n) {
        m_8 = new int[n];
        g_AD126C->Read(m_8, 4, n, f);
    }
    g_AD126C->Read(&n, 4, 1, f);
    if (n) {
        m_c = new Rec16_5053E0[n];
        g_AD126C->Read(m_c, 16, n, f);
    }
    g_AD126C->Read(&n, 4, 1, f);
    if (n) {
        m_10 = new int[n];
        g_AD126C->Read(m_10, 4, n, f);
    }
    g_AD126C->Read(&m_14, 4, 1, f);
    g_AD126C->Read(&m_18, 4, 1, f);
    g_AD126C->Read(&m_1c, 4, 1, f);
    g_AD126C->Read(&m_20, 4, 1, f);
    g_AD126C->Read(&m_24, 4, 1, f);
    g_AD126C->Read(&m_28, 4, 1, f);
    g_AD126C->Read(&m_2c, 4, 1, f);
    g_AD126C->Read(&m_30, 4, 1, f);
    g_AD126C->Read(&m_34, 4, 1, f);
    m_38.Load(f);
    m_3c.Load(f);
    return 1;
}
