// placeholder definitions for gen_504BC0.cpp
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


