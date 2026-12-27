// Area_5B1560 shared header
struct ElemSlot_5B1560 { int v; void release(int); void fixup(int); };
struct Cam_5B1560 { char pad[0x44]; float f44; int pad48; int f4c; };
struct Mgr_5B1560 { char pad[0xc0]; Cam_5B1560 *cam; };
extern Mgr_5B1560 *g_Mgr_5B1560;

struct Glob_5B1740 {
    int f0; char pad4[8]; int fc; int f10; int f14; int f18; char c1c; char c1d; char c1e; char pad1f; int f20; int f24; int f28;
    char pad2c[0x24]; int f50; char pad54[0xc]; int f60; int f64; int f68; float f6c; int f70; int f74; int f78;
    void Init_5B2160();
};
extern Glob_5B1740 *g_Glob_5B1740;
extern int g_Flag_5B1740;

struct Unit_5B1740;
struct Sub14_5B1740 {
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
virtual void v138(int); };
struct Sub10_5B1740 { void Unlock_558FA0(unsigned); };
struct Unit_5B1740 {
virtual void v00_(); virtual void v04(); virtual void v08(); virtual void v0C_(); virtual void v10(); virtual void v14(); 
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
virtual void v1E0(); virtual void v1E4(); virtual void v1E8(); 
    char pad[0xc]; Sub10_5B1740 *s10; Sub14_5B1740 *s14;
};
struct Npc_5B1740 { Unit_5B1740 *GetAI_4F7260(int); };
extern Npc_5B1740 *g_Npc_5B1740;

struct Cam2_5B1560 { void vf30(int, int, int, int); };

#if U9_VER >= 118    // 1.18 added this slot (TryMoveTo)
struct Tg_5B1560 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
#else
struct Tg_5B1560 { virtual void v00(); virtual void v04(); virtual void v08();
#endif
virtual void v10(); virtual void v14();
 virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(int, int, float, int); };
struct Slot2_5B1560 { int v; Slot2_5B1560(const Slot2_5B1560 &o) { int t = o.v; v = t; AddReference(t); } ~Slot2_5B1560() {} void AddReference(int); };
Tg_5B1560 *__stdcall MovingSupport_FindByCarrier(Slot2_5B1560);
struct Obj_5B1560 {
    int pad0; Slot2_5B1560 s4; char pad8[0x18]; int f20;
    void SetYaw(float, int);
};

struct Slot3_5B22A0 { int v; void Release(int); };
struct Pair_5B22A0 { int f0; Slot3_5B22A0 a; Slot3_5B22A0 b; void ReleaseHandles(); };
struct Wbuf_5B22E0 { unsigned short *p; };
extern "C" int (__stdcall *g_lstrlenA_5B22E0)(const char *);
extern "C" int (__stdcall *g_MBTWC_5B22E0)(unsigned, unsigned, const char *, int, unsigned short *, int);
void __fastcall DialogTemplate_AddText(Wbuf_5B22E0 *, const char *);

struct DlgItem_5B2320 { unsigned style; unsigned z; unsigned short x, y, cx, cy, id; };
void __fastcall DialogTemplate_AddControl(Wbuf_5B22E0 *, unsigned, short, short, short, short, short, const char *, const char *);

void __stdcall KeyCommand_ShiftForward(int, int, int, int, int, unsigned, int, int);
void __stdcall KeyCommand_ShiftSidestepLeft(int, int, int, int, int, unsigned, int, int);
void __stdcall KeyCommand_ShiftSidestepRight(int, int, int, int, int, unsigned, int, int);
void __stdcall KeyCommand_ShiftBackward(int, int, int, int, int, unsigned, int, int);

typedef void (__stdcall *KeyH_5B2160)(int, int, int, int, int, unsigned, int, int);
struct KNode_5B2160 { char pad[0x10]; char key; };
struct KList_5B2160 { KNode_5B2160 *First(); KNode_5B2160 *Next(); };
struct KRec_5B2160 { char pad[0xc]; const char *name; char pad2[4]; KList_5B2160 list; };
struct KTab_5B2160 { void AddCommand(const char *, KeyH_5B2160, int, const char *); KRec_5B2160 *FindByName(const char *); };
extern KTab_5B2160 *g_KTab_5B2160;
extern int g_990968_5B2160;
extern "C" int f711c10_5B2160(const char *, const char *);
extern char s8a8_5B2160[], s8b4_5B2160[], s8cc_5B2160[], s8d8_5B2160[], s8ec_5B2160[], s8f8_5B2160[], s910_5B2160[], s91c_5B2160[], s92c_5B2160[], s938_5B2160[], s948_5B2160[], s960_5B2160[];
extern "C" __declspec(dllimport) short __stdcall GetKeyState(int);
void __stdcall KeyCommand_ToggleMovementSpeed(int, int, int, int, int, unsigned, int, int);

