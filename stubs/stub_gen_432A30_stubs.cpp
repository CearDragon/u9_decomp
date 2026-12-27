// placeholder definitions for gen_432A30.cpp
struct Vec3_io { float x, y, z; };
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
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
struct Io_432A30 {
    char _0[0x18];
    char m_18[0xd0];
    char _e8[0x34];
    char _11c;
    char _11d;
    char _11e[2];
    int m_120;
    int m_124;
    int m_128;
    int m_12c;
    int m_130;
    void Save();
};


