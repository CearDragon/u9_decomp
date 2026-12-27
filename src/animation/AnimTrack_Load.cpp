// Loads a float-versioned record, resolves the referenced object by id and fills four table lookups.
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
extern int g_78F640[64];
struct Ref_557810 {
    char _0[0x1c];
    int m_1c;
};
struct Mgr_557810 {
    Ref_557810 *GetAnimation(int id, int *out, char *flag);   // 0x558250
};
struct Io_557810 {
    Ref_557810 *m_0;
    int m_4, m_8, m_c, m_10, m_14, m_18, m_1c, m_20, m_24, m_28;
    char _2c[1];
    char m_2d;
    char _2e[2];
    int m_30, m_34, m_38;
    int m_3c, m_40, m_44, m_48;
    int m_4c, m_50, m_54, m_58;
    int m_5c, m_60, m_64, m_68;
    int m_6c, m_70;
    void Load(Mgr_557810 *f);
};
// 557810 AnimTrack::Load: Reads what Save wrote, loads the animation and finds the callbacks again from their table numbers.
void Io_557810::Load(Mgr_557810 *f)
{
    float v;
    int id;
    int t;
    g_AD126C->Read(&v, 4, 1, 0);
    if (v == 1.0f) {
        g_AD126C->Read(&id, 4, 1, 0);
        if (id != -1) {
            m_0 = f->GetAnimation(id, &t, 0);
            g_AD126C->Read(&m_4, 4, 1, 0);
            g_AD126C->Read(&m_8, 4, 1, 0);
            g_AD126C->Read(&m_c, 4, 1, 0);
            g_AD126C->Read(&m_10, 4, 1, 0);
            g_AD126C->Read(&m_14, 4, 1, 0);
            g_AD126C->Read(&m_18, 4, 1, 0);
            g_AD126C->Read(&m_1c, 4, 1, 0);
            g_AD126C->Read(&m_20, 4, 1, 0);
            g_AD126C->Read(&m_24, 4, 1, 0);
            g_AD126C->Read(&m_28, 4, 1, 0);
            g_AD126C->Read(&m_2d, 1, 1, 0);
            g_AD126C->Read(&m_30, 4, 1, 0);
            g_AD126C->Read(&m_34, 4, 1, 0);
            g_AD126C->Read(&m_3c, 4, 1, 0);
            g_AD126C->Read(&m_40, 4, 1, 0);
            g_AD126C->Read(&m_44, 4, 1, 0);
            g_AD126C->Read(&m_4c, 4, 1, 0);
            g_AD126C->Read(&m_50, 4, 1, 0);
            g_AD126C->Read(&m_54, 4, 1, 0);
            g_AD126C->Read(&m_5c, 4, 1, 0);
            g_AD126C->Read(&m_60, 4, 1, 0);
            g_AD126C->Read(&m_64, 4, 1, 0);
            g_AD126C->Read(&m_6c, 4, 1, 0);
            g_AD126C->Read(&m_70, 4, 1, 0);
            m_38 = g_78F640[m_34];
            m_48 = g_78F640[m_44];
            m_58 = g_78F640[m_54];
            m_68 = g_78F640[m_64];
        }
    }
}
