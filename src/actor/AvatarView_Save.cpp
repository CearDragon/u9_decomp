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
// 433AF0 AvatarView::Save: Writes version 2 of the view state, and a running camera script; returns 1.
int Io_433AF0::Save()
{
    int v0 = 2;
    g_AD126C->Write(&v0, 4, 1, 0);
    g_AD126C->Write(&m_20, 12, 1, 0);
    g_AD126C->Write(&m_44, 4, 1, 0);
    g_AD126C->Write(&m_4c, 4, 1, 0);
    g_AD126C->Write(&m_14, 4, 1, 0);
    g_AD126C->Write(&m_3c, 4, 1, 0);
    g_AD126C->Write(&m_54, 4, 1, 0);
    g_AD126C->Write(&m_58, 4, 1, 0);
    g_AD126C->Write(&m_60, 4, 1, 0);
    g_AD126C->Write(&m_64, 4, 1, 0);
    g_AD126C->Write(&m_68, 4, 1, 0);
    g_AD126C->Write(&m_6c, 4, 1, 0);
    g_AD126C->Write(&m_70, 4, 1, 0);
    g_AD126C->Write(&m_78, 4, 1, 0);
    g_AD126C->Write(&m_80, 12, 1, 0);
    g_AD126C->Write(&m_8c, 12, 1, 0);
    g_AD126C->Write(&m_98, 4, 1, 0);
    g_AD126C->Write(&m_9c, 4, 1, 0);
    g_AD126C->Write(&m_a0, 4, 1, 0);
    g_AD126C->Write(&m_a4, 4, 1, 0);
    g_AD126C->Write(&m_a8, 4, 1, 0);
    g_AD126C->Write(&m_ac, 4, 1, 0);
    g_AD126C->Write(&m_b0, 4, 1, 0);
    g_AD126C->Write(&m_b4, 4, 1, 0);
    g_AD126C->Write(&m_b8, 12, 1, 0);
    g_AD126C->Write(&m_c4, 4, 1, 0);
    g_AD126C->Write(&m_c8, 4, 1, 0);
    g_AD126C->Write(&m_cc, 4, 1, 0);
    g_AD126C->Write(&m_d0, 4, 1, 0);
    g_AD126C->Write(&m_d4, 4, 1, 0);
    g_AD126C->Write(&m_100, 16, 1, 0);
    g_AD126C->Write(&m_110, 4, 1, 0);
    g_AD126C->Write(&m_114, 4, 1, 0);
    g_AD126C->Write(&m_1c, 4, 1, 0);
    if (m_1c) {
        ((Obj_433AF0 *)m_1c)->Save_546940();
    }
    ((Obj_433AF0 *)*(int *)(g_850228 + 0xc8))->Save_51C290();
    return 1;
}
