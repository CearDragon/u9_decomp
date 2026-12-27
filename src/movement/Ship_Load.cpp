// load: base part, sub-object, many plain fields, 6 reserved ints, then set a flag from a record's flag bit
struct Vec3_io { float x, y, z; };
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
struct ElemSlot_622750 { int v; void AssertValid(); };   // touch 0x4C4E30
struct Flags_622750 { char _0[0x14]; int m_14; };
struct Rec12_622750 { int _0; int _4; Flags_622750 *m_8; };
extern Rec12_622750 *g_8515D0;
struct Io_622750 {
    char _0[0xc];
    ElemSlot_622750 m_c;
    char _10[0x20];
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
    int m_e4;
    char _e8[0x18];
    int m_100;
    char m_104;
    int Load_4EBC20(int f);
    int Load(int f);
};

// 622750 Ship::Load: Slot 008: reads the state of the ship and marks it to take the controls if it was under way; returns 1.
int Io_622750::Load(int f)
{
    int r;
    Load_4EBC20(f);
    m_30.Load(f);
    g_AD126C->Read(&m_34, 4, 1, f);
    g_AD126C->Read(&m_38, 4, 1, f);
    g_AD126C->Read(&m_3c, 4, 1, f);
    g_AD126C->Read(&m_40, 4, 1, f);
    g_AD126C->Read(&m_44, 4, 1, f);
    g_AD126C->Read(&m_48, 4, 1, f);
    g_AD126C->Read(&m_4c, 12, 1, f);
    g_AD126C->Read(&m_58, 12, 1, f);
    g_AD126C->Read(&m_64, 12, 1, f);
    g_AD126C->Read(&m_70, 4, 1, f);
    g_AD126C->Read(&m_74, 4, 1, f);
    g_AD126C->Read(&m_78, 4, 1, f);
    g_AD126C->Read(&m_7c, 12, 1, f);
    g_AD126C->Read(&m_88, 4, 1, f);
    g_AD126C->Read(&m_8c, 4, 1, f);
    g_AD126C->Read(&m_90, 4, 1, f);
    g_AD126C->Read(&m_94, 4, 1, f);
    g_AD126C->Read(&m_98, 4, 1, f);
    g_AD126C->Read(&m_9c, 4, 1, f);
    g_AD126C->Read(&m_a0, 4, 1, f);
    g_AD126C->Read(&m_a4, 4, 1, f);
    g_AD126C->Read(&m_a8, 4, 1, f);
    g_AD126C->Read(&m_ac, 4, 1, f);
    g_AD126C->Read(&m_b0, 4, 1, f);
    g_AD126C->Read(&m_b4, 4, 1, f);
    g_AD126C->Read(&m_b8, 4, 1, f);
    g_AD126C->Read(&m_bc, 4, 1, f);
    g_AD126C->Read(&m_c0, 4, 1, f);
    g_AD126C->Read(&m_c4, 12, 1, f);
    g_AD126C->Read(&m_d0, 12, 1, f);
    g_AD126C->Read(&m_dc, 4, 1, f);
    g_AD126C->Read(&m_e0, 4, 1, f);
    g_AD126C->Read(&m_100, 4, 1, f);
    g_AD126C->Read(&m_104, 1, 1, f);
    g_AD126C->Read(&r, 4, 1, f);
    g_AD126C->Read(&r, 4, 1, f);
    g_AD126C->Read(&r, 4, 1, f);
    g_AD126C->Read(&r, 4, 1, f);
    g_AD126C->Read(&r, 4, 1, f);
    g_AD126C->Read(&r, 4, 1, f);
    m_e4 = 0;
    m_c.AssertValid();
    if (g_8515D0[m_c.v].m_8->m_14 & 0x4000) m_e4 = 1;
    return 1;
}
