/* 6599B0..65BA30: unused usecode actions around Cls_6599D0 / Act_659CF0; written by run D4f */
#pragma once
#include "usecode/Usecode_657079.h"
#include "usecode/Usecode_65ADC0.h"
struct Act6599_D4f {
    int a;                                     // +0 handle
    Slot_6599D0 b;                             // +4
    int _8;
    unsigned char mc;                          // +0xc
    int m10;                                   // +0x10
    void Destroy();                             // 0x4C4210
    void Usecode_DamageFireball();
    void Usecode_TouchType5E2();
    void Usecode_TouchType5E2_Copy2();
};
int __fastcall Usecode_QueryCrystalBall(void *, int, int *, int, int);
struct EI_D4f {
    int v;
    EI_D4f(const ES_659CF0 &o) throw() { int t = o.v; v = t; AddReference(t); }
    void AddReference(int);                           // 0x4C60A0
    ~EI_D4f() {}
};
void __fastcall Sigil_PlaceOnPillar(EI_D4f);           // 0x65ADC0
struct Col_D4f {
    char _p[0x50];
    Col_D4f(unsigned char, unsigned char, unsigned char, Vec3_659CF0, float, float, int);  // 0x4D5F10
    void SetOffset(Vec3_659CF0);
};
struct Lt_D4f { void AttachLight(Col_D4f *, ES_659CF0, int); void RemoveLightOfObject(ES_659CF0, int); };
extern Lt_D4f g_lights_D4f;                    // 0x8515F0
extern int g_990884_D4f;
struct V3_D4f { float x, y, z; V3_D4f() {} V3_D4f(float, float, float); };   // 0x5B35D0
struct Ob_D4f { struct Qd_D4f *GetRotation(struct Qd_D4f *); };
struct Vb_D4f { float x, y, z; Vb_D4f() {} Vb_D4f *Vector3(const Vec3_659CF0 &); };   // 0x5B3580
struct Vp_D4f : Vec3_659CF0 { void Assign(const Vb_D4f *); };                              // 0x5B37D0
struct Mt_D4f { float m[12]; Mt_D4f(); void TransformPointTo(V3_D4f *, V3_D4f *); };
struct Va_D4f { float x, y, z; Va_D4f() {} void Assign(const Va_D4f &); };   // asg 0x5B37D0
struct Qd_D4f { float w; Va_D4f v; };
struct Qt_D4f {
    float w; Va_D4f v;
    Qt_D4f();                                  // 0x4FF5C0
    void ToMatrixTransposed(Mt_D4f *);
    Qt_D4f &operator=(const Qd_D4f &o) { w = o.w; v.Assign(o.v); return *this; }
};
struct Sp_D4f { char _b[0x108]; Sp_D4f(ES_659CF0, ES_659CF0, short); };      // 0x65D7D0
struct UAct_D4f {
    ES_659CF0 s;
    ES_659CF0 p4;
    int p8;
    int m0c;
    unsigned m10;
    void Usecode_TreeAppear();
    void Usecode_DropDupresAshes();
    void Usecode_DropHeartOfCompassion(); void Usecode_DropWritOfHonesty(); void Usecode_DropDaggerOfValor(); void Usecode_DropAnkhOfSpirituality();
    void Usecode_DropTearOfSacrifice(); void Usecode_DropChaliceOfHonor(); void Usecode_DropCrookOfHumility(); void Usecode_DropQuillOfJustice();
};
