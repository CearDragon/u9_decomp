// placeholder definitions for gen_635C10.cpp
struct Vec3_io { float x, y, z; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_635C10 {
    char _0[0x170];
    int m_170;
    int Load_65D3D0(int f);
    int Load(int f);
};


int Io_635C10::Load_65D3D0(int) { return 0; }

