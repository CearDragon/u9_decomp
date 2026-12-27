// placeholder definitions for gen_529F40.cpp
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
    void clamp(int v) { unsigned short x = b; int y = v; if (x < (unsigned short)y) y = x; unsigned short z = y; if (!(x < z)) x = z; a = x; }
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

int Io_529F40::Load_43C760(int) { return 0; }
void Slot_529F40::Destroy() {}
void Slot_529F40::Release(int) {}
int *Slot_529F40::acquire(int) { return 0; }
int Slot_529F40::Load(int) { return 0; }
void Row44_529F40::CopyFrom(float *) {}
Rec_529F40 *g_Recs;

