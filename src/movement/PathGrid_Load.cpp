// Loads the fields of a record set and relocates the 40-byte record pointers stored in the file.
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Vec3_io { float x, y, z; };
struct Rec_504BC0 {
    char _0[8];
    int m_8;
    char _c[0x18];
    Rec_504BC0 *m_24;
    Rec_504BC0() { m_8 = 0; }
};
struct Io_504BC0 {
    Vec3_io m_0, m_c, m_18, m_24, m_30;
    char _3c[4];
    int m_40, m_44, m_48, m_4c, m_50, m_54, m_58, m_5c;
    Rec_504BC0 *m_60;
    int m_64, m_68, m_6c, m_70, m_74, m_78, m_7c;
    Rec_504BC0 *m_80;
    Rec_504BC0 *m_84;
    Rec_504BC0 *m_88;
    int Load(int f);
};
// 504BC0 PathGrid::Load: Reads the grid with all cells.
int Io_504BC0::Load(int f)
{
    int h = f;
    g_AD126C->Read(&m_0, 12, 1, h);
    g_AD126C->Read(&m_c, 12, 1, h);
    g_AD126C->Read(&m_18, 12, 1, h);
    g_AD126C->Read(&m_24, 12, 1, h);
    g_AD126C->Read(&m_30, 12, 1, h);
    g_AD126C->Read(&m_40, 4, 1, h);
    g_AD126C->Read(&m_44, 4, 1, h);
    g_AD126C->Read(&m_48, 4, 1, h);
    g_AD126C->Read(&m_4c, 4, 1, h);
    g_AD126C->Read(&m_50, 4, 1, h);
    g_AD126C->Read(&m_54, 4, 1, h);
    g_AD126C->Read(&m_58, 4, 1, h);
    g_AD126C->Read(&m_5c, 4, 1, h);
    g_AD126C->Read(&m_64, 4, 1, h);
    g_AD126C->Read(&m_68, 4, 1, h);
    g_AD126C->Read(&m_6c, 4, 1, h);
    g_AD126C->Read(&m_70, 4, 1, h);
    g_AD126C->Read(&m_74, 4, 1, h);
    g_AD126C->Read(&f, 4, 1, h);
    m_60 = new Rec_504BC0[m_70 * m_6c];
    g_AD126C->Read(m_60, 40, m_70 * m_6c, h);
    for (int i = 0; i < m_70 * m_6c; i++) {
        if (m_60[i].m_24)
            m_60[i].m_24 = m_60 + ((int)m_60[i].m_24 - f) / 40;
    }
    g_AD126C->Read(&m_80, 4, 1, h);
    g_AD126C->Read(&m_84, 4, 1, h);
    if (m_80) m_80 = m_60 + ((int)m_80 - f) / 40;
    if (m_84) m_84 = m_60 + ((int)m_84 - f) / 40;
    g_AD126C->Read(&m_78, 4, 1, h);
    g_AD126C->Read(&m_7c, 4, 1, h);
    g_AD126C->Read(&m_88, 4, 1, h);
    if (m_88) m_88 = m_60 + ((int)m_88 - f) / 40;
    return 1;
}
