/* Region_5AEA40: console command (equip the avatar, open the book) (O8k) */
#ifndef REGION_5AEA40_H
#define REGION_5AEA40_H
struct Npc_5AF1C0; struct Obj_5AF1C0;
struct V3_5AF1C0 { int x, y; short z, w; };
struct Rec12_5AF1C0 { int a, b; Obj_5AF1C0 *id; };
extern Rec12_5AF1C0 *g_Recs_5AF1C0;                       // 0x8515D0
struct Slot_5AF1C0 {
    int v;
    void Release(int);                                  // 0x4C3B90
    void AddReference(int);                                    // 0x4C60A0
    void AssertValid();                                       // 0x4C4E30
    int acquire(Obj_5AF1C0 *);                           // 0x4C3910
    void snd(unsigned char, int);                                // 0x4C56F0
    void ChangeQuantity(int);                                  // 0x4C4930
    Slot_5AF1C0() { v = 0; }
    Slot_5AF1C0(const Slot_5AF1C0 &o) { v = o.v; AddReference(o.v); }
    ~Slot_5AF1C0() { Release(v); v = 0; }                // 0x401DE0
    Slot_5AF1C0 &operator=(const Slot_5AF1C0 &o) { Release(v); v = o.v; AddReference(v); return *this; }   // 0x5F5460
    Slot_5AF1C0 &operator=(Obj_5AF1C0 *o) { Release(v); v = acquire(o); return *this; }
    int live() { return v != 0 && g_Recs_5AF1C0[v].id != 0; }
    Obj_5AF1C0 *id() { return g_Recs_5AF1C0[v].id; }
    Obj_5AF1C0 *obj() { int z0 = v, z1 = v, z2 = v, z3 = v, z4 = v, z5 = v, z6 = v, z7 = v; AssertValid(); return g_Recs_5AF1C0[v].id; }   // the unused locals cost inline budget, no code
};
struct Stat_5AF1C0 {                                     // mana: current, maximum, base
    unsigned short cur, max, base;
    void setBase(unsigned short n) { base = n; max = n; }
    void setCur(unsigned short n) { cur = max < n ? max : n; }
};
struct Npc_5AF1C0 {
    char _0[0x25]; unsigned char b25; char _26[0x3a - 0x26];
    Stat_5AF1C0 mana;                                    // +0x3a
    void SetMaxHealth(unsigned short);                       // 0x4F3E60
    void LearnSpell(int);                                  // 0x4F3740
    void Equip(int, Slot_5AF1C0 *, Slot_5AF1C0 *);      // 0x4F0530
};
struct Obj_5AF1C0 {
    V3_5AF1C0 GetPosition();                                 // 0x4BE730
    Obj_5AF1C0 *FirstChild();                               // 0x4BF250
    Obj_5AF1C0 *NextSibling();                               // 0x4BF320
    Npc_5AF1C0 *GetNpcRecord();                                   // 0x4BF6A0
    int AddItem(Obj_5AF1C0 *, char *, char);             // 0x4C0640
    Obj_5AF1C0 *RemoveFromContainer(int, int);                       // 0x4C0660
};
void __fastcall Object_DeleteFromMap(Obj_5AF1C0 *, int);        // 0x4C4DE0
Slot_5AF1C0 __fastcall Object_CreateAt(unsigned short, const V3_5AF1C0 &, int); // 0x413810
char __fastcall Avatar_WearArmorSet_5B7220_2(int);                      // 0x5B7220
struct Av_5AF1C0 { Obj_5AF1C0 *Avatar_GetObject(); };              // 0x49D870
extern Av_5AF1C0 *g_Av_5AF1C0;                            // 0x850228
struct Skill_5AF1C0 { char _0[0x28]; int m28, m2c, m30; char _34[0x124 - 0x34]; int m124, m128, m12c, m130, m134; };
struct Ent_5AF1C0 {                                      // the player's NPC process
    virtual void v000(); virtual void v004(); virtual void v008(); virtual void v00c(); virtual void v010(); virtual void v014(); virtual void v018(); virtual void v01c();
    virtual void v020(); virtual void v024(); virtual void v028(); virtual void v02c(); virtual void v030(); virtual void v034(); virtual void v038(); virtual void v03c();
    virtual void v040(); virtual void v044(); virtual void v048(); virtual void v04c(); virtual void v050(); virtual void v054(); virtual void v058(); virtual void v05c();
    virtual void v060(); virtual void v064(); virtual void v068(); virtual void v06c(); virtual void v070(); virtual void v074(); virtual void v078(); virtual void v07c();
    virtual void v080(); virtual void v084(); virtual void v088(); virtual void v08c(); virtual void v090(); virtual void v094(); virtual void v098(); virtual void v09c();
    virtual void v0a0(); virtual void v0a4(); virtual void v0a8(); virtual void v0ac(); virtual void v0b0(); virtual void v0b4(); virtual void v0b8(); virtual void v0bc();
    virtual void v0c0(); virtual void v0c4(); virtual void v0c8(); virtual void v0cc(); virtual void v0d0(); virtual void v0d4(); virtual void v0d8(); virtual void v0dc();
    virtual void v0e0(); virtual void v0e4(); virtual void v0e8(); virtual void v0ec(); virtual void v0f0(); virtual void v0f4(); virtual void v0f8(); virtual void v0fc();
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10c(); virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11c();
    virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12c(); virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13c();
    virtual void v140(); virtual void v144(); virtual void v148(); virtual void v14c(); virtual void v150(); virtual void v154(); virtual void v158(); virtual void v15c();
    virtual void v160(); virtual void v164(); virtual void v168(); virtual void v16c(); virtual void v170();
#if U9_VER < 107
    virtual void v_onhit105();   // 1.05: OnHit of the derived classes is a new virtual function, not an override
#endif
    virtual void v174(); virtual void v178(); virtual void v17c();
    virtual void v180(); virtual void v184(); virtual void v188(); virtual void v18c(); virtual void v190(); virtual void v194(); virtual void v198(); virtual void v19c();
    virtual void v1a0(); virtual void v1a4(); virtual void v1a8(); virtual void v1ac(); virtual void v1b0(); virtual void v1b4(); virtual void v1b8(); virtual void v1bc();
    virtual void v1c0(); virtual void v1c4(); virtual void v1c8(); virtual void v1cc(); virtual void v1d0(); virtual void v1d4();
    virtual void vf1d8(Slot_5AF1C0 *, Slot_5AF1C0 *, Slot_5AF1C0 *, char *);
    virtual void v1dc(); virtual void v1e0(); virtual void v1e4(); virtual void v1e8(); virtual void v1ec(); virtual void v1f0(); virtual void v1f4(); virtual void v1f8();
    virtual void v1fc();
    virtual char vf200();
    char _4[8]; Skill_5AF1C0 *mc;
};
struct NpcMgr_5AF1C0 { Ent_5AF1C0 *GetAI(int); };       // 0x4F7260
extern NpcMgr_5AF1C0 *g_Npc_5AF1C0;                       // 0x98F324
struct Book_5AF1C0 {                                     // spell book panel
    virtual void v000(); virtual void v004(); virtual void v008(); virtual void v00c(); virtual void v010(); virtual void v014(); virtual void v018(); virtual void v01c();
    virtual void v020(); virtual void v024(); virtual void v028(); virtual void v02c(); virtual void v030(); virtual void v034(); virtual void v038(); virtual void v03c();
    virtual void v040(); virtual void v044(); virtual void v048(); virtual void v04c(); virtual void v050(); virtual void v054(); virtual void v058(); virtual void v05c();
    virtual void v060(); virtual void v064(); virtual void v068();
    virtual void vf6c();
    virtual void v70(); virtual void v74(); virtual void v78();
    virtual void vf7c(Slot_5AF1C0 *, char *, int *, int, int, int);   // item, out, out, page, 1, 1
};
struct Wid_5AF1C0 {
    virtual void v000(); virtual void v004(); virtual void v008(); virtual void v00c(); virtual void v010();
    virtual void v014(); virtual void v018(); virtual void v01c(); virtual void v020(); virtual void v024();
    virtual void vf28(); virtual void vf2c();
};
struct Pnl_5AF1C0 {
    char _0[0xb]; char b[0x15]; Wid_5AF1C0 *p20[9]; Book_5AF1C0 *m44; 
    void EnableElement(int, char);                            // 0x5AE490
    void SetState(int);                                  // 0x5AE720
    void ShowElement(int i, char on)                        // 0x5AE6F0
    {
        b[i] = on;
        if (on) { if (p20[i]) p20[i]->vf2c(); }
        else if (p20[i]) p20[i]->vf28();
    }
    void Avatar_GiveTestEquipment();
};
#endif
