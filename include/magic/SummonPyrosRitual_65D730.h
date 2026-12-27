#ifndef DTORS_S5B_H
#define DTORS_S5B_H
#ifndef ELEMSLOT_DEF
#define ELEMSLOT_DEF
struct ElemSlot {
    int v;
    void Release(int); void AddReference(int); void touch();
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    ElemSlot &operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); return *this; }
    ~ElemSlot() { Release(v); v = 0; }
};
#endif
class PB_S5b { public: virtual ~PB_S5b(); char _body[0xd4]; };
class Cls_65D710 {
public:
    ~Cls_65D710();
    PB_S5b m_base;
    ElemSlot m_d8, m_dc;
    char _e0[0x168 - 0xe0];
    ElemSlot m_168;
};
class Cls_65EB00 {
public:
    ~Cls_65EB00();
    PB_S5b m_base;
    ElemSlot m_d8;
    ElemSlot m_dc[5];
    char _f0[4];
    ElemSlot m_f4[8];
    char _114[0x120 - 0x114];
    ElemSlot m_120;
    char _124[0x134 - 0x124];
    ElemSlot m_134;
};
class Cls_65EF70 {
public:
    ~Cls_65EF70();
    PB_S5b m_base;
    ElemSlot m_d8, m_dc;
#if U9_VER >= 118
    char _e0[0x16c - 0xe0];
#else
    char _e0[0x168 - 0xe0];
#endif
    ElemSlot m_16c;
};
class Cls_65F6C0 {
public:
    ~Cls_65F6C0();
    PB_S5b m_base;
    ElemSlot m_d8, m_dc, m_e0, m_e4, m_e8, m_ec;
};
#endif
