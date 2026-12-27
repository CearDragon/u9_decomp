struct Vec3_io { float x, y, z; };
struct Raw48_io { char b[48]; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_4D4460 {
    char _0[0xc];
    int m_c;
    char m_10;
    char m_11;
    char m_12;
    char _13[0x1];
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    Vec3_io m_3c;
    Vec3_io m_48;
    char m_54;
    char _55[0x3];
    Raw48_io m_58;
    void Load();
};

// 4D4460 JointTurn::Load: Reads the state from a save game.
void Io_4D4460::Load()
{
    float v0;
    g_AD126C->Read(&v0, 4, 1, 0);
    if (v0 == 1.0f) {
        g_AD126C->Read(&m_c, 4, 1, 0);
        g_AD126C->Read(&m_10, 1, 1, 0);
        g_AD126C->Read(&m_11, 1, 1, 0);
        g_AD126C->Read(&m_12, 1, 1, 0);
        g_AD126C->Read(&m_14, 4, 1, 0);
        g_AD126C->Read(&m_18, 4, 1, 0);
        g_AD126C->Read(&m_1c, 4, 1, 0);
        g_AD126C->Read(&m_20, 4, 1, 0);
        g_AD126C->Read(&m_24, 4, 1, 0);
        g_AD126C->Read(&m_28, 4, 1, 0);
        g_AD126C->Read(&m_2c, 4, 1, 0);
        g_AD126C->Read(&m_30, 4, 1, 0);
        g_AD126C->Read(&m_34, 4, 1, 0);
        g_AD126C->Read(&m_38, 4, 1, 0);
        g_AD126C->Read(&m_3c, 12, 1, 0);
        g_AD126C->Read(&m_48, 12, 1, 0);
        g_AD126C->Read(&m_58, 48, 1, 0);
        g_AD126C->Read(&m_54, 1, 1, 0);
    }
}
