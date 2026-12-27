// placeholder definitions for gen_6223C0.cpp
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
struct Io_6223C0 {
    char _0[0x30];
    Sub_io m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    Vec3_io m_4c;
    Vec3_io m_58;
    Vec3_io m_64;
    int m_70;
    int m_74;
    int m_78;
    Vec3_io m_7c;
    int m_88;
    int m_8c;
    int m_90;
    int m_94;
    int m_98;
    int m_9c;
    int m_a0;
    int m_a4;
    int m_a8;
    int m_ac;
    int m_b0;
    int m_b4;
    int m_b8;
    int m_bc;
    int m_c0;
    Vec3_io m_c4;
    Vec3_io m_d0;
    int m_dc;
    int m_e0;
    char _e4[0x1c];
    int m_100;
    char m_104;
    int Save_4EBA90(int f);
    int Save(int f);
};


int Io_6223C0::Save_4EBA90(int) { return 0; }
Stream_io *g_AD126C;
void Stream_io::Write(void *, int, int, int) {}
int Sub_io::Save(int) { return 0; }

