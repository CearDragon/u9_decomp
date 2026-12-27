// placeholder definitions for gen_546C40.cpp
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
struct Io_546C40 {
    char _0[0x4];
    int m_4;
    Sub_io m_8;
    int m_c;
    int m_10;
    Vec3_io m_14;
    int m_20;
    int m_24;
    int m_28;
    Vec3_io m_2c;
    int m_38;
    int m_3c;
    int m_40;
    Vec3_io m_44;
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    Vec3_io m_64;
    int m_70;
    int m_74;
    int m_78;
    int m_7c;
    char _80[0x4];
    Vec3_io m_84;
    int m_90;
    int m_94;
    int m_98;
    int m_9c;
    char _a0[0x8];
    char m_a8;
    int Load();
};



