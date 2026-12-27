// placeholder definitions for gen_43C440.cpp
struct Vec3_io { float x, y, z; };
struct Raw128_io { char b[128]; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_43C440 {
    char _0[0x20];
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    char _44[0x4];
    Vec3_io m_48;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    int m_68;
    char m_6c;
    char m_6d;
    char _6e[0x2];
    int m_70;
    int m_74;
    Raw128_io m_78;
    char _f8[0xc];
    int m_104;
    char _108[0x31];
    char m_139;
    short m_13a;
    char m_13c;
    char _13d[0x1];
    short m_13e;
    int m_140;
    char _144[0x4];
    int m_148;
    int m_14c;
    int m_150;
    int m_154;
    int m_158;
    Vec3_io m_15c;
    int m_168;
    int m_16c;
    int Save(int f);
};



