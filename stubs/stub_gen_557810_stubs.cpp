// placeholder definitions for gen_557810.cpp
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

Ref_557810 *Mgr_557810::GetAnimation(int, int *, char *) { return 0; }

