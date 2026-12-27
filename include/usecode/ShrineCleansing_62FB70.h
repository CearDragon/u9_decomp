// ShrineCleansing (vtable 7551D0, parent ProcessBase): methods 62FB70, 62FF00 (vf004)
#ifndef O7C_SHRINECLEANSING_H
#define O7C_SHRINECLEANSING_H
extern "C" double __cdecl atan2(double, double);
#pragma intrinsic(atan2)
struct IP3_O7c { int x, y; short z; };               // object position
struct FV3_O7c {                                     // float vector
    float x, y, z;
    FV3_O7c(const IP3_O7c &);                        // 5B3580
    FV3_O7c(const FV3_O7c &);                        // 5B3560
    FV3_O7c(int, int, int);                          // 5B35D0
};
struct ShrineCleansing;
struct Req_O7c {                                     // animation request
    int id, m4, m8;
    char mc;
    float m10;
    int m14[5];
    int m28;
    ShrineCleansing *m2c;
    int m30;
    int m34[9];
    Req_O7c();                                       // 557B70
};
struct Anim_O7c { char TransitionToAnimation(Req_O7c *); void SetIdleAnimation(int); };
struct Npc_O7c;
struct Phys_O7c {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88();
    virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98();
    virtual int v9c();
};
struct Mid_O7c { char _0[0xe8]; Phys_O7c *me8; };
struct Obj_O7c {
    char _0[0x14];
    int m14;
    char _18[0x54];
    int m6c;
    IP3_O7c GetPosition();
    void AddFlags(int);
    void MaskFlags(int);
    void Use(int);
    Npc_O7c *GetNpcRecord_4BF6A0();
    Mid_O7c *GetActorControl();
    Anim_O7c *GetAnimCon();
    void ApplyImpulse(const FV3_O7c &, const FV3_O7c &);
};
struct Rec12_O7c { int a, b; Obj_O7c *id; };
extern Rec12_O7c *g_Recs_O7c;
struct ElemSlot_O7c {
    int v;
    ElemSlot_O7c() { v = 0; }
    ElemSlot_O7c(const ElemSlot_O7c &);              // 408870
    ~ElemSlot_O7c() { Release(v); v = 0; }           // 401DE0
    void AssertValid();                                    // 4C4E30
    void Release(int);                               // 4C3B90
    void AddReference(int);                                 // 4C60A0
    int acquire(Obj_O7c *);                          // 4C3910
    Obj_O7c *Get_408BA0();
    void SetProperty(int, int);
    void Destroy_4C4210();
    void SetAppearanceNumber(short, int);
    void MoveTo_4C3C10(const IP3_O7c &, int);
    Obj_O7c *obj() { AssertValid(); return g_Recs_O7c[v].id; }
    void take(Obj_O7c *p) { Release(v); v = p->m6c; AddReference(v); }
    void set(Obj_O7c *o) { Release(v); v = acquire(o); }
};
struct SlotI_O7c {                                   // inline copy
    int v;
    SlotI_O7c(const ElemSlot_O7c &o) { v = o.v; ((ElemSlot_O7c *)this)->AddReference(v); }
};
struct Npc_O7c {                                     // record, 98F31C = the Avatar's
    char _0[0x53];
    char m53;
    Obj_O7c *GetObject_4F1D90();
    void SetInConversation();
    void ClearInConversation();
};
struct Cam_O7c { void SetDisabled(int); };
struct Shake_O7c { char _0[0xc]; int mc; };
struct View_O7c { char _0[0x1c]; Shake_O7c *m1c; void StartSwayShake(float, int); };
struct Map_O7c { FV3_O7c GetShortestVector(const FV3_O7c &, const FV3_O7c &); };
struct Av_O7c { char _0[0xbc]; void *mbc; View_O7c *mc0; int mc4; Cam_O7c *mc8; Map_O7c *mcc; };
struct Pnl_O7c { int SetState(int); char ShowEquipment(char); };
struct Ui_O7c { char _0[0xd8]; Pnl_O7c *md8; };
struct UiMgr_O7c { Ui_O7c *GetRoot(); };
struct Snd_O7c { int PlayInterfaceSample(int, int, int *, char); };
struct Script_O7c { void Trigger_RunScript(Obj_O7c *, int, int); };
struct Mgr7ba0_O7c { void ClearConversationOverride(int); };
struct Fx_O7c {
    char _0[0x94];
    int m94;
    char _98[0xbc - 0x98];
    Fx_O7c(void *, int, int, int, int, int, float, int, int, int, int);   // 546FD0
};
struct Pt_O7c { long x, y; };
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(Pt_O7c *);
extern "C" __declspec(dllimport) int __stdcall SetCursorPos(int, int);
extern Npc_O7c *g_Npc_O7c;                           // 98F31C
extern Av_O7c *g_Av_O7c;                             // 850228
extern UiMgr_O7c *g_Ui_O7c;                          // 13259C4
extern int g_7310_O7c;                               // 787310
extern int g_7ba4_O7c;                               // 837BA4, use parameter
extern Mgr7ba0_O7c *g_7ba0_O7c;                      // 837BA0
extern int g_dt_O7c;                                 // 83D3A0
struct Fval_O7c { float v; void set(float x) { v = x; } float get() { return v; } };
extern Fval_O7c g_0754_O7c;                          // 1320754
extern int g_SndOn_O7c;                              // AD1320
extern Snd_O7c *g_Snd_O7c;                           // AD1324
extern char g_d76c_O7c;                              // 74D76C
extern Script_O7c *g_Script_O7c;                     // AE7C6C
extern char *g_Types_O7c;                            // AE7C7C
void __fastcall Effect_SpawnPointToPoint(int, int, FV3_O7c, FV3_O7c, int, int, float, float, float, float, float, float, float, float, float, float);
int __stdcall Game_IsHandMode_49AF80_2();
void __fastcall Game_SetHandMode_49AF40_2(int);
void __stdcall Game_RecenterView_49C990();
Obj_O7c *__fastcall Map_FindByClassAndLinkNear(Map_O7c *, int, int, const IP3_O7c &, int);
void *__fastcall Pathfinder_Create(int, FV3_O7c, int, int, int, int, int, float, int, int, int, int, int, int);
void __fastcall TurnToAngle_Start_4B54C0_5(int, int, float, int, int);
Obj_O7c *__fastcall Effect_SpawnSpellOnObject(int, int, ElemSlot_O7c, int, int, int, int);
Obj_O7c *__fastcall Effect_SpawnSpellAtPoint(int, int, FV3_O7c, int, int, int, int);
Obj_O7c *__fastcall Effect_SpawnSpellObjectToPoint(int, int, ElemSlot_O7c, FV3_O7c, int, int, int, int);
Obj_O7c *__fastcall Effect_SpawnSpellObjectToObject(int, int, ElemSlot_O7c, ElemSlot_O7c, int, int, int, int);
void __stdcall Effect_StopByObject(SlotI_O7c);
struct Bolt_O7c { int from, to, t; };                // lightning between two shrine points
struct ShrineCleansing {
    virtual ~ShrineCleansing();
    virtual void Run();
    virtual void vf008(); virtual void vf00C(); virtual void vf010(); virtual void vf014();
    virtual void vf018(); virtual void vf01C(); virtual void vf020(); virtual void vf024();
    virtual void vf028();
    virtual void vf02C();
    char _4[0xd4];
    int md8;                                         // state
    ElemSlot_O7c mdc, me0, me4, me8, mec, mf0, mf4;
    ElemSlot_O7c mf8[8];
    int m118, m11c;
    Pt_O7c m120;
    int m128;
    int m12c, m130, m134, m138;                      // animation running, wanted, its key
    float m13c, m140;                                // from, to
    unsigned m144, m148;                             // duration, elapsed
    int m14c, m150;
    Bolt_O7c m154[100];
    int m604, m608, m60c;
    char m610;
    int m614;
    void UpdateLightningArcs();
    void screen(int on) { g_7310_O7c = on; g_Av_O7c->mc8->SetDisabled(on == 0); }
    void setFrom(double x) { m13c = (float)x; }    // double: keeps fld/fstp
    void fade(float to, unsigned time) { m140 = to; setFrom(g_0754_O7c.get()); m144 = time; m148 = 0; }
    void anim(int id, int key, float speed, int next) {
        Npc_O7c *n = g_Npc_O7c;
        Obj_O7c *o = n->GetObject_4F1D90();
        Anim_O7c *a = o->GetAnimCon();
        if (a) {
            Req_O7c r;
            r.id = id;
            r.m28 = 0x13;
            r.m2c = this;
            r.m30 = key;
            r.m10 = speed;
            r.mc = 1;
            m12c = -1;
            if (a->TransitionToAnimation(&r)) {
                m12c = id;
                if (next) a->SetIdleAnimation(next);
            }
        }
    }
};
#endif
