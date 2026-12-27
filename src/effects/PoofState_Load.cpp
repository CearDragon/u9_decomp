// load routine: reads an object's fields, valid only if the count at +0x24 is 1 or <= g_78DD4C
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

// 510E40 PoofState::Load: Reads the clock, the next key and the counts.
int Io_510E40::Load(int f)
{
    g_AD126C->Read(&m_24, 4, 1, f);
    if (m_24 <= g_78DD4C && m_24 != 1) {
        g_AD126C->Read(&m_4, 4, 1, f);
        g_AD126C->Read(&m_8, 1, 1, f);
        g_AD126C->Read(&m_c, 4, 1, f);
        g_AD126C->Read(&m_10, 4, 1, f);
        g_AD126C->Read(&m_14, 4, 1, f);
        g_AD126C->Read(&m_18, 4, 1, f);
        g_AD126C->Read(&m_1c, 4, 1, f);
        g_AD126C->Read(&m_20, 4, 1, f);
        return 1;
    }
    return 0;
}
