// placeholder definitions for gen_402AA0.cpp
// Loads an object (version 2): base, an index into the 316-byte object table, a sub-object, scalars and a 256-byte block.
struct Vec3_io { float x, y, z; };
struct Raw256_io { char b[256]; };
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
struct Obj316_402AA0 { char b[316]; };
extern Obj316_402AA0 *g_98F31C;
struct Io_402AA0 {
    char _0[0xd8];
    int m_d8;
    int m_dc;
    Obj316_402AA0* m_e0;
    Sub_io m_e4;
    int m_e8;
    int m_ec;
    int m_f0;
    Raw256_io m_f4;
    int Load_5858B0(int f);
    int Load(int f);
};

int Io_402AA0::Load_5858B0(int) { return 0; }
Obj316_402AA0 *g_98F31C;

