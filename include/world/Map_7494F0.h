#ifndef C7494F0_H
#define C7494F0_H
struct VB_7494F0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void a4(); virtual void a5(); virtual void a6();
    virtual int io(void *, int, int);          // slot 0x1C
};
struct Str_7494F0 : virtual VB_7494F0 { virtual void s0(); };
struct X_7494F0 { char _b[0x860]; X_7494F0(class Map_7494F0 *); ~X_7494F0(); void Load_4D1040(); };
struct Y_7494F0 { void CreateMapNpcs(class Map_7494F0 *); };
struct Res_7494F0 { int _x; };
struct PathBuf_7494F0 { char s[260]; char exists(); };
struct Base_007494F0 {          // lives at +4 (vptr of the derived class is at +0)
    int m_4, m_8;
    Str_7494F0 *m_c;
    int m_10, m_14, m_18, m_1c, m_20, m_24, m_28, m_2c, m_30;
    char m_34[0x80];
    int m_b4, m_b8, m_bc;
    unsigned short *m_c0;
    int m_c4, m_c8, m_cc;
    X_7494F0 *m_d0;
    char _pad_d4[0xe0 - 0xd4];
    float m_e0;
    int m_e4, m_e8, m_ec, m_f0, m_f4;
    Base_007494F0() { m_f0 = 0; m_f4 = 1; }
};
class Map_7494F0 : public Base_007494F0 {
public:
    Map_7494F0();
    virtual int GetBlockOffset(int, int);
    virtual void v004();
    virtual int Load_4DF8D0(int);
    virtual int vf00C_004E1010(int);
    virtual int vf010_004DF8B0(int);
    virtual int vf014_004DF8C0(int);
    int OpenFiles();
};
#endif
