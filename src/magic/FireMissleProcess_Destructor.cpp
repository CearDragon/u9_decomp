/* 0x00657EB0, 158 B: PD : PBase (base dtor 0x5DD930), three slots (Sonnet worker W24). */
struct ElemSlot {
    int v;
    void Release(int);
    ~ElemSlot() { Release(v); v = 0; }
};
struct PBase { char _b[0xa8]; ~PBase(); };
struct PD : PBase {
    ElemSlot m_a8;
    char _ac[0xbc - 0xac];
    ElemSlot m_bc, m_c0;
    ~PD();
};
// 657EB0 FireMissleProcess::~FireMissleProcess: Destructor: releases the object references and other members, then runs the base destructor.
PD::~PD() {}
