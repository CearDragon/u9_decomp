/* M70_O1h: the drag state at WorldGump+0x70 (ctor 44E1E0, dtor 44E2A0, reset 44E320, begin 44E3A0, drop 44EDC0) */
#pragma once
struct Obj_O1h;
struct Rec_O1h { int a, b; Obj_O1h *id; };
extern Rec_O1h *g_recs_O1h;

void __fastcall f4c4de0_O1h(Obj_O1h *, int);
struct P3_O1h { int x, y; short z; };
struct V3_O1h {
    float x, y, z;
    V3_O1h() {}
    V3_O1h &operator=(const V3_O1h &);
    V3_O1h *sub(V3_O1h *, const V3_O1h *);
    V3_O1h *RotatedBy(V3_O1h *, const struct Qv_O1h *);
};
struct Q_O1h { float a; V3_O1h v; Q_O1h(); };
struct Qv_O1h { float a; V3_O1h v; Qv_O1h() {} };
struct Es_O1h {
    int v;
    Es_O1h() { v = 0; }
    Es_O1h(const Es_O1h &o) { v = o.v; AddReference(o.v); }
    ~Es_O1h() { Release(v); v = 0; }
    void operator=(const Es_O1h &o) { Release(v); v = o.v; AddReference(v); }
    void Release(int);
    int acquire(int);
    void AddReference(int);
    void AssertValid();
    void detach();
    int prop(int);
    void snd(int, int);
    void RebuildCollisionBody(int);
    void PlaceNearPoint(P3_O1h *);
    void clear() { Release(v); v = 0; }
    int dead() { return v == 0 || g_recs_O1h[v].id == 0; }
    int live() { return v != 0 && g_recs_O1h[v].id != 0; }
    Obj_O1h *obj() { AssertValid(); return g_recs_O1h[v].id; }
};
struct EsR_O1h { int v; EsR_O1h() {} void release(int); ~EsR_O1h() { release(v); v = 0; } };
struct Npc_O1h {
    char _0[0x34]; short hp; char _36[0x12]; unsigned char f48; char _49[0x43]; int equip[7];
    char IsEquipSlotEmpty(int);
    void Unequip_4F0B30(int, Es_O1h *, int);
};
struct Pos_O1h { V3_O1h *GetPosition(); };
struct Inst_O1h { char _0[0xdc]; int fdc; char _e0[0xd0]; V3_O1h f1b0; Pos_O1h *me() { return (Pos_O1h *)this; } };
struct Obj_O1h {
    char _0[0xa]; unsigned short w0a; char _c[8]; unsigned char f14;
    Npc_O1h *GetNpcRecord();
    unsigned short num() { return w0a; }
    P3_O1h *GetPosition(P3_O1h *);
    Qv_O1h *GetRotation(Qv_O1h *);
    short GetAppearanceNumber();
    Inst_O1h *GetAppearance();
    void AddFlags(int);
};
struct T16_O1h { int a, b; char c8, c9; signed char ca; char cb; int d; };
extern T16_O1h *g_t16_O1h;
struct Mc0_O1h { char _0[0x2c]; int f2c; char _30[0x34]; float f64; char _68[0xb0]; V3_O1h f118; void AvatarView_UpdateCrosshair(int); };
struct Av_O1h { char _0[0xc0]; Mc0_O1h *mc0; };
extern Av_O1h *g_av_O1h;
struct Cfg_O1h { char _0[0x50]; int f50; };
extern Cfg_O1h *g_cfg_O1h;
struct Hld_O1h { char _0[0xa4]; int fa4; };
char __fastcall TakeOffArmor(Hld_O1h *, Es_O1h *);
extern Hld_O1h *g_hld_O1h;
struct Bg_O1h {
#define V4(n) virtual void n##0(); virtual void n##4(); virtual void n##8(); virtual void n##c();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3) V4(n##4) V4(n##5) V4(n##6) V4(n##7)
    V4(a0) V4(a1) V4(a2) V4(a3) V4(a4) V4(a5) V4(a6) V4(a7) V4(a8) V4(a9)
    virtual void aa0(); virtual char vfa4(); virtual void aa8(); virtual void aac();
#if U9_VER < 107    // 1.05: one more virtual function in the AI classes, see NpcManager_4F6C90.h
    virtual void v_onhit105();
#endif
    V4(ab) V4(ac) V4(ad) V4(ae) V4(af) V4(b0) V4(b1) V4(b2) V4(b3) V4(b4) V4(b5) V4(b6) V4(b7) V4(b8) V4(b9) V4(ba) V4(bb) V4(bc)
    virtual void bd0(); virtual void bd4(); virtual char vf1d8(Es_O1h *, Es_O1h *, Es_O1h *, char *); virtual void bdc();
    V4(be) V4(bf) V4(c0)
    virtual void vf210();
};
struct Npcm_O1h { Bg_O1h *GetAI(int); };
extern Npcm_O1h *g_npcm_O1h;
struct Pnl_O1h {
    int GetElementForItem(Es_O1h);
    void EnableElement(int, char);
    void FlashShieldSlot();
    void FlashWeaponSlot();
};
struct Gm_O1h { char _0[0xd8]; Pnl_O1h *pd8; };
struct Om_O1h { Gm_O1h *GetRoot(); };
extern Om_O1h *g_om_O1h;
void __fastcall ObjectGump_CloseForObject(Obj_O1h *);
void __stdcall ContainerGump_CloseForObject(Es_O1h);
Es_O1h __fastcall Item_CreateAt(unsigned short, short, P3_O1h *, Qv_O1h *, int);
struct M70_O1h {
    int f0, f4, f8;
    Es_O1h m0c, m10, m14;
    int f18, f1c;
    V3_O1h m20;
    P3_O1h m2c;
    Qv_O1h m38;
    char b48, b49, b4a, b4b, b4c, b4d, b4e, b4f;
    int f50; float f54; float f58;
    V3_O1h m5c;
    char Start_44E3A0(Es_O1h, int);
};
