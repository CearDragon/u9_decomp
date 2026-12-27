#include "combat/WeaponTrail_749620.h"

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
// 4E65C0 WeaponTrail::WeaponTrail: Constructor of the ribbon behind a weapon: 6 segments, blue (0,64,128) half transparent, texture 0xBEC.
// 4E67C0 WeaponTrail::WeaponTrail: Constructor that takes all settings from a record of the weapon type.
WeaponTrail::WeaponTrail()
{
    memset(&w0c, 0, 24);
    w0c = 0xffff;
    b1c = 0;
    b19 = 0xff;
    wflags = 0xc01;
    n3c = 0;
    n40 = 0;
    m_c8 = 0;
    n38 = 0;
    n50 = 0;
    n54 = 0;
    n58 = 0;
    n5c = 0;
    m_cc = 0;
    m_d0 = 0;
    bda = 0;
    bdb = 0;
    bdc = 0;
    bdd = 1;
    m_2c = 0;
    m_24 = 0;
    m_60 = V3_00749620(0, 0, 0);
    f6c = 0.0f;
    f70 = 64.0f;
    f74 = 128.0f;
    f78 = 128.0f;
    m_94 = V3_00749620(0, 0, 1.0f);
    fa0 = 0.0f;
    fa4 = 64.0f;
    fa8 = 128.0f;
    fac = 128.0f;
    vf018(6);
    m_d4 = 0;
    bd8 = 0;
    n50 = 0;
    n54 = 0;
    if (n40 != 0) {
        n58 = ftoi(f78 / (float)n40);
        n5c = ftoi(fac / (float)n40);
    } else {
        n58 = 0;
        n5c = 0;
    }
    if (n38 >= 6) n40 = 6;
    else n40 = n38;
    if (n3c > n38 - n40) ((Dv_S9b *)this)->vf020(n38 - n40);
    ((Dv_S9b *)this)->vf058(bd9);
    SetTexture_4E6C90(-2);
}
WeaponTrail::WeaponTrail(const Cfg_00749620 *c)
{
    memset(&w0c, 0, 24);
    w0c = 0xffff;
    b1c = 0;
    b19 = 0xff;
    wflags = 0xc01;
    n40 = 0;
    m_c8 = 0;
    n38 = 0;
    n50 = 0;
    n54 = 0;
    n58 = 0;
    n5c = 0;
    m_cc = 0;
    m_d0 = 0;
    bda = 0;
    bdb = 0;
    bdc = 0;
    bdd = 1;
    m_2c = 0;
    m_24 = 0;
    m_60 = V3_00749620(0, 0, 0);
    m_94 = V3_00749620(0, 0, 1.0f);
    m_d4 = c->f4;
    vf018(c->f8);
    n3c = c->fc;
    if (c->f10 <= n38) n40 = c->f10;
    else n40 = n38;
    if (n3c > n38 - n40) ((Dv_S9b *)this)->vf020(n38 - n40);
    ((Dv_S9b *)this)->vf058(bd9);
    f6c = c->a14;
    f70 = c->a18;
    f74 = c->a1c;
    f78 = c->a20;
    fa0 = c->a24;
    fa4 = c->a28;
    fa8 = c->a2c;
    fac = c->a30;
    bd8 = c->b34;
    if (bd8 != 0 && n3c != 0) {
        n50 = ftoi(f78 / (float)n3c);
        n54 = ftoi(fac / (float)n3c);
    } else {
        n50 = 0;
        n54 = 0;
    }
    if (c->b35 != 0 && n40 != 0) {
        n58 = ftoi(f78 / (float)n40);
        n5c = ftoi(fac / (float)n40);
    } else {
        n58 = 0;
        n5c = 0;
    }
    SetTexture_4E6C90(c->f38);
}
// 41E670 WeaponTrail::GetObject: Returns a reference to the object that carries the trail.
ElemRet_00749620 WeaponTrail::vf00C() { return m_30; }
// stubs of cls_stubs_S9b_class_00749620.cpp
void WeaponTrail::vf060(char) {}
void WeaponTrail::SetTexture(int) {}
void WeaponTrail::EnableFadeOut(char) {}
void WeaponTrail::EnableFadeIn(char) {}
void WeaponTrail::vf050() {}
void WeaponTrail::vf04C() {}
void WeaponTrail::vf048() {}
void WeaponTrail::Draw(void *) {}
void WeaponTrail::Update() {}
void WeaponTrail::vf03C() {}
void WeaponTrail::Start() {}
void WeaponTrail::SetColor2(unsigned int *) {}
void WeaponTrail::SetColor1(unsigned int *) {}
void WeaponTrail::vf02C() {}
void WeaponTrail::SetFadeOutCount(int) {}
void WeaponTrail::vf024() {}
void WeaponTrail::SetFadeInCount(int) {}
void WeaponTrail::vf01C() {}
void WeaponTrail::GetType() {}
char WeaponTrail::vf010(int) { return 0; }
void WeaponTrail::SetTexture_4E6C90(int) {}
void WeaponTrail::vf018(int) {}
V3_00749620::V3_00749620(float, float, float) {}

/* WeaponTrail: fun_004e6ac0 (Z12h_sonnet) + S9b: 4E65C0, 4E67C0, 4E6A30 */
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
// 4E6B40 WeaponTrail::SetObject: Sets the object that carries the trail.
void WeaponTrail::vf008(ElemSlot s) { m_30 = s; }
// 4E6AC0 WeaponTrail::Attach: Ties the trail to an object and a limb.
char WeaponTrail::vf004(ElemSlot s, int b) {
    vf008(s);
    return vf010(b);
}
// 4E6A30 WeaponTrail::~WeaponTrail: Destructor: frees the segments and the object reference.
WeaponTrail::~WeaponTrail()
{
    if (m_c8) {
        delete m_c8;
        m_c8 = 0;
    }
}
