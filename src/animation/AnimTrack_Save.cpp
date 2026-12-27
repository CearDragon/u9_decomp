// Saves a header float, the id of a referenced object (or -1) and plain fields.
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Ref_5575B0 {
    char _0[0x1c];
    int m_1c;
};
struct Io_5575B0 {
    Ref_5575B0 *m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    char _2c[1];
    char m_2d;
    char _2e[2];
    int m_30;
    int m_34;
    char _38[4];
    int m_3c;
    int m_40;
    int m_44;
    char _48[4];
    int m_4c;
    int m_50;
    int m_54;
    char _58[4];
    int m_5c;
    int m_60;
    int m_64;
    char _68[4];
    int m_6c;
    int m_70;
    void Save();
};
// 5575B0 AnimTrack::Save: Writes version 1.0, the animation number (-1 if none) and the state of the slot.
void Io_5575B0::Save()
{
    float a = 1.0f;
    int b = -1;
    g_AD126C->Write(&a, 4, 1, 0);
    if (m_0) {
        g_AD126C->Write(&m_0->m_1c, 4, 1, 0);
        g_AD126C->Write(&m_4, 4, 1, 0);
        g_AD126C->Write(&m_8, 4, 1, 0);
        g_AD126C->Write(&m_c, 4, 1, 0);
        g_AD126C->Write(&m_10, 4, 1, 0);
        g_AD126C->Write(&m_14, 4, 1, 0);
        g_AD126C->Write(&m_18, 4, 1, 0);
        g_AD126C->Write(&m_1c, 4, 1, 0);
        g_AD126C->Write(&m_20, 4, 1, 0);
        g_AD126C->Write(&m_24, 4, 1, 0);
        g_AD126C->Write(&m_28, 4, 1, 0);
        g_AD126C->Write(&m_2d, 1, 1, 0);
        g_AD126C->Write(&m_30, 4, 1, 0);
        g_AD126C->Write(&m_34, 4, 1, 0);
        g_AD126C->Write(&m_3c, 4, 1, 0);
        g_AD126C->Write(&m_40, 4, 1, 0);
        g_AD126C->Write(&m_44, 4, 1, 0);
        g_AD126C->Write(&m_4c, 4, 1, 0);
        g_AD126C->Write(&m_50, 4, 1, 0);
        g_AD126C->Write(&m_54, 4, 1, 0);
        g_AD126C->Write(&m_5c, 4, 1, 0);
        g_AD126C->Write(&m_60, 4, 1, 0);
        g_AD126C->Write(&m_64, 4, 1, 0);
        g_AD126C->Write(&m_6c, 4, 1, 0);
        g_AD126C->Write(&m_70, 4, 1, 0);
    } else {
        g_AD126C->Write(&b, 4, 1, 0);
    }
}
