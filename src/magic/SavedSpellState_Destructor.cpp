/* twin of 0x0044E2A0 (eh_dtors.cpp): three slots at 0x4, 0x10, 0x28 (lead sweep 2026-12-08) */
struct ElemSlot {
    int v;
    void Release(int);
    ~ElemSlot() { Release(v); v = 0; }
};
struct H5f53b0 {
    char _p0[0x4];
    ElemSlot a;
    char _p8[0x8];
    ElemSlot b;
    char _p14[0x14];
    ElemSlot c;
    ~H5f53b0();
};
// 5F53B0 SavedSpellState::~SavedSpellState: Destructor of the record made by slot 05C: releases caster, target and effect.
H5f53b0::~H5f53b0() {}
