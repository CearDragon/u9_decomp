#pragma once
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct ElemSlot { int v; void touch(); };
struct V3_4F5590 {
    float x, y, z;
    V3_4F5590() {}
    V3_4F5590(const V3_4F5590 &);
    void operator=(const V3_4F5590 &);
    void operator*=(float);
    V3_4F5590 operator+(const V3_4F5590 &) const;
};
struct P16_4F5590 {
    int a, b, c, d;
    P16_4F5590(V3_4F5590, int);
    P16_4F5590(const P16_4F5590 &);
};
struct Hp_4F1CC0 { unsigned short v; unsigned short Sub(unsigned short); };
struct CombatMult { float ApplyMultiplier(unsigned int); };
struct Sub14_4F89E0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual V3_4F5590 *vd8();
};
struct Data_4F89E0 {
    char _0[0x26]; unsigned char b26; char _27[0xd];
    Hp_4F1CC0 hp; char _36[0xe]; int f44; unsigned char f48;
};
struct Ent_4F89E0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08();                      // +0x20
    virtual void v09();
    virtual void v28(Ent_4F89E0 *, int, int, int, int, int); // +0x28
    virtual void v0b();
    virtual void v30(Ent_4F89E0 *);          // +0x30
    virtual void v0d();
    virtual void v38(P16_4F5590, Ent_4F89E0 *, int, int, int, int); // +0x38
    virtual void v0f();
    virtual void v40(Ent_4F89E0 *);          // +0x40
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v60();                      // +0x60
    virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual char v8c(Ent_4F89E0 *);          // +0x8c
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28_(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30_(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38_(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40_(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c();
#if U9_VER < 107
    virtual void v_onhit105();   // 1.05: OnHit of the derived classes is a new virtual function, not an override
#endif
    virtual void v5d(); virtual void v5e(); virtual void v5f();
    virtual void v60_(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b(); virtual void v6c(); virtual void v6d(); virtual void v6e(); virtual void v6f();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73();
    virtual void v1d0();                     // +0x1d0
    virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v7a(); virtual void v7b(); virtual void v7c(); virtual void v7d(); virtual void v7e(); virtual void v7f();
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84();
    virtual void v214(int, V3_4F5590, int, int); // +0x214
    int f4;
    char _8[4];
    Data_4F89E0 *d;                  // +0xc
    char _10[4];
    Sub14_4F89E0 *s14;               // +0x14
    ElemSlot h;                      // +0x18
    char _1c[0x1a0];
    CombatMult f1bc;
    char IsInvuln_();
};
struct Mob_43FA10 { char IsInvulnerable(); };
struct Lnk_4F89E0 { virtual void v0(); };
struct Mgr_4F89E0;
class AI_Base;
struct Rec;
struct Tbl { void CallForHelp(AI_Base *, Rec *); };
struct ItemRec_4F89E0 { char _0[0xa]; unsigned short wa; };
struct Gfx_4F89E0 { char _0[0x20]; int f20; V3_4F5590 GetShortestVector(const V3_4F5590 &, const V3_4F5590 &); };
struct Glob_4F89E0 { char _0[0xcc]; Gfx_4F89E0 *p; };
extern Glob_4F89E0 *g_850228_4F89E0;
extern int g_7494d8_4F89E0;
extern float g_74afb0_4F89E0;
extern Tbl *g_98f324;
int __fastcall Random_Range(int, int);
int __fastcall Avatar_RollArmorDefense(char);
int __fastcall Avatar_GetShieldDefense_5B6830_2(char);
struct Mgr_4F89E0 {
    Ent_4F89E0 *e[0x200];
    Ent_4F89E0 *f800;
    int GetSideOfPoint(V3_4F5590, Ent_4F89E0 *);
    bool ApplyEnvironmentDamage(int tgt, int amount, V3_4F5590 pos, unsigned int flags, int arg7, int att);
};

// ---- N3c_sonnet ----
#pragma once
struct Node_4F7280 { char _0[0xa]; unsigned short wa; unsigned short get_cond(); };
struct NpcEnt_4F7280 { char _0[0x20]; int x20; char _24[0x115]; unsigned char b139; unsigned short w13a; };
struct Rec16_4F7280 { int a; unsigned short w4; char _6[10]; };
extern Rec16_4F7280 *g_Recs16_4F7280;
Node_4F7280 *__fastcall Npc_GetObject(int);
struct NpcMgr_4F7260 {
    void *arr[1];
    void *GetAI(int);
    void ResetSide(NpcEnt_4F7280 *);
};
