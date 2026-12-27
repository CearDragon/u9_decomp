struct Vec3_io { float x, y, z; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_50F9B0 {
    char _0[0x4];
    int m_4;
    char m_8;
    char _9[0x3];
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int Save(int f);
};
extern int g_78DD4C;
// 50F9B0 PoofState::Save: Writes the clock, the next key and the counts.
int Io_50F9B0::Save(int f)
{
    int v0 = g_78DD4C;
    g_AD126C->Write(&v0, 4, 1, f);
    g_AD126C->Write(&m_4, 4, 1, f);
    g_AD126C->Write(&m_8, 1, 1, f);
    g_AD126C->Write(&m_c, 4, 1, f);
    g_AD126C->Write(&m_10, 4, 1, f);
    g_AD126C->Write(&m_14, 4, 1, f);
    g_AD126C->Write(&m_18, 4, 1, f);
    g_AD126C->Write(&m_1c, 4, 1, f);
    g_AD126C->Write(&m_20, 4, 1, f);
    return 1;
}
