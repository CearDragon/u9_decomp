/* 5B2040: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
struct Glob_5B1610 {
    int f0; char pad4[8]; int fc; int f10; int f14; int f18; char c1c; char c1d; char c1e; char pad1f; int f20; int f24; int f28;
    char pad2c[0x24]; int f50; char pad54[0xc]; int f60; int f64; int f68; float f6c; int f70; int f74; int f78;
    void Init_5B2160(); void Move_5B0D10(int);
};
extern Glob_5B1610 *g_Glob_5B1610;
extern int g_Flag_5B1610;

struct Unit_5B1610;
struct Sub14_5B1610 {
virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); 
virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); 
virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); 
virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); 
virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); 
virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); 
virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); 
virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); 
virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4(); 
virtual void vD8(); virtual void vDC(); virtual void vE0(); virtual void vE4(); virtual void vE8(); virtual void vEC(); 
virtual void vF0(); virtual void vF4(); virtual void vF8(); virtual void vFC(); virtual void v100(); virtual void v104(); 
virtual void v108(); virtual void v10C(); virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11C(); 
virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12C(); virtual void v130(); virtual void v134(); 
virtual void v138(int); char pad4[0xd8]; unsigned fdc; };
struct Sub10_5B1610 { void Unlock_558FA0(unsigned); };
struct Slot_5B1610 { int v; Slot_5B1610() { v = 0; } void Release(int); ~Slot_5B1610() { Release(v); v = 0; } };
struct WRec_5B1610 { int field0; int field1; int equipSlot; int field3; };
bool __fastcall WeaponClass_GetRecord_5B6140(int, WRec_5B1610 *);
struct Own_5B1610 { char pad[0x48]; unsigned f48; void GetEquippedItem(int, Slot_5B1610 *); };
struct Rec12_5B1610 { int a, b, id; };
extern Rec12_5B1610 *g_Recs_5B1610;
struct Unit_5B1610 {
virtual void v00_(); virtual void v04(); virtual void v08(); virtual void v0C_(); virtual void v10(); virtual void v14(); 
virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); 
virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); 
virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); 
virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); 
virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); 
virtual void v90(); virtual void v94(); virtual char v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); 
virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); 
virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4(); 
virtual void vD8(); virtual void vDC(); virtual void vE0(); virtual void vE4(); virtual void vE8(); virtual void vEC(); 
virtual void vF0(); virtual void vF4(); virtual void vF8(); virtual void vFC(); virtual void v100(); virtual void v104(); 
virtual void v108(); virtual void v10C(); virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11C(); 
virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12C(); virtual void v130(); virtual void v134(); 
virtual void v138(); virtual void v13C(); virtual void v140(); virtual void v144(); virtual void v148(); virtual void v14C(); 
virtual void v150(); virtual void v154(); virtual void v158(); virtual void v15C(); virtual void v160(); virtual void v164(); 
virtual void v168(); virtual void v16C();
#if U9_VER < 107
    virtual void v_onhit105();   // 1.05: OnHit of the derived classes is a new virtual function, not an override
#endif
virtual void v170(); virtual void v174(); virtual void v178(); virtual void v17C(); 
virtual void v180(); virtual void v184(); virtual void v188(); virtual void v18C(); virtual void v190(); virtual void v194(); 
virtual void v198(); virtual void v19C(); virtual void v1A0(); virtual void v1A4(); virtual void v1A8(); virtual void v1AC(); 
virtual void v1B0(); virtual void v1B4(); virtual void v1B8(); virtual void v1BC(); virtual void v1C0(); virtual void v1C4(); 
virtual void v1C8(); virtual void v1CC(); virtual void v1D0(); virtual void v1D4(); virtual void v1D8(); virtual void v1DC(); 
virtual void v1E0(); virtual void v1E4(); virtual void v1E8(); virtual void v1EC(); virtual void v1F0(); virtual void v1F4(); virtual void v1F8(); virtual void v1FC(); virtual void v200(); virtual void v204(); virtual void v208(); 
    char pad[8]; Own_5B1610 *s0c; Sub10_5B1610 *s10; Sub14_5B1610 *s14;
};
struct Npc_5B1610 { Unit_5B1610 *GetAI_4F7260(int); };
extern Npc_5B1610 *g_Npc_5B1610;

struct M70_5B1610 { int v; int GetItem(); };
struct Rr_5B1610 { char pad[0x70]; M70_5B1610 m70; };
struct ObjMgr_5B1610 { Rr_5B1610 *GetRoot(); };
extern ObjMgr_5B1610 *g_ObjMgr_5B1610;
struct C8_5B1610 { int GetMode(); };
struct Mgr_5B1610 { char pad[200]; C8_5B1610 *c8; };
extern Mgr_5B1610 *g_Mgr_5B1610;
int __fastcall f44ff30_ff(M70_5B1610 *);
struct Rb_5B1610 { char pad[0x70]; };
struct Rd_5B1610 : Rb_5B1610 { int GetItem(); };
struct ObjMgrD_5B1610 { Rd_5B1610 *GetRoot(); };
extern ObjMgrD_5B1610 *g_ObjMgrD_5B1610;

struct Ev_5B2040 { int a, b, c, d, e; unsigned f; int g, h; };
