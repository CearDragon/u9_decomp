// placeholder definitions for gen_4EBA90.cpp
struct Vec3_io { float x, y, z; };
struct Raw16_io { char b[16]; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Sub_io {
    int v;
    int Save(int f);   // 0x4C5510
    int Load(int f);   // 0x4C5530
};
struct Node_4EBA90 : Sub_io {
    Vec3_io m_4;
    Raw16_io m_10;
    int m_20;
    int m_24;
    int m_28;
    Vec3_io m_2c;
    Raw16_io m_38;
    Vec3_io m_48;
    Node_4EBA90 *next;
};
struct Obj_4EBA90 {
    char _0[4];
    int m_4;
    char _8[4];
    Sub_io m_c;
    char _10[0x1c];
    Node_4EBA90 *m_2c;
    int Save(int f);
};


