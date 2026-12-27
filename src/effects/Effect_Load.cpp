// Loads an object: id lookup (fastcall) with a use-count increment, 10-int array, vectors, slots; marks it loaded once.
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
struct C_512D40 { void inc_80(void); };
extern int g_993274;
struct Io_516000 {
    C_512D40 *m_0;
    int m_4;
    int m_8;
    char m_c[12];
    char m_18[12];
    char m_24[12];
    char m_30[12];
    char m_3c[16];
    char m_4c[16];
    int m_5c;
    char _60[4];
    int m_64;
    short m_68;
    char _6a[2];
    Sub_io m_6c;
    int m_70;
    int m_74;
    int m_78;
    int m_7c;
    char _80[0x2c];
    int m_ac;
    char _b0[0xc];
    int m_bc;
    char _c0[8];
    int m_c8;
    int m_cc;
    int m_d0[10];
    char m_f8;
    char _f9[3];
    int m_fc;
    Sub_io m_100;
    int m_104;
    int m_108;
    char m_10c;
    int Load(int f);
};
C_512D40 * __fastcall EffectTemplate_FindByNumber(int id);
// 516000 Effect::Load: Reads one running effect with its pieces.
int Io_516000::Load(int f)
{
    int v;
    g_AD126C->Read(&m_c8, 4, 1, f);
    g_AD126C->Read(&v, 4, 1, f);
    m_0 = EffectTemplate_FindByNumber(v);
    if (m_0) m_0->inc_80();
    g_AD126C->Read(&m_cc, 4, 1, f);
    for (int i = 0; i < 10; i++) g_AD126C->Read(&m_d0[i], 4, 1, f);
    g_AD126C->Read(&m_4, 4, 1, f);
    g_AD126C->Read(&m_8, 4, 1, f);
    g_AD126C->Read(m_c, 12, 1, f);
    g_AD126C->Read(m_18, 12, 1, f);
    g_AD126C->Read(m_24, 12, 1, f);
    g_AD126C->Read(m_30, 12, 1, f);
    g_AD126C->Read(m_3c, 16, 1, f);
    g_AD126C->Read(m_4c, 16, 1, f);
    g_AD126C->Read(&m_5c, 4, 1, f);
    g_AD126C->Read(&m_64, 4, 1, f);
    g_AD126C->Read(&m_64, 1, 1, f);
    g_AD126C->Read(&m_68, 2, 1, f);
    g_AD126C->Read(&m_70, 4, 1, f);
    g_AD126C->Read(&m_74, 4, 1, f);
    g_AD126C->Read(&m_78, 4, 1, f);
    g_AD126C->Read(&m_7c, 4, 1, f);
    g_AD126C->Read(&m_ac, 4, 1, f);
    g_AD126C->Read(&m_bc, 4, 1, f);
    g_AD126C->Read(&m_10c, 1, 1, f);
    g_AD126C->Read(&m_fc, 4, 1, f);
    g_AD126C->Read(&m_104, 4, 1, f);
    g_AD126C->Read(&m_108, 4, 1, f);
    m_100.Load(f);
    m_6c.Load(f);
    if (m_f8 != 1) {
        g_993274++;
        m_f8 = 1;
    }
    return 1;
}
