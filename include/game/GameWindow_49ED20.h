#ifndef O9F_49ED20_H
#define O9F_49ED20_H
/* move the avatar to another map or place (manager at 0x850228) */
typedef unsigned int u32;
struct UOpt_49ED20 { u32 v; u32 get() { u32 r = v; return r; } };
struct Slot_49ED20 {
    int v;
    void Release(int);
    int *acquire(int);
    void AddReference(int);
    Slot_49ED20() { v = 0; }
    Slot_49ED20(const Slot_49ED20 &o) { v = o.v; AddReference(v); }
    ~Slot_49ED20() { Release(v); v = 0; }
    void set(int id) { Release(v); v = (int)acquire(id); }
};
struct W3_49ED20;
struct P3_49ED20 {
    int x, y; short z;
    void SetFromFloats(const W3_49ED20 *);
    void operator-=(const P3_49ED20 &o) { x -= o.x; y -= o.y; z -= o.z; }
    void operator+=(const P3_49ED20 &o) { x += o.x; y += o.y; z += o.z; }
};
struct W3_49ED20 {
    float x, y, z;
    W3_49ED20 *f5b3560(const W3_49ED20 *);
    W3_49ED20 *f5b3580(const P3_49ED20 *);
    W3_49ED20 *Assign(const W3_49ED20 *);
};
struct Z3_49ED20 : public W3_49ED20 { Z3_49ED20(int, int, int); };
struct Quat_49ED20 {
    float w;
    W3_49ED20 v;
    void GetEuler(float *, float *, float *);
    Quat_49ED20() {}
    Quat_49ED20(const Quat_49ED20 &o) { w = o.w; v.f5b3560(&o.v); }
};
struct Flags_49ED20 { void RemoveEquipEffects(); };
struct Npc_49ED20 { Flags_49ED20 *GetNpcRecord_4BF6A0(); };
struct Obj_49ED20 {
    unsigned short GetLinkNumber();
    P3_49ED20 GetPosition();
    Quat_49ED20 GetRotation();
};
struct Map_49ED20;
struct Lk_49ED20 { char _p[60]; Obj_49ED20 *FindByLinkAndType(Map_49ED20 *, int, int); };
struct Phy_49ED20 {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0C();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1C();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2C();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3C();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4C();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5C();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual void s6C();
    virtual void s70();
    virtual void s74();
    virtual void s78();
    virtual void s7C();
    virtual void s80();
    virtual void s84();
    virtual void s88();
    virtual void s8C();
    virtual void s90();
    virtual void s94();
    virtual void s98();
    virtual void s9C();
    virtual void sA0();
    virtual void sA4();
    virtual void sA8();
    virtual void sAC();
    virtual void sB0();
    virtual void sB4();
    virtual void sB8();
    virtual void sBC();
    virtual void sC0();
    virtual void sC4();
    virtual void sC8();
    virtual float vfCC();
    virtual void sD0();
    virtual const W3_49ED20 *vfD4();
    virtual void sD8();
    virtual void sDC();
    virtual void sE0();
    virtual void sE4();
    virtual void vfE8(W3_49ED20 *, float, int);
    char _p4[0xd8 - 4];
    u32 md8;
};
struct Ob_49ED20;
struct Body_49ED20 { char _p[0xe8]; Phy_49ED20 *me8; void SetActive(Ob_49ED20 *); };
struct Itm_49ED20;
struct Map_49ED20 { char _p[0x20]; Itm_49ED20 *m20; char _p2[0xb8 - 0x24]; u32 mb8; char _p3[0xd0 - 0xbc]; Body_49ED20 *md0; };
void __fastcall Process_StopByMap(Itm_49ED20 *);
struct Ob_49ED20 {
    virtual void s00();
    virtual void s04();
    virtual void vf008(float, float, float);
    char _p4[0xe0 - 4];
    W3_49ED20 me0;
    void SetFarClip(float);
    void SetMiddleClip(float);
    void SetYaw(float);
};
struct Cam_49ED20 { char _p[0x20]; W3_49ED20 m20; char _p2[4]; W3_49ED20 m30; char _p3[0x44 - 0x3c]; float m44; char _p4[0x68 - 0x48]; int m68, m6c, m70; };
struct Ctl_49ED20 {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0C();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1C();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2C();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3C();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void vf4C();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5C();
    virtual void s60();
    virtual void s64();
    virtual void vf68(Slot_49ED20);
    virtual void s6C();
    virtual void s70();
    virtual void s74();
    virtual void s78();
    virtual void s7C();
    virtual void s80();
    virtual void s84();
    virtual void s88();
    virtual int vf8C();
};
struct List_49ED20 { int m0; int FindNextOfKind(int, Ctl_49ED20 **); };
struct Bar_49ED20 { void SetEffectsEnabled(int); void SetSoundsEnabled(int); };
struct S70_49ED20 { void Reset_44E320(); };
struct Win_49ED20 { char _p[0x18]; List_49ED20 l18; char _p2[0x70 - 0x1c]; S70_49ED20 m70; char _p3[0xd8 - 0x74]; Bar_49ED20 *md8; };
struct Ui_49ED20 { Win_49ED20 *GetRoot(); };
#if U9_VER >= 107
#define STOPALL_105
#else    // 1.05 cannot stop the music alone
#define STOPALL_105 void StopAll(int);
#endif
struct Snd_49ED20 { void Update_5351B0(); void StopAll(int, int); STOPALL_105 void ResetSpace(); void SetDefaultEnvironment(int); };
struct Sys_49ED20 { void FinishAllRequests(); void Update_572D60(Ob_49ED20 *, Map_49ED20 *, int, int); void ActivateCollisionInRect(int, int, int, int, int); };
struct Spell_49ED20 { void SaveAvatarSpellsForMapChange(); void ClearSpellList(); void RestoreAvatarSpells(int); };
struct Tbl_49ED20 { void StoreNpcFromMap(int); void MoveNpcToMap(int, Itm_49ED20 *, P3_49ED20 *); };
struct Lh_49ED20 { void Clear_4B6EC0(); };
struct Fx_49ED20 { void RequestUpdate(int, int); };
struct Wm_49ED20 { void SetMap(Itm_49ED20 *); };
struct Trig_49ED20 { void Trigger_RunScript(Obj_49ED20 *, int, int); };
class Av_49ED20 {
public:
    void ChangeMap(Map_49ED20 *, Obj_49ED20 *, int, W3_49ED20 *, Quat_49ED20 *, int);
    Npc_49ED20 *Avatar_GetObject();
    void AttachAvatar();
    void Avatar_SaveToFile();
    void Avatar_LoadFromFile();
    void FindArrivalMarker();
    char _p0[0xbc];
    Ob_49ED20 *mbc;
    Cam_49ED20 *mc0;
    char _pc4[0xcc - 0xc4];
    Map_49ED20 *mcc;
    Body_49ED20 *md0;
    char _pd4[0xf8 - 0xd4];
    int mf8;
};
extern int g_ae7c5c_49ED20;            /* 0xAE7C5C */
extern Ui_49ED20 *g_ui_49ED20;         /* 0x13259C4 */
extern Snd_49ED20 *g_snd_49ED20;       /* 0xAD1324 */
extern Sys_49ED20 *g_sys_49ED20;       /* 0xAD127C */
extern Spell_49ED20 *g_spell_49ED20;   /* 0x84F810 */
extern Av_49ED20 *g_av_49ED20;         /* 0x850228 */
extern Tbl_49ED20 *g_tbl_49ED20;       /* 0x98F320 */
extern Lh_49ED20 *g_lh_49ED20;         /* 0x851344 */
extern int g_flag_49ED20;              /* 0x850220 */
extern Fx_49ED20 g_fx_49ED20;          /* 0x13206D8 */
extern UOpt_49ED20 g_98f7a8_49ED20, g_98f710_49ED20, g_98f75c_49ED20;
extern Wm_49ED20 *g_wm_49ED20;         /* 0x837EE4 */
extern Trig_49ED20 *g_trig_49ED20;     /* 0xAE7C6C */
void RavenVoyage_StopActivities_549530();
void RavenVoyage_PlaceCrew();
void Physics_InitGravity_4EF740();
void Poof_ReattachModels_50AF20();
int __fastcall Npc_GetObject(int);
#endif
