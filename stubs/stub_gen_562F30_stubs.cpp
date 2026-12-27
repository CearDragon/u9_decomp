// placeholder definitions for gen_562F30.cpp
// Saves the fields of an object and its 8 sub-objects through the global stream.
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Elem_562F30 {
    char _0[0x134];
    void Save_432A30();
};
struct Io_562F30 {
    char _0[0xe0];
    char m_e0[12];
    int m_ec;
    int m_f0;
    char _f4[0xc];
    Elem_562F30 *m_100;
    char _104[0x38];
    char m_13c;
    int m_140;
    int m_144;
    int m_148;
    char _14c[0x10];
    int m_15c;
    char _160[8];
    int m_168;
    int m_16c;
    int m_170;
    void Save();
};

void Elem_562F30::Save_432A30() {}

