// placeholder definitions for gen_5049A0.cpp
// Saves five Vec3 fields, many ints and one array of 40-byte records.
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Vec3_io { float x, y, z; };
struct Io_5049A0 {
    Vec3_io m_0, m_c, m_18, m_24, m_30;
    char _3c[4];
    int m_40, m_44, m_48, m_4c, m_50, m_54, m_58, m_5c;
    void *m_60;
    int m_64, m_68, m_6c, m_70, m_74, m_78, m_7c, m_80, m_84, m_88;
    int Save(int f);
};


