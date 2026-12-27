// placeholder definitions for gen_529D80.cpp
// Saves a version-3 object: base part, scalar fields, a Sub_io and two words of a linked object.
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
struct Obj_529D80 { char _0[0x34]; unsigned short m_34; unsigned short m_36; };
struct Io_529D80 {
    char _0[0xc];
    Obj_529D80* m_c;
    char _10[0x204];
    int m_214;
    char _218[0x84];
    int m_29c;
    char _2a0[0x24];
    int m_2c4;
    int m_2c8;
    int m_2cc;
    char m_2d0;
    char m_2d1;
    char m_2d2;
    char _2d3[0x6];
    char m_2d9;
    char _2da[0x2];
    int m_2dc;
    char _2e0[0x14];
    int m_2f4;
    int m_2f8;
    char _2fc[0x80];
    Sub_io m_37c;
    int m_380;
    int Save_43C440(int f);
    int Save(int f);
};

int Io_529D80::Save_43C440(int) { return 0; }

