/* D4d: unused functions between 63B2A0 and 63D880 (doors); own models, suffix _D4d */
#pragma once
struct V3_63B2A0_D4d { float x, y, z; };
struct Q_63B2A0_D4d {
    float w, x, y, z;
    Q_63B2A0_D4d() {}
    void GetEulerTransposed(float *, float *, float *);                       // 0x500C80
};
struct Proc_63B2A0_D4d { int GetType(); };                       // 0x5DDCC0: process number
struct Ob_63B2A0_D4d {
    char _0[0xa]; unsigned short w0a; char _c[8]; unsigned f14;
    void GetRotation(Q_63B2A0_D4d *);                                // 0x4BECE0
    int GetLinkNumber();                                    // 0x4BEE30: lock number
    int FindContainedByClassAndLink(int, int);                                       // 0x4BFB00: finds a contained object
    void MaskFlags(int);                                           // 0x4BEB00: flags &=
};
void __fastcall Door_GetSwingAxis(V3_63B2A0_D4d *, Ob_63B2A0_D4d *);   // 0x63B130
struct Row_63B2A0_D4d { int id; int b; float f; };
extern Row_63B2A0_D4d g_tbl_63B2A0_D4d[7];                       // 0x7A7FA8
struct Rec16_63B2A0_D4d { int _0; unsigned short w4; char _6[10]; };
extern Rec16_63B2A0_D4d *g_Recs16_63B2A0_D4d;
struct Pair_63B2A0_D4d { unsigned short a, b; };
extern Pair_63B2A0_D4d g_pairs_63B2A0_D4d[13];                   // 0x7A8000: the two halves of double doors
float __fastcall Door_GetSwingSpeed(Ob_63B2A0_D4d *);
int __fastcall Door_GetKindIndex(Ob_63B2A0_D4d *);
float __fastcall Door_GetCurrentAngle(Ob_63B2A0_D4d *);
bool __fastcall Door_IsFirstOfPair(unsigned short);
unsigned short __fastcall Door_GetPartnerType(unsigned short);
struct Rec12_63B2A0_D4d { int a, b; Ob_63B2A0_D4d *id; };
extern Rec12_63B2A0_D4d *g_Recs_63B2A0_D4d;
struct Slot_63B2A0_D4d {
    int v;
    Slot_63B2A0_D4d() { v = 0; }
    Slot_63B2A0_D4d(const Slot_63B2A0_D4d &o) { v = o.v; AddReference(o.v); }
    Slot_63B2A0_D4d &operator=(const Slot_63B2A0_D4d &o) { Release(v); v = o.v; AddReference(v); return *this; }
    void Release(int);                                           // 0x4C3B90
    int acquire(int);                                            // 0x4C3910
    void AddReference(int);                                             // 0x4C60A0
    void AssertValid();                                                // 0x4C4E30
    void Destroy();                                               // 0x4C4210
    int live() { return v != 0 && g_Recs_63B2A0_D4d[v].id != 0; }
    Ob_63B2A0_D4d *obj() { AssertValid(); return g_Recs_63B2A0_D4d[v].id; }
    Ob_63B2A0_D4d *raw() { return g_Recs_63B2A0_D4d[v].id; }
    void set(int id) { Release(v); v = acquire(id); }
    ~Slot_63B2A0_D4d() { Release(v); v = 0; }
};
struct SlotC_63B2A0_D4d { int v; SlotC_63B2A0_D4d(const Slot_63B2A0_D4d &); ~SlotC_63B2A0_D4d() {} };   // 0x408870
struct SlotF_63B2A0_D4d { int v; void AddReference(int); SlotF_63B2A0_D4d(const Slot_63B2A0_D4d &o) { v = o.v; AddReference(v); } ~SlotF_63B2A0_D4d() {} };
Slot_63B2A0_D4d __fastcall Door_FindPartner(SlotF_63B2A0_D4d);        // 0x63B590: the other half of a double door
char __stdcall Door_IsGate(SlotF_63B2A0_D4d);                    // 0x63B3F0: is it a gate?
Proc_63B2A0_D4d *__fastcall Process_FindFirstByObject(Ob_63B2A0_D4d *, int);
Proc_63B2A0_D4d *__fastcall Process_FindNextByObject(Ob_63B2A0_D4d *, int);
void __cdecl del_63B2A0_D4d(void *);
struct Txt_63B2A0_D4d {
    const char *GetText();                                       // 0x615D00
    ~Txt_63B2A0_D4d();                                           // 0x615C00
    void operator delete(void *p) { del_63B2A0_D4d(p); }
};
Txt_63B2A0_D4d *__fastcall MiscText_Get(int, const char *);
void __fastcall Subtitle_ShowReplacing(Ob_63B2A0_D4d *, int, const char *, int, int);
struct Win_63B2A0_D4d { void RefreshContainerGumps(); };
struct WinMgr_63B2A0_D4d { Win_63B2A0_D4d *GetRoot(); };
extern WinMgr_63B2A0_D4d *g_13259c4_D4d;
struct Tr_63B2A0_D4d { int id; char _4[36]; };
struct Bank_63B2A0_D4d { int FindByName(const char *, Tr_63B2A0_D4d *); };
struct Snd_63B2A0_D4d { void PlayObjectSound(SlotC_63B2A0_D4d, int, int); };
struct Trig_63B2A0_D4d { void Trigger_RunScript(Ob_63B2A0_D4d *, int, int); };
extern Bank_63B2A0_D4d *g_ad1310_D4d;
extern Snd_63B2A0_D4d *g_ad1324_D4d;
extern Trig_63B2A0_D4d *g_ae7c6c_D4d;
extern "C" const char str_63B8E0_0_D4d[], str_63B8E0_1_D4d[], str_63B8E0_2_D4d[], str_63B8E0_3_D4d[], str_63B8E0_4_D4d[], str_63B8E0_5_D4d[], str_63B8E0_6_D4d[];
struct Use_63B8E0_D4d {
    Slot_63B2A0_D4d id;                                          // the door
    Slot_63B2A0_D4d m4;                                          // who uses it
    int m8;
    int mc;
    void Usecode_TriggerDoor();                                              // 0x63BD30: starts the open/close process
    void Usecode_UseDoor();
};
struct C_63D870_D4d { void f63d870_D4d(); void Usecode_UseLockpick(); };
