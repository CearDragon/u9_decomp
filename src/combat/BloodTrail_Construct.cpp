extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
#include "combat/WeaponTrail_7427B8.h"
// 41E4A0 BloodTrail::BloodTrail: Constructor: a weapon trail in dark red (100,0,0) with 4 segments and texture 0x134E, used for blood.
BloodTrail::BloodTrail()
{
    memset(&w0c, 0, 24);
    w0c = 0xffff;
    b1c = 0;
    b19 = 0xff;
    wflags = 0x401;
    f6c = 100.0f;
    f70 = 0.0f;
    f74 = 0.0f;
    f78 = 255.0f;
    fa0 = 100.0f;
    fa4 = 0.0f;
    fa8 = 0.0f;
    fac = 255.0f;
    vf060(0);
    vf018(4);
    EnableFadeOut(0);
    SetTexture_4E6C90(0x134e);
}
