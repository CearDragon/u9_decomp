// placeholder definitions for gen_647DF0.cpp
// Loads the base, a version, three ints, an array of sub-slots, an int, a Vec3 and three reserved ints.
struct Sub_io {
    int v;
    int Save(int f);   // 0x4C5510
    int Load(int f);   // 0x4C5530
};
struct Vec3_io { float x, y, z; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_647DF0 {
    char _0[0x110];
    Vec3_io m_110;
    int m_11c;
    char _120[4];
    Sub_io m_124[1];
    char _128[0x7c];
    int m_1a4;
    int m_1a8;
    int m_1ac;
    int Load_5F2510(int f);
    int Load(int f);
};

int Io_647DF0::Load_5F2510(int) { return 0; }

