// placeholder definitions for gen_4B7A30.cpp
struct Vec3_io { float x, y, z; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_4B7A30 {
    char _0[0x34];
    int m_34;
    char _38[0x1e8];
    int m_220;
    int m_224;
    int m_228;
    char _22c[0x4];
    int m_230;
    char _234[0x4];
    int m_238;
    int Save_43C440(int f);
    int Save(int f);
};


int Io_4B7A30::Save_43C440(int) { return 0; }

