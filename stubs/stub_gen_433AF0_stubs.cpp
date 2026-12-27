// placeholder definitions for gen_433AF0.cpp
struct Vec3_io { float x, y, z; };
struct Raw16_io { char b[16]; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Obj_433AF0 {
    int Save_546940();
    int Save_51C290();
};
struct Io_433AF0 {
    char _0[0x14];
    int m_14;
    char _18[0x4];
    int m_1c;
    Vec3_io m_20;
    char _2c[0x10];
    int m_3c;
    char _40[0x4];
    int m_44;
    char _48[0x4];
    int m_4c;
    char _50[0x4];
    int m_54;
    int m_58;
    char _5c[0x4];
    int m_60;
    int m_64;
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
    char _d8[0x28];
    Raw16_io m_100;
    int m_110;
    int m_114;
    int Save();
};
extern int g_850228;

int Obj_433AF0::Save_546940() { return 0; }
int Obj_433AF0::Save_51C290() { return 0; }

