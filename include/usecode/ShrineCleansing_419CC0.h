#ifndef ANON_419CC0_H
#define ANON_419CC0_H
struct ElemSlot {
    int v;
    void Release(int);
    ~ElemSlot() { Release(v); v = 0; }
};
class Process { public: virtual ~Process(); char _body[0xd4]; };
struct Obj_630F50 {
    Process p;
    int m_d8;
    ElemSlot m_dc, m_e0, m_e4, m_e8, m_ec, m_f0, m_f4;
    ElemSlot m_f8[8];
    ~Obj_630F50();
};
struct Obj_640280 {
    Process p;
    ElemSlot m_d8, m_dc;
    char _e0[0x1c];
    ElemSlot m_fc[0x20];
    ElemSlot m_17c[0x40];
    ~Obj_640280();
};
struct Mid_653B00 {
    Process p;
    ElemSlot m_d8, m_dc;
};
struct Obj_653B00 {
    Mid_653B00 m;
    char _e0[0x180 - 0xe0];
    ElemSlot m_180;
    ~Obj_653B00();
};
struct Ent_65C9F0 { char _[0x1c]; ~Ent_65C9F0(); };
struct Arr_65C9F0 { Ent_65C9F0 e[8]; ~Arr_65C9F0() {} };
struct Obj_65C9F0 {
    Process p;
    char _d8[0x1e0 - 0xd8];
    Arr_65C9F0 m_1e0;
    char _2c0[4];
    ElemSlot m_2c4;
    ~Obj_65C9F0();
};
struct Obj_65CA90 {
    Process p;
    ElemSlot m_d8, m_dc, m_e0;
    ~Obj_65CA90();
};
#endif
