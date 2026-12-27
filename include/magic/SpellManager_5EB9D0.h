/* Region_5EB9D0: the spell manager (0x84F810) as CastSpell (create a spell) sees it (O8d) */
#ifndef REGION_5EB9D0_H
#define REGION_5EB9D0_H
struct Npc_5ED950;
struct Obj_5ED950 {                                 // object behind a slot
    char _0[0xa]; unsigned short type; char _c[8]; unsigned flags;
};
struct Rec12_5ED950 { int a, b; Obj_5ED950 *id; };
extern Rec12_5ED950 *g_Recs_5ED950;                 // 0x8515D0
struct ElemSlot_5ED950 {
    int v;
    void Release(int);                              // 0x4C3B90
    void AddReference(int);                                // 0x4C60A0
    void AssertValid();                                   // 0x4C4E30
    void Destroy();                                  // 0x4C4210
    int *acquire(int);                              // 0x4C3910
    ElemSlot_5ED950() { v = 0; }
    ElemSlot_5ED950(int x) { v = x; AddReference(v); }
    ElemSlot_5ED950(const ElemSlot_5ED950 &o) { v = o.v; AddReference(o.v); }   // out of line 0x408870
    ~ElemSlot_5ED950() { int k = v; int z = 0; Release(k); v = z; }   // 0x401DE0; the two locals are inline cost (budget), no code
    ElemSlot_5ED950 &operator=(Obj_5ED950 *o) { Release(v); v = (int)acquire((int)o); return *this; }
    void clear() { Release(v); v = 0; }
    int live() { return v != 0 && g_Recs_5ED950[v].id != 0; }
    Obj_5ED950 *obj() { AssertValid(); return g_Recs_5ED950[v].id; }
};
struct Type16_5ED950 { char _0[4]; unsigned short s4; char _6[10]; };
extern Type16_5ED950 *g_Types_5ED950;               // 0xAE7C7C
struct NpcMgr_5ED950 { Obj_5ED950 *GetLockedTarget(); };    // 0x4F8FD0
extern NpcMgr_5ED950 *g_Npc_5ED950;                 // 0x98F324
struct Rr_5ED950 { void RefreshContainerGumps(); };               // 0x498350
struct ObjMgr_5ED950 { Rr_5ED950 *GetRoot(); };     // 0x5C3FA0
extern ObjMgr_5ED950 *g_ObjMgr_5ED950;              // 0x13259C4
struct Obj6_5ED950 { char Get_6159D0(int); };          // 0x6159D0
extern Obj6_5ED950 *g_Obj6_5ED950;                  // 0x1333E64

