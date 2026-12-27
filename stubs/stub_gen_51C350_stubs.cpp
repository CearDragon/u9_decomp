// placeholder definitions for gen_51C350.cpp
struct Vec3_io { float x, y, z; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_51C350 {
    char _0[0x8];
    int m_8;
    int m_c;
    char _10[0x4];
    int m_14;
    Vec3_io m_18;
    Vec3_io m_24;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int Load();
};



