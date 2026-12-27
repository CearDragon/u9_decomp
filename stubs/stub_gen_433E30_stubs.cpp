// placeholder definitions for gen_433E30.cpp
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
struct Raw16_io { char b[16]; };
struct T5B_433E30 {
    char _0[0xc];
    T5B_433E30(int a, int b, int c);   // 0x5B35D0
    T5B_433E30 &operator=(const T5B_433E30 &o);   // 0x5B37D0
};
struct Io_546C40 {
    char _0[0xbc];
    Io_546C40(int a);   // 0x546920
    int Load();   // 0x546C40
};
struct Cur_433E30 {
    char _0[0x24];
    T5B_433E30 m_24;
    char _30[0x8];
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    void Load_51C350();   // 0x51C350
};
struct Mgr_433E30 {
    char _0[0xc8];
    Cur_433E30 *m_c8;
};
extern Mgr_433E30 *g_850228;
struct Io_433E30 {
    char _0[0x10];
    int m_10;
    int m_14;
    char _18[0x4];
    Io_546C40 * m_1c;
    Vec3_io m_20;
    char _2c[0x4];
    T5B_433E30 m_30;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    int m_4c;
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    float m_64;
    int m_68;
    int m_6c;
    int m_70;
    char _74[0x4];
    int m_78;
    char _7c[0x4];
    Vec3_io m_80;
    Vec3_io m_8c;
    int m_98;
    int m_9c;
    int m_a0;
    int m_a4;
    int m_a8;
    int m_ac;
    int m_b0;
    int m_b4;
    Vec3_io m_b8;
    int m_c4;
    int m_c8;
    int m_cc;
    int m_d0;
    int m_d4;
    int m_d8;
    char _dc[0x24];
    Raw16_io m_100;
    int m_110;
    int m_114;
    T5B_433E30 m_118;
    int Load();
};

T5B_433E30::T5B_433E30(int, int, int) {}
T5B_433E30 &T5B_433E30::operator=(const T5B_433E30 &o) { return *this; }
Io_546C40::Io_546C40(int) {}
void Cur_433E30::Load_51C350() {}
Mgr_433E30 *g_850228;