struct Spell_5ED950 {                               // a running spell process
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void vf2c();
    char _4[0x1c - 4];
    unsigned char b1c;
    char _1d[0xd8 - 0x1d];
    unsigned char b_d8;
    char _d9[3];
    int m_dc;                                       // spell number
    int get18();                                    // 0x5DDCC0
};
Spell_5ED950 *__fastcall FindSpellById_5EC560(int);    // 0x5EC560
Spell_5ED950 *__fastcall ProcessTable_Get(int);    // 0x5DD870
struct Node_5ED950 {
    virtual void v00(); virtual void v04(); virtual Node_5ED950 *vf08();
    char _4[8];
    int m0c;
};
struct SpellData_5ED950 { int m0, m4; unsigned m8; char _c[0xc]; unsigned char b18, b19, b1a; };
struct Mgr_5ED950 {
    SpellData_5ED950 *e[0x30];
    char _c0[0x20];
    ElemSlot_5ED950 m_e0;                                  // +0xe0
    SpellData_5ED950 *GetSpellInfo(int);                     // 0x5F5310
    Node_5ED950 *FindSpellNode(int, ElemSlot_5ED950, ElemSlot_5ED950);  // 0x5F0060
    Node_5ED950 *FindSpellByCasterAndTarget(int, ElemSlot_5ED950, ElemSlot_5ED950);  // 0x5F0960
    Node_5ED950 *FindActiveSpell(int, ElemSlot_5ED950);            // 0x5F0A10
    char CanCastSpell(int, ElemSlot_5ED950, ElemSlot_5ED950);          // 0x5EF880
    bool HasManaForSpell(ElemSlot_5ED950, int);                    // 0x5ED7E0
    void SpendMana(unsigned char, ElemSlot_5ED950);          // 0x5F0ED0
    int GetSpellOfScrollType(unsigned short);                    // 0x5F0220
    Node_5ED950 *f5f0ac0(int a) { ElemSlot_5ED950 x; ElemSlot_5ED950 y; return FindSpellNode(a, x, ElemSlot_5ED950(0)); }   // copy at 0x5F0AC0
    Spell_5ED950 *CastSpell(ElemSlot_5ED950, int, ElemSlot_5ED950, int, int, int);
};
extern Mgr_5ED950 *g_Mgr_5ED950;                    // 0x84F810
struct SpellFailure { char b[0x118]; SpellFailure(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int, int); };   // 0x648570
struct SpellStone { char b[0x130]; SpellStone(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x643010
struct C6441B0 { char b[0x110]; C6441B0(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x6441B0
struct C644800 { char b[0x110]; C644800(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x644800
struct C644D90 { char b[0x110]; C644D90(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x644D90
struct SpellCreateReagents { char b[0x130]; SpellCreateReagents(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x650100
struct C650EE0 { char b[0x110]; C650EE0(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x650EE0
struct SpellLight { char b[0x130]; SpellLight(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x6512A0
struct SpellLightHeal { char b[0x110]; SpellLightHeal(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x652030
struct SpellCrystalBarrier { char b[0x110]; SpellCrystalBarrier(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x640400
struct C640DB0 { char b[0x110]; C640DB0(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x640DB0
struct SpellInfernalArmor_6403C0 { char b[0x130]; SpellInfernalArmor_6403C0(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x641E70
struct C642A50 { char b[0x110]; C642A50(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x642A50
struct C64E150 { char b[0x128]; C64E150(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x64E150
struct SpellWizardEye { char b[0x160]; SpellWizardEye(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x64E9B0
struct SpellFireball { char b[0x120]; SpellFireball(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x64F330
struct C64FC60 { char b[0x120]; C64FC60(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x64FC60
struct SpellCharm { char b[0x110]; SpellCharm(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x64C300
struct SpellEtherealSight { char b[0x120]; SpellEtherealSight(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x64CC80
struct SD_64D350 { char b[0x118]; SD_64D350(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x64D350
struct C64D9E0 { char b[0x118]; C64D9E0(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x64D9E0
struct SpellSummonUndead { char b[0x118]; SpellSummonUndead(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x64A610
struct SpellLevitate { char b[0x118]; SpellLevitate(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x64ADF0
struct SpellFlameThrower { char b[0x118]; SpellFlameThrower(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x64B460
struct SpellFullHeal { char b[0x118]; SpellFullHeal(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x64BBF0
struct SpellDeath { char b[0x128]; SpellDeath(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x63DA70
struct SpellInvis { char b[0x118]; SpellInvis(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x63E730
struct C63F870 { char b[0x110]; C63F870(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x63F870
struct C63FCD0 { char b[0x110]; C63FCD0(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x63FCD0
struct SpellTimeStop { char b[0x118]; SpellTimeStop(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x6489B0
struct K648D90 { char b[0x110]; K648D90(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x648D90
struct SpellSummonDeamon { char b[0x118]; SpellSummonDeamon(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x649890
struct C64A0C0 { char b[0x110]; C64A0C0(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x64A0C0
struct SpellEarthquake { char b[0x118]; SpellEarthquake(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x646140
struct SpellLightningStorm { char b[0x120]; SpellLightningStorm(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x646750
struct SpellInferno { char b[0x120]; SpellInferno(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x647350
struct SpellAcidRain { char b[0x1b0]; SpellAcidRain(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x647AA0
struct C645E50 { char b[0x110]; C645E50(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x645E50
struct SpellBigStone { char b[0x130]; SpellBigStone(ElemSlot_5ED950, ElemSlot_5ED950, int, int, int); };   // 0x6454C0
#endif