struct Holder_5B3320; struct Inner_5B3320;
struct Rec_5B3320 { int a, b; Holder_5B3320 *id; };
extern Rec_5B3320 *g_Recs_5B3320;
struct Slot_5B3320 { int v; void AssertValid(); void RebuildCollisionBody(int); Holder_5B3320 *obj() { AssertValid(); return g_Recs_5B3320[v].id; } };
struct V3i_5B3320 { int x, y, z; V3i_5B3320(int, int, int); };
struct Q_5B3320 { float w; V3i_5B3320 v; Q_5B3320(); };
struct Obj_5B3320 { char pad[0x9c]; int f9c; char pad2[0x24]; unsigned fc4; void SetRotation(Q_5B3320 *); void SetPosition(V3i_5B3320 *); void SetScale(V3i_5B3320 *); void SetScale(const V3i_5B3320 &); void SetAlpha(int, int); };
struct Inner_5B3320 { virtual ~Inner_5B3320(); char pad4[0x140]; float f144, f148, f14c; Obj_5B3320 *RemoveAttachment(int); int AttachElement(Obj_5B3320 *, int, int); void MarkDirty(); int GetAlpha(); void SetAlpha(int); };
struct V3c_5B30E0 { int x, y, z; V3c_5B30E0(const V3c_5B30E0 &); };
struct O238_5B30E0 { virtual V3c_5B30E0 &v00(); virtual V3c_5B30E0 &v04(); virtual V3c_5B30E0 &v08(); virtual V3c_5B30E0 &v0C(); virtual V3c_5B30E0 &v10(); virtual V3c_5B30E0 &v14(); virtual V3c_5B30E0 &v18(); virtual V3c_5B30E0 &v1C(); virtual V3c_5B30E0 &v20(); virtual V3c_5B30E0 &v24(); virtual V3c_5B30E0 &v28(); virtual V3c_5B30E0 &v2C(); virtual V3c_5B30E0 &v30(); virtual V3c_5B30E0 &v34(); virtual V3c_5B30E0 &v38(); virtual V3c_5B30E0 &v3C(); virtual V3c_5B30E0 &v40(); virtual V3c_5B30E0 &v44(); virtual V3c_5B30E0 &v48(); virtual V3c_5B30E0 &v4C(); virtual V3c_5B30E0 &v50(); virtual V3c_5B30E0 &v54(); virtual V3c_5B30E0 &v58(); virtual V3c_5B30E0 &v5C(); virtual V3c_5B30E0 &v60(); virtual V3c_5B30E0 &v64(); virtual V3c_5B30E0 &v68(); virtual V3c_5B30E0 &v6C(); virtual V3c_5B30E0 &v70(); virtual V3c_5B30E0 &v74(); virtual V3c_5B30E0 &v78(); virtual V3c_5B30E0 &v7C(); virtual V3c_5B30E0 &v80(); virtual V3c_5B30E0 &v84(); virtual V3c_5B30E0 &v88(); virtual V3c_5B30E0 &v8C(); virtual V3c_5B30E0 &v90(); virtual V3c_5B30E0 &v94(); virtual V3c_5B30E0 &v98(); virtual V3c_5B30E0 &v9C(); virtual V3c_5B30E0 &vA0(); virtual V3c_5B30E0 &vA4(); virtual V3c_5B30E0 &vA8(); virtual V3c_5B30E0 &vAC(); virtual V3c_5B30E0 &vB0(); virtual V3c_5B30E0 &vB4(); virtual V3c_5B30E0 &vB8(); virtual V3c_5B30E0 &vBC(); virtual V3c_5B30E0 &vC0(); virtual V3c_5B30E0 &vC4(); virtual V3c_5B30E0 &vC8(); virtual V3c_5B30E0 &vCC(); virtual V3c_5B30E0 &vD0(); virtual V3c_5B30E0 &vD4(); };
struct Find_5B30E0 { Holder_5B3320 *Find(); };
struct Holder_5B3320 { Inner_5B3320 *GetAppearance(); };
struct Fac_5B3320 { Inner_5B3320 *Appearance_Load(int, int); };
extern Fac_5B3320 *g_Fac_5B3320;
struct Str_5B3320 { int FindId(const char *); };
extern Str_5B3320 *g_Str_5B3320;
extern int g_Cached_5B3320;
extern char g_Name_5B3320[];
struct O0c_5B2B60 { char pad[0x54]; unsigned short w54; Holder_5B3320 *Find(); };
struct O14_5B2B60 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC(); virtual void v0B0(float *, float *); };
struct GBat_5B2B60 {
    GBat_5B2B60(int);
    virtual ~GBat_5B2B60();
    char pad4[8]; O0c_5B2B60 *o0c; int f10; O14_5B2B60 *o14;
    Slot_5B3320 slot18; char pad1c[0x20]; float f3c; char pad40[4]; char c44; char pad45[0x1cf];
};
struct VBat_5B2B60 : GBat_5B2B60 {
    VBat_5B2B60(int);
    virtual ~VBat_5B2B60();
    int f214; char pad218[0xc]; unsigned f224; unsigned f228; char pad22c[0xc]; O238_5B30E0 *f238; char pad23c[0xc]; int f248; int f24c; float f250; int f254; int f258; int f25c;
    float f260; int f264; int f268; int f26c; int f270; float f274; int f278; int f27c; int f280; int f284; char pad288[4];
    int f28c; int f290; int f294; int f298; float f29c; int f2a0; unsigned f2a4; unsigned f2a8; unsigned f2ac; int f2b0; Obj_5B3320 *f2b4;
    void AttachHeadEffect();
    void UpdateGlow();
};

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
void __fastcall Light_SwitchOffInRadius(const V3c_5B30E0 &, int);
