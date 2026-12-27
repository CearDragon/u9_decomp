#ifndef AREA_649020_H
#define AREA_649020_H
struct Slot_649020 {
    int v;
    Slot_649020(const Slot_649020 &o) { v = o.v; AddReference(o.v); }
    void AddReference(int);        // 0x4C60A0
    ~Slot_649020() { Release(v); v = 0; }
    void Release(int);      // 0x4C3B90
    void AssertValid();           // 0x4C4E30
};
struct Misc_649020 { ~Misc_649020(); char *Get(); };
struct Obj6_649020 { char Get_6159D0(int); };
struct Vec3_649020;
struct Ent_649020 { char pad[10]; unsigned short f0a; Vec3_649020 *GetPosition(Vec3_649020 *); };
struct Rec_649020 { int a, b; Ent_649020 *e; };
struct Vec3_649020 {
    float x, y, z;
    Vec3_649020() {}
    Vec3_649020(int, int, int);             // 5b35d0
    void Spell_FindGroundPlace(float, Slot_649020);       // 6504f0
    Vec3_649020(const Vec3_649020 &);       // 5b3560
    void Vector3(const Vec3_649020 &);          // 5b3580 (copy)
    int EqualsRounded(const Vec3_649020 &);         // 5b39e0
};
Vec3_649020 __fastcall Collision_CastSphere(Vec3_649020 *, Vec3_649020 *, float, int);
struct Terr_649020 { char pad[0xe4]; float fe4, fe8; float GetWaterHeight(float, float); float GetWaveHeight(float, float); };
struct Mgr_649020 { char pad[0xcc]; Terr_649020 *t; };
extern Mgr_649020 *g_Mgr_649020;
extern float k_756954_649020;
extern float g_sintab_649020[];
extern float k_649020;
extern Rec_649020 *g_Rec_649020;
extern Obj6_649020 *g_Obj6_649020;
Misc_649020 * __fastcall MiscText_Get(int, const char *);
void __fastcall Subtitle_ShowReplacing(void *, int, const char *, int, int);
void __cdecl FUN_007108e0(void *);
extern "C" const char s_failed_649020[], s_failed_64B0A0[], s_failed_64EE50[];
char __fastcall CanCast(int, int, Slot_649020, Slot_649020);
char __stdcall CanCast_649C20(Slot_649020);
char __stdcall CanCast_64AA50(Slot_649020);
char __fastcall CanCast_64B0A0(int, int, Slot_649020);
char __fastcall CanCast_64EE50(int, int, Slot_649020);
char __fastcall CanCast_650440(int, int, Slot_649020);
char __fastcall CanCastAt_64E2B0(int, int, Slot_649020);
char __fastcall CanCastOn_64C7A0(int, int, Slot_649020, Slot_649020);
char __fastcall CanCast_651870(int, int, Slot_649020);
inline int ftoi_649020(float f) {
    int i; unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm { fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw }
#endif

    return i;
}
#endif
