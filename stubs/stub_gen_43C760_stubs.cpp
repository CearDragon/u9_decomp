// placeholder definitions for gen_43C760.cpp
struct Vec3_io { float x, y, z; };
struct Raw128_io { char b[128]; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Inner_43C760 { char _0[0x28]; int m_28; char _2c[0xbc]; int m_e8; };
struct Holder_43C760 {
    Inner_43C760 *getb();   // 0x4BF7B0
    Inner_43C760 *GetActorControl();   // 0x4BF7E0
};
struct Rec12_43C760 { int _0; int _4; Holder_43C760 *m_8; };
struct Found_43C760 { int v; };
struct Rec316_43C760 { char b[316]; Found_43C760 *Find(); };   // 0x4F1D90
struct ElemSlot_43C760 {
    int v;
    void Release(int);   // 0x4C3B90
    int acquire(Found_43C760 *);   // 0x4C3910
    void AssertValid();   // 0x4C4E30
};
extern Rec316_43C760 *g_98F31C;
extern Rec12_43C760 *g_8515D0;
struct Io_43C760 {
    char _0[0xc];
    Rec316_43C760 *m_c;
    int m_10;
    int m_14;
    ElemSlot_43C760 m_18;
    Inner_43C760 *m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    char _44[0x4];
    Vec3_io m_48;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    int m_68;
    char m_6c;
    char m_6d;
    char _6e[0x2];
    int m_70;
    int m_74;
    Raw128_io m_78;
    char _f8[0xc];
    int m_104;
    char _108[0x31];
    char m_139;
    short m_13a;
    char m_13c;
    char _13d[0x1];
    short m_13e;
    int m_140;
    char _144[0x4];
    int m_148;
    int m_14c;
    int m_150;
    int m_154;
    int m_158;
    Vec3_io m_15c;
    int m_168;
    int m_16c;
    int Load(int f);
};


Rec316_43C760 *g_98F31C;
Rec12_43C760 *g_8515D0;
Found_43C760 *Rec316_43C760::Find() { return 0; }
void ElemSlot_43C760::Release(int) {}
int ElemSlot_43C760::acquire(Found_43C760 *) { return 0; }
void ElemSlot_43C760::AssertValid() {}
Inner_43C760 *Holder_43C760::getb() { return 0; }
Inner_43C760 *Holder_43C760::GetActorControl() { return 0; }

