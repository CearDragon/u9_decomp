// Region_624600: light source table (0x624D60)
#ifndef REGION_624600_H
#define REGION_624600_H
struct Obj_624D60 { char _0[0xa]; unsigned short w0a; char _c[8]; unsigned fl14; };
struct Light_624D60 {                 // what a light source looks like, filled by 0x624D60 from the object type
    int life;                         // +0x00
    int lit, unlit;                   // +0x04 +0x08 object types when burning and when out
    int flame;                        // +0x0c object type of the flame, -1 = none
    int count;                        // +0x10
    int f14, f18, f1c, f20, f24, f28, f2c;
};
extern int g_poof_624D60;             // 0x98F970
extern int g_flag_624D60;             // 0x7A7824, -1 until the first call
void __fastcall Light_GetTypeInfo(Obj_624D60 *o, Light_624D60 *t);
#endif
