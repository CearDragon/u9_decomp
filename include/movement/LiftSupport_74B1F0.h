/* vptr_0074B1F0 model (S5e): polymorphic object with vftable 0x74B1F0 (inline dtor body = call 0x5056B0, two ElemSlots),
   embedded at +0x30 of the 0x62C1D0 holder whose first part is a MovingSupport (dtor 0x4E9D80) */
#pragma once
void __fastcall Clear_5056B0_2(int);
struct ElemSlot_V { int v; void Release(int); ~ElemSlot_V() { Release(v); v = 0; } };
class Base_00749740 { public: virtual ~Base_00749740(); char _b[0x2c]; };
class vptr_0074B1F0 {
public:
    int _04[0x38 / 4 - 1];
    ElemSlot_V m_38, m_3c;
    virtual ~vptr_0074B1F0() { Clear_5056B0_2((int)this); }
};
struct Holder_62C1D0 {
    Base_00749740 b;
    vptr_0074B1F0 e;
    ~Holder_62C1D0();
};
