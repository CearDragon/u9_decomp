#pragma once
// 4E91A0 (O9d): attaches a movement controller (MovementCon) with its creature-specific driver to a fast-area NPC
#include "movement/MovementCon_4E65C0.h"
struct P3_4E91A0 { int x, y; short z; };
struct V3_4E91A0 { float x, y, z; V3_4E91A0(const P3_4E91A0 &); };        // 0x5B3580
struct Q_4E91A0 { float w, x, y, z; };
struct Npc_4E91A0 { char _0[0xc4]; unsigned fc4; };
struct Inner_4E91A0;
struct Anim_4E91A0 { char _0[0x3c0]; Anim_4E91A0(); void Attach(Inner_4E91A0 *, char, void *, void *); };
struct Inner_4E91A0 { char _0[0x28]; Anim_4E91A0 *f28; void CreateAnimationController(); };
struct Obj_4E91A0 {
    char _0[0xa]; unsigned short w0a;
    Npc_4E91A0 *GetNpcRecord_4BF6A0();
    Inner_4E91A0 *GetAppearance();
    P3_4E91A0 GetPosition();
    Q_4E91A0 GetRotation();
};
struct Reg_4E91A0 { char _0[0xc]; int m0c; Hd_4E8FE0 *FindSlot(Obj_4E91A0 *); };
struct SlotI_4E91A0 {                          // by-value argument, copied inline
    int v;
    void AddReference(int);
    SlotI_4E91A0(const ElemSlot &o) { v = o.v; AddReference(v); }
    ~SlotI_4E91A0() {}
};
struct Drv_4E91A0 {
    virtual void p00(); virtual void p01(); virtual void p02(); virtual void p03(); virtual void p04(); virtual void p05();
    virtual void p06(); virtual void p07(); virtual void p08(); virtual void p09(); virtual void p10(); virtual void p11();
    virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17();
    virtual void p18(); virtual void p19(); virtual void p20();
    virtual void vf054(SlotI_4E91A0);
};
extern char g_sNone_4E91A0[];                  // 0x78B17C
extern char g_sUnknown_4E91A0[];               // 0x78B19C
extern char g_sNoData_4E91A0[];                // 0x78B1C0
// creature drivers, named by constructor address
struct MC_4BB7C0_4E91A0 { char _0[0x680]; MC_4BB7C0_4E91A0(); };
struct MC_42FE50_4E91A0 { char _0[0x688]; MC_42FE50_4E91A0(); };
struct MC_4AB850_4E91A0 { char _0[0x668]; MC_4AB850_4E91A0(); };
struct MC_4AC700_4E91A0 { char _0[0x680]; MC_4AC700_4E91A0(); };
struct MC_4A8260_4E91A0 { char _0[0x668]; MC_4A8260_4E91A0(); };
struct MC_52EC10_4E91A0 { char _0[0x668]; MC_52EC10_4E91A0(); };
struct MC_41CDD0_4E91A0 { char _0[0x6a8]; MC_41CDD0_4E91A0(); };
struct MC_5C0450_4E91A0 { char _0[0x668]; MC_5C0450_4E91A0(); };
struct MC_4F4CA0_4E91A0 { char _0[0x690]; MC_4F4CA0_4E91A0(); };
struct MC_430740_4E91A0 { char _0[0x6a8]; MC_430740_4E91A0(); };
struct MC_4524E0_4E91A0 { char _0[0x6b8]; MC_4524E0_4E91A0(); };
struct MC_5325B0_4E91A0 { char _0[0x6a8]; MC_5325B0_4E91A0(); };
struct MC_527C70_4E91A0 { char _0[0x680]; MC_527C70_4E91A0(); };
struct MC_5B57F0_4E91A0 { char _0[0x6a8]; MC_5B57F0_4E91A0(); };
struct MC_4D5800_4E91A0 { char _0[0x678]; MC_4D5800_4E91A0(); };
struct MC_5C2620_4E91A0 { char _0[0x668]; MC_5C2620_4E91A0(); };
struct MC_4A7360_4E91A0 { char _0[0x668]; MC_4A7360_4E91A0(); };
struct MC_41E7C0_4E91A0 { char _0[0x668]; MC_41E7C0_4E91A0(); };
struct MC_53E960_4E91A0 { char _0[0x678]; MC_53E960_4E91A0(); };
struct MC_52D7F0_4E91A0 { char _0[0x6b0]; MC_52D7F0_4E91A0(); };
struct MC_523B80_4E91A0 { char _0[0x668]; MC_523B80_4E91A0(); };
struct MC_418770_4E91A0 { char _0[0x6b8]; MC_418770_4E91A0(); };
struct MC_516B50_4E91A0 { char _0[0x6b0]; MC_516B50_4E91A0(); };
struct MC_4A2D40_4E91A0 { char _0[0x668]; MC_4A2D40_4E91A0(); };
struct MC_491DB0_4E91A0 { char _0[0x6b0]; MC_491DB0_4E91A0(); };
struct MC_522FE0_4E91A0 { char _0[0x6b0]; MC_522FE0_4E91A0(); };
struct MC_4436E0_4E91A0 { char _0[0x668]; MC_4436E0_4E91A0(); };
struct MC_528130_4E91A0 { char _0[0x6b8]; MC_528130_4E91A0(); };
struct MC_4422E0_4E91A0 { char _0[0x668]; MC_4422E0_4E91A0(); };
struct MC_4A4280_4E91A0 { char _0[0x690]; MC_4A4280_4E91A0(); };
struct MC_4A6390_4E91A0 { char _0[0x668]; MC_4A6390_4E91A0(); };
struct MC_4499B0_4E91A0 { char _0[0x668]; MC_4499B0_4E91A0(); };
struct MC_5239E0_4E91A0 { char _0[0x668]; MC_5239E0_4E91A0(); };
struct MC_4376F0_4E91A0 { char _0[0x668]; MC_4376F0_4E91A0(); };
struct MC_4DECF0_4E91A0 { char _0[0x668]; MC_4DECF0_4E91A0(); };
struct MC_452150_4E91A0 { char _0[0x668]; MC_452150_4E91A0(); };
struct MC_53FC50_4E91A0 { char _0[0x668]; MC_53FC50_4E91A0(); };
struct MC_438230_4E91A0 { char _0[0x668]; MC_438230_4E91A0(); };
