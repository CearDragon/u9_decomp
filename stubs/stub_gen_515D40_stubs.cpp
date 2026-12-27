// placeholder definitions for gen_515D40.cpp
// Saves an object: its fields, three object ids (-1 when absent), vectors and slots.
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
struct Obj_515D40 { char _0[0x84]; int m_84; char _88[0x40]; int m_c8; };
struct Io_515D40 {
    Obj_515D40 *m_0;
    int m_4;
    int m_8;
    char m_c[12];
    char m_18[12];
    char m_24[12];
    char m_30[12];
    char m_3c[16];
    char m_4c[16];
    int m_5c;
    char _60[4];
    int m_64;
    short m_68;
    char _6a[2];
    Sub_io m_6c;
    int m_70;
    int m_74;
    int m_78;
    int m_7c;
    Obj_515D40 *m_80;
    Obj_515D40 *m_84[10];
    int m_ac;
    char _b0[8];
    void *m_b8;
    int m_bc;
    char _c0[8];
    int m_c8;
    char _cc[0x30];
    int m_fc;
    Sub_io m_100;
    int m_104;
    int m_108;
    int Save(int f);
};


