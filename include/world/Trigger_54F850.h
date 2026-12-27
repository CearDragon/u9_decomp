#pragma once
/* trigger script interpreter, Region_54F850 (O3l) */
typedef unsigned char u8_54F850;
typedef unsigned short u16_54F850;
struct Obj_54F850;
struct V3_54F850 {
    float x, y, z;
    V3_54F850() {}
    V3_54F850 &operator=(const V3_54F850 &);          // 5B37D0
};
struct Ax_54F850 { float x, y, z, w; };
extern const Ax_54F850 g_axA_54F850, g_axB_54F850, g_axC_54F850; // 131F6D8 131F6E8 131F6B8
struct Q_54F850 {
    float w; V3_54F850 v;
    Q_54F850();                                       // 4FF5C0
    Q_54F850(const Ax_54F850 *, float);               // 4FF600
    void SetAxisAngle_Copy2(const Ax_54F850 *, float);               // 5000D0
    float GetYaw();                                      // 500800
};
Q_54F850 __fastcall Quaternion_Multiply(const Q_54F850 &, const Q_54F850 &); // 501470
struct P3_54F850 { int x, y, z; };
struct Npc_54F850 {
    char _00[0x28];
    int m28, m2c, m30;
    char _34[6];
    u16_54F850 w3a, w3c;                              // mana, max mana
    char _3e[0x124 - 0x3e];
    int m124[4];
    int m134;
    void setMana(u16_54F850 n) { if (w3c < n) n = w3c; w3a = n; }
    void SetStrength(u8_54F850);
    void SetDexterity(u8_54F850);
    void SetIntelligence(u8_54F850);
    void IncreaseMaxMana(u16_54F850);
    void DecreaseMaxMana(u16_54F850);
};
struct Obj_54F850 {
    char _00[0xa];
    u16_54F850 w0a;
    char _0c[8];
    unsigned fl14;
    Q_54F850 GetRotation();
    P3_54F850 GetPosition();
    int CanBePlacedAt(P3_54F850 *, Q_54F850 *);
    u16_54F850 GetLinkNumber();
    int GetProperty(int);
    void ObjectGump_CloseForObject();
    void Use(Obj_54F850 *);
    void SetLinkNumber(u16_54F850);
    Obj_54F850 *FindContainedType(unsigned);
    Obj_54F850 *FindContainedByClassThenType(unsigned, unsigned);
    Npc_54F850 *GetNpcRecord_4BF6A0();
};
struct Map_54F850 {
    virtual void v00();
    virtual Obj_54F850 *v04(P3_54F850 *, Q_54F850 *);
    void UnlinkObject(Obj_54F850 *);
};
struct Mcc_54F850 { char _00[0x20]; int m20; char _24[0xd0 - 0x24]; Map_54F850 *md0; };
struct Mc0_54F850 { char _00[0x110]; int m110, m114; };
struct Av_54F850 { char _00[0xc0]; Mc0_54F850 *mc0; char _c4[8]; Mcc_54F850 *mcc; Obj_54F850 *Avatar_GetObject(); };
extern Av_54F850 *g_Av_54F850;                        // 850228
struct ItemTurner { ItemTurner(unsigned, int, int); char _[0x110]; };
struct Arr_54F850 { Arr_54F850(int, Obj_54F850 *, int, Obj_54F850 *); char _[0xc0]; }; // 54A310
struct Slot_54F850 {
    int v;
    Slot_54F850() { v = 0; }
    void Release(int);
    int *acquire(int);
    void SetProperty(u8_54F850, int);
    void set(int id) { Release(v); v = (int)acquire(id); }
    ~Slot_54F850() { Release(v); v = 0; }
};
struct SlotM_54F850 {
    int v;
    void Release(int);
    int *acquire(int);
    void set(int id) { Release(v); v = (int)acquire(id); }
};
struct Scan_54F850 {
    char _[60];
    Scan_54F850() {}
    Obj_54F850 *FindByLinkAndType(int, int, int);
    int CollectOfTypeNearInMap(Obj_54F850 **, int, Mcc_54F850 *, P3_54F850 *, int, int, int);
    int CollectByLinkNearInMap(Obj_54F850 **, int, Mcc_54F850 *, P3_54F850 *, int, int);
};
/* one script line, 6 bytes */
struct Op_54F850 {
    u8_54F850 op;
    u8_54F850 lev : 5, _1 : 3;
    u16_54F850 type : 13, _2 : 3;
    union {
        u16_54F850 w4;
        struct { u16_54F850 id : 9, val : 7; } fl;
        struct { u16_54F850 id : 9, val : 3, less : 1, lab : 3; } fc;
        struct { u16_54F850 which : 4, val : 4, how : 4, less : 1, lab : 3; } st;
        struct { u16_54F850 how : 3, _ : 2, lab : 3, n : 8; } cm;
        struct { u16_54F850 _ : 1, lab : 3; } la;
        struct { u16_54F850 lo : 8, hi : 8; } v8;
        struct { u16_54F850 n : 12, how : 2; } v12;
        struct { u16_54F850 n : 13, hi : 3; } v13;
        struct { u16_54F850 n : 15, hi : 1; } v15;
    };
};
struct Ld_54F850 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual int v10(int, u8_54F850 *, int, int);
};
struct Pnl_54F850 { void SetSoundsEnabled(char); char IsElementEnabled(int); };
struct Top_54F850 { char _00[0xd8]; Pnl_54F850 *md8; };
struct Stk_54F850 { Top_54F850 *GetRoot(); };
extern Stk_54F850 *g_stk_54F850;                      // 13259C4
struct Snd_54F850 {
    int SetPaused(char);
    int PlayInterfaceSample(int, int, int *, char);
    int StopInterfaceSound(int);
    int StartMusic(int, int, int, int);
    int StopMusic(int, int);
};
extern Snd_54F850 *g_snd_54F850;                      // AD1324
extern int g_sndOn_54F850;                            // AD1320
extern const char g_vol_54F850;                       // 74D76C
struct Flags_54F850 { u8_54F850 Get_6159D0(int); void Set_6159F0(int, u8_54F850); };
extern Flags_54F850 *g_flags_54F850;                  // 1333E64
struct Clk_54F850 { char _00[0xa8]; unsigned ma8; };
extern Clk_54F850 *g_clk_54F850;                      // 83D3B0
struct Sys_54F850 { char _00[0x360]; Obj_54F850 *m360; void CollectMapNpcs(void *); };
extern Sys_54F850 *g_sys_54F850;                      // 98F320
struct NpcOb_54F850;
struct NpcVt_54F850 { void *_[0x1e8 / 4]; };
struct NpcO_54F850 {
#define V8_54F850(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4(); virtual void a##5(); virtual void a##6(); virtual void a##7();
    V8_54F850(a) V8_54F850(b) V8_54F850(c) V8_54F850(d) V8_54F850(e) V8_54F850(f) V8_54F850(g) V8_54F850(h)
    V8_54F850(i) V8_54F850(j) V8_54F850(k) V8_54F850(l) V8_54F850(m) V8_54F850(n) V8_54F850(o)
    virtual void p0(); virtual void p1();
    virtual void v1e8(int);
};
struct NpcR_54F850 { char _00[0x14]; NpcO_54F850 *m14; };
struct NpcMgr_54F850 { NpcR_54F850 *GetAI(int); void SendIdleNpcsToCombat(); };
extern NpcMgr_54F850 *g_npcs_54F850;                  // 98F324
struct Sched_54F850 { void ReplaceSchedule(int, int); void PushSchedule(int, int); };
extern Sched_54F850 *g_sched_54F850;                  // 837BA0
struct Win_54F850 { char _00[0x50]; int m50; void StopMoving(int); };
extern Win_54F850 *g_win_54F850;                      // 131F668
struct Wea_54F850 { void StartScreenFade(int, int, int); void SetScreenBlack(); void ClearScreenFade(); int _; };
extern Wea_54F850 g_wea_54F850;                       // 13206D8
struct Rec16_54F850 { int a; u16_54F850 w4, w6; int c, d; };
extern Rec16_54F850 *g_recs_54F850;                   // AE7C7C
extern void *g_tab1_54F850[];                         // 91AAD8
extern int g_ena_54F850;                              // 850220
extern int g_use_54F850;                              // 837BA4
extern unsigned g_flag_54F850;                        // AE7C68
extern int *g_64_54F850;                              // 84F818
extern const int g_idx_54F850[8];                     // 7930B0
extern "C" const char str_54F850_loop[];              // 793090
extern "C" const char str_54F850_none[];              // 7930D0
extern "C" char str_54F850_name[];                    // 990E50
extern "C" int cmp_54F850(const char *, const char *); // 711C10
void Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18_556480_19_556480_20_556480_21_556480_22_556480_23_556480_24_556480_25(const char *);
void __fastcall Process_StopByObject_576E50(int, int);
void __fastcall Movie_Play(int, void (__fastcall *)(int));
void __fastcall Trigger_MovieEndCallback_54F7B0(int);
void __fastcall Avatar_WearArmorSet_5B7220(int);
int __fastcall Map_GetManager_4DF250_7(int);
void __fastcall FireMissile_Launch(int, Obj_54F850 *, int, int, int);
void operator delete(void *);
void *operator new(unsigned);
struct Trig_54F850 {
    u8_54F850 *m00;
    unsigned m04;                                     // jumps done, at most 50
    Obj_54F850 *m08;
    unsigned m0c;
    Obj_54F850 **m10;
    int m14;
    int m18;
    int m1c;
    float m20, m24;
    int m28;
    SlotM_54F850 m2c;
    int m30, m34, m38, m3c;
    Ld_54F850 *m40;
    void freeList() { if (m10) { delete m10; m10 = 0; } }
    u8_54F850 *go(unsigned n) {
        if (++m04 > 50) { Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18_556480_19_556480_20_556480_21_556480_22_556480_23_556480_24_556480_25(str_54F850_loop); return 0; }
        if (n == 0) return 0;
        u8_54F850 *p = m00;
        while (*p != 0xff) {
            if (*p == 0x16 && n == *(u16_54F850 *)(p + 4)) return p;
            p += 6;
        }
        return 0;
    }
    int lev(Op_54F850 *p) {
        int r = m18;
        int k = p->lev;
        if (k) r = r + k - 0x10;
        return r;
    }
    void Trigger_RunScript(Obj_54F850 *, int, unsigned);            // 54F850
    void Trigger_Turn(Obj_54F850 *, unsigned, int);
    void Trigger_SendToObject(int, unsigned, Obj_54F850 *);
};
extern Trig_54F850 *g_trig_54F850;                    // AE7C6C
