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
struct Io_546940 {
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
    int Save();
};

// 546940 CameraMove::Save: Writes all fields (version 5); returns 1.
int Io_546940::Save()
{
    int v0 = 5;
    g_AD126C->Write(&v0, 4, 1, 0);
    g_AD126C->Write(&m_4, 4, 1, 0);
    m_8.Save(0);
    g_AD126C->Write(&m_c, 4, 1, 0);
    g_AD126C->Write(&m_14, 12, 1, 0);
    g_AD126C->Write(&m_20, 4, 1, 0);
    g_AD126C->Write(&m_24, 4, 1, 0);
    g_AD126C->Write(&m_28, 4, 1, 0);
    g_AD126C->Write(&m_2c, 12, 1, 0);
    g_AD126C->Write(&m_38, 4, 1, 0);
    g_AD126C->Write(&m_3c, 4, 1, 0);
    g_AD126C->Write(&m_40, 4, 1, 0);
    g_AD126C->Write(&m_44, 12, 1, 0);
    g_AD126C->Write(&m_50, 4, 1, 0);
    g_AD126C->Write(&m_54, 4, 1, 0);
    g_AD126C->Write(&m_58, 4, 1, 0);
    g_AD126C->Write(&m_5c, 4, 1, 0);
    g_AD126C->Write(&m_10, 4, 1, 0);
    g_AD126C->Write(&m_60, 4, 1, 0);
    g_AD126C->Write(&m_64, 12, 1, 0);
    g_AD126C->Write(&m_70, 4, 1, 0);
    g_AD126C->Write(&m_74, 4, 1, 0);
    g_AD126C->Write(&m_78, 4, 1, 0);
    g_AD126C->Write(&m_7c, 4, 1, 0);
    g_AD126C->Write(&m_94, 4, 1, 0);
    g_AD126C->Write(&m_98, 4, 1, 0);
    g_AD126C->Write(&m_9c, 4, 1, 0);
    g_AD126C->Write(&m_84, 12, 1, 0);
    g_AD126C->Write(&m_90, 4, 1, 0);
    g_AD126C->Write(&m_a8, 1, 1, 0);
    int v1 = 0;
#ifdef U9_MODERN
    if (FIXED(FIX_CAMERA_SAVE)) {   // the interface to go back to, in three of the four spare numbers; the original reads past them
        int b0 = *(int *)((char *)this + 0xb0) ? 2 : 1, b8 = b0 == 2 ? *((char *)this + 0xb8) : 0, b4 = b0 == 2 ? *(int *)((char *)this + 0xb4) : 0;
        g_AD126C->Write(&b0, 4, 1, 0);
        g_AD126C->Write(&b4, 4, 1, 0);
        g_AD126C->Write(&b8, 4, 1, 0);
        g_AD126C->Write(&v1, 4, 1, 0);
        return 1;
    }
#endif
    g_AD126C->Write(&v1, 4, 1, 0);
    g_AD126C->Write(&v1, 4, 1, 0);
    g_AD126C->Write(&v1, 4, 1, 0);
    g_AD126C->Write(&v1, 4, 1, 0);
    return 1;
}
