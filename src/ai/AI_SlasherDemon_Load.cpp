// Loads a version-3 object (counterpart of 529D80): base, scalars, a slot, and clamps two words of a linked object.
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
inline unsigned short mn(unsigned short p, unsigned short q) { return p < q ? p : q; }
struct Stat_529F40 {
    unsigned short a, b, c;
    void set(int v) { b = c = v; }
    void clamp(int v) { int t = mn(b, v); a = mn(b, t); }
};
struct Obj_529F40 { char _0[0x34]; Stat_529F40 m_34; char _3a[0xa]; int m_44; };
struct Rec_529F40 { int a; int b; void *id; };
struct Slot_529F40 { int v; void Destroy(); void Release(int); int *acquire(int); int Load(int); };
struct Row44_529F40 { char b[44]; void CopyFrom(float *); };
struct DamageMultiplierRow;
extern Rec_529F40 *g_Recs;
extern "C" float g_Tbl_0084F0C8[11];
void __fastcall CombatMult_CopyKindRow(int, DamageMultiplierRow *);
struct Io_529F40 {
    char _0[0xc];
    Obj_529F40* m_c;
    char _10[0x1ac];
    Row44_529F40 m_1bc;
    char _1e8[0x2c];
    int m_214;
    char _218[0x84];
    int m_29c;
    char _2a0[0x24];
    int m_2c4;
    int m_2c8;
    int m_2cc;
    char m_2d0;
    char m_2d1;
    char m_2d2;
    char _2d3[0x6];
    char m_2d9;
    char _2da[0x2];
    int m_2dc;
    char _2e0[0x14];
    int m_2f4;
    int m_2f8;
    char _2fc[0x80];
    Slot_529F40 m_37c;
    int m_380;
    int Load_43C760(int f);
    int Load(int f);
};
//MEM int Load_43C760(int f);
// 529F40 AI_SlasherDemon::Load: Reads the same values and restores the damage multipliers for with or without the cloud.
int Io_529F40::Load(int f)
{
    int h = f;
    int a;
    int b;
    if (Load_43C760(h) < 5) return 1;
    g_AD126C->Read(&f, 4, 1, h);
    if (f > 3) return 0;
    g_AD126C->Read(&m_2f4, 4, 1, h);
    g_AD126C->Read(&m_2f8, 4, 1, h);
    g_AD126C->Read(&m_214, 4, 1, h);
    g_AD126C->Read(&m_380, 4, 1, h);
    g_AD126C->Read(&m_2d1, 1, 1, h);
    g_AD126C->Read(&m_2d2, 1, 1, h);
    g_AD126C->Read(&m_2c4, 4, 1, h);
    g_AD126C->Read(&m_2c8, 4, 1, h);
    g_AD126C->Read(&m_2cc, 4, 1, h);
    g_AD126C->Read(&m_2dc, 4, 1, h);
    g_AD126C->Read(&m_29c, 4, 1, h);
    g_AD126C->Read(&m_2d0, 1, 1, h);
    g_AD126C->Read(&m_2d9, 1, 1, h);
    if (f > 1) {
        if (m_37c.v && g_Recs[m_37c.v].id) {
            m_37c.Destroy();
            m_37c.Release(m_37c.v);
            m_37c.v = (int)m_37c.acquire(0);
        }
        m_37c.Load(0);
    }
    if (f >= 3) {
        g_AD126C->Read(&a, 4, 1, h);
        g_AD126C->Read(&b, 4, 1, h);
        m_c->m_34.set(a);
        m_c->m_34.clamp(b);
    }
    m_2c4 = 0;
    if (m_2f4 <= 0) {
        if (m_37c.v && g_Recs[m_37c.v].id) m_37c.Destroy();
        CombatMult_CopyKindRow(m_c->m_44, (DamageMultiplierRow *)&m_1bc);
    } else {
        m_1bc.CopyFrom(g_Tbl_0084F0C8);
    }
    return f;
}
