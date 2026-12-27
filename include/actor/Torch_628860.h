#pragma once
#include "light/Light_6254E0.h"
class Torch_628B10_N4d {
public:
    virtual ~Torch_628B10_N4d();
    char _04[0xd8 - 4];
    ElemSlot_6254E0 m_d8;
    void SetFlameHeight(float p);
};
int __fastcall Light_FindFlameObjects_626380(ElemSlot_6254E0, int, ElemSlot_6254E0 *, int);    // 626380, by-value slot first
void __fastcall Light_SetFlameHeight(ElemSlot_6254E0, float);
