#include "magic/LifeBarrierRitual_65F030.h"
#include "magic/LifeBarrierRitual_65F200.h"

// 65F030 LifeBarrierRitual::LifeBarrierRitual: Constructor: stores the pillar that got its sigil.
LifeBarrierRitual::LifeBarrierRitual(ElemSlot s) {
    m = s;
    m18 = 0;
    SetName(str_LBR);
}

/* D4g: 65F200, 65F220, 65F7E0 */
// 65F200 LifeBarrierRitual::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *D_65F200_D4g::DeletingDtor(unsigned char f) { fin(); if (f & 1) del_65F200_D4g(this); return this; }
// 65F220 LifeBarrierRitual::~LifeBarrierRitual: Destructor: releases the reference and runs the base destructor.
H_65F220_D4g::~H_65F220_D4g() {}
// 65F7E0 Usecode_UseMalchir: Empty use handler of NPC type 0x7E (Malchir).
void Usecode_UseMalchir() {}
