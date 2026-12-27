/* M70_O1e: 0x44EDC0 view of the drag state. M70_O1e: the drag state at WorldGump+0x70 (ctor 44E1E0, dtor 44E2A0, reset 44E320, begin 44E3A0, drop 44EDC0) */
#pragma once
struct Obj_O1e;
struct Rec_O1e { int a, b; Obj_O1e *id; };
extern Rec_O1e *g_recs_O1e;

void __fastcall Object_DeleteFromMap_4C4DE0(Obj_O1e *, int);
struct V3_O1e;
struct P3_O1e { int x, y; short z; P3_O1e() {} P3_O1e &operator=(const V3_O1e *); };
struct V3_O1e {
    float x, y, z;
    V3_O1e() {}
    V3_O1e(const V3_O1e &);
    V3_O1e(const P3_O1e &);
    V3_O1e &operator=(const V3_O1e &);
    V3_O1e *sub(V3_O1e *, const V3_O1e *);
    V3_O1e *rot(V3_O1e *, const struct Qv_O1e *);
};
struct Q_O1e { float a; V3_O1e v; Q_O1e(); };
struct Qv_O1e { float a; V3_O1e v; Qv_O1e() {} };
struct Es_O1e {
    int v;
    Es_O1e() { v = 0; }
    Es_O1e(const Es_O1e &);
    Es_O1e(int n) { v = n; AddReference(n); }
    void set(Obj_O1e *o) { Release(v); v = acquire(o); }
    ~Es_O1e() { Release(v); v = 0; }
    void operator=(const Es_O1e &o) { Release(v); v = o.v; AddReference(v); }
    void Release(int);
    int acquire(Obj_O1e *);
    Obj_O1e *Get_408BA0();
    void PlaceNear(P3_O1e);
    int MoveToRotated(P3_O1e *, Qv_O1e *, int);
    void AddReference(int);
    void AssertValid();
    void Destroy();
    int prop(int);
    void snd(int, int);
    void RebuildCollisionBody(int);
    void PlaceNearPoint(P3_O1e *);
    void clear() { Release(v); v = 0; }
    int dead() { return v == 0 || g_recs_O1e[v].id == 0; }
    int live() { return v != 0 && g_recs_O1e[v].id != 0; }
    Obj_O1e *obj() { AssertValid(); return g_recs_O1e[v].id; }
};
struct EsR_O1e { int v; EsR_O1e() {} void release(int); ~EsR_O1e() { release(v); v = 0; } };
struct Npc_O1e {
    char _0[0x34]; short hp; char _36[0x12]; unsigned char f48; char _49[0x43]; int equip[7];
    char IsEquipSlotEmpty(int);
    void GetEquippedItem(int, Es_O1e *);
    void Equip(int, Es_O1e *, Es_O1e *);
};
struct Pos_O1e { V3_O1e *GetPosition(); };
struct Inst_O1e { char _0[0xdc]; int fdc; char _e0[0xd0]; V3_O1e f1b0; Pos_O1e *me() { return (Pos_O1e *)this; } };
struct Obj_O1e {
    char _0[0xa]; unsigned short w0a; char _c[8]; unsigned char f14;
    Npc_O1e *GetNpcRecord();
    unsigned short num() { return w0a; }
    P3_O1e *GetPosition(P3_O1e *);
    V3_O1e *GetWorldCenter(V3_O1e *);
    Obj_O1e *AddItem(Obj_O1e *, char *, int);
    int GetSoundRecord(struct Loc_O1e *);
    char CanTakeItem(Obj_O1e *, char *);
    Qv_O1e *GetRotation(Qv_O1e *);
    short GetAppearanceNumber();
    Inst_O1e *GetAppearance();
    void AddFlags(int);
};
struct T16_O1e { int a; short b; short b6; void Usecode_SendEvent(int, Obj_O1e *, int, int, int); char c8, c9; signed char ca; char cb; int d; };
extern T16_O1e *g_t16_O1e;
struct Mc0_O1e { char _0[0x2c]; int f2c; char _30[0x34]; float f64; char _68[0xb0]; V3_O1e f118; void AvatarView_UpdateCrosshair(int); };
struct Av_O1e { char _0[0xc0]; Mc0_O1e *mc0; };
extern Av_O1e *g_av_O1e;
struct Cfg_O1e { char _0[0x50]; int f50; };
extern Cfg_O1e *g_cfg_O1e;
struct Hld_O1e { char _0[0xa4]; int fa4; };
char __fastcall f5b79d0_O1e(Hld_O1e *, Es_O1e *);
extern Hld_O1e *g_hld_O1e;
struct Bg_O1e {
#define V4(n) virtual void n##0(); virtual void n##4(); virtual void n##8(); virtual void n##c();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3) V4(n##4) V4(n##5) V4(n##6) V4(n##7)
    V4(a0) V4(a1) V4(a2) V4(a3) V4(a4) V4(a5) V4(a6) V4(a7) V4(a8) V4(a9)
    virtual void aa0(); virtual char vfa4(); virtual void aa8(); virtual void aac();
#if U9_VER < 107    // 1.05: one more virtual function in the AI classes, see NpcManager_4F6C90.h
    virtual void v_onhit105();
#endif
    V4(ab) V4(ac) V4(ad) V4(ae) V4(af) V4(b0) V4(b1) V4(b2) V4(b3) V4(b4) V4(b5) V4(b6) V4(b7) V4(b8) V4(b9) V4(ba) V4(bb) V4(bc)
    virtual void bd0(); virtual void bd4(); virtual char vf1d8(Es_O1e *, Es_O1e *, Es_O1e *, char *); virtual void bdc();
    V4(be) V4(bf) V4(c0)
    virtual void vf210();
    void SetEquipCallback(int, int);
};
struct Npcm_O1e { Bg_O1e *GetAI(int); };
extern Npcm_O1e *g_npcm_O1e;
struct P6_O1e { char CanHold(Es_O1e); void StoreItem(Es_O1e *); };
struct P9_O1e { V4(p0) V4(p1) V4(p2) V4(p3) V4(p4) V4(p5) V4(p6) virtual void p70(); virtual void p74(); virtual void p78(); virtual char vf7c(Es_O1e *, char *, int *, int, int, int); };
struct Pnl_O1e {
    char IsElementEnabled(int);
    void *GetElement(int);
    void SignalItemTaken(Es_O1e, int, int);
    int GetElementForItem(Es_O1e);
    void EnableElement(int, char);
    void FlashShieldSlot();
    void FlashWeaponSlot();
};
struct Gm_O1e { char _0[0xd8]; Pnl_O1e *pd8; void RefreshContainerGumps(); };
struct Om_O1e { Gm_O1e *GetRoot(); };
extern Om_O1e *g_om_O1e;
struct Msg_O1e { int f0; int _4[2]; int fc; };
struct Loc_O1e { int _0[5]; Loc_O1e(); ~Loc_O1e(); char GetRecord(struct Pc_O1e *); };
struct Pc_O1e { int f0; int _4[13]; };
struct It_O1e { int f0; int _4[9]; };
struct Lk_O1e { int FindByName(const char *, It_O1e *); };
extern Lk_O1e *g_lk_O1e;
struct Snd_O1e { void PlayInterfaceTemplate(int, int, int, int *); };
extern Snd_O1e *g_snd_O1e;
struct Nd_O1e { int f0; Nd_O1e *next; Es_O1e s; };
struct Lst_O1e {
    Nd_O1e *head; int f8;
    virtual ~Lst_O1e() { Clear(); }
    void Clear();
    Lst_O1e() { f8 = 0; head = 0; }
    char empty() { return head == 0; }
};
struct Tm_O1e { int x, y, z; unsigned long fc; void AssignFromPoint(P3_O1e *); };
extern Tm_O1e g_tm_O1e;
extern V3_O1e g_zero_O1e;
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
char __fastcall Armor_IsArmorType_413A10_2(short);
char __fastcall WeaponTable_IsWeapon_5B6230_5(unsigned short);
void __fastcall Item_FinishDrop(char, Es_O1e, char, V3_O1e);
char __fastcall Item_StoreInInterface(Es_O1e *);
void __fastcall Item_GiveToAvatar(Es_O1e *, P3_O1e, char, int);
void __stdcall Container_TakeGoldAndArrows(Es_O1e);
void __fastcall Gold_SplitForAvatar(Es_O1e *, Es_O1e *);
void __fastcall Arrows_SplitForAvatar(Es_O1e *, Es_O1e *);
void __fastcall FadeOutItem_Start(Es_O1e, short, int, int, int, int);
void __fastcall Avatar_PutOnArmor(Es_O1e, Es_O1e *, Lst_O1e *);
void __fastcall Effect_SpawnOnObject(int, int, Es_O1e, float, float, float, float, float, float, float, float, float, float, float, float);
struct M70_O1e {
    int f0, f4, f8;
    Es_O1e m0c, m10, m14;
    int f18, f1c;
    V3_O1e m20;
    P3_O1e m2c;
    Qv_O1e m38;
    char b48, b49, b4a, b4b, b4c, b4d, b4e, b4f;
    int f50; float f54; float f58;
    V3_O1e m5c;
    void PrepareItem(Es_O1e *, int, int);
    V3_O1e *FindDropPoint(V3_O1e *, Es_O1e, V3_O1e);
    char PutBack();
    void reset() {
        b4d = 0;
        b4e = 0;
        f50 = -1;
        if (m10.live())
            Object_DeleteFromMap_4C4DE0(g_recs_O1e[m10.v].id, 0);
        m14.clear();
        m10.clear();
        m0c.clear();
        f1c = 0;
        b49 = 0;
        b4b = 0;
        f0 = 0;
    }
    char Drop(Msg_O1e *);
};
