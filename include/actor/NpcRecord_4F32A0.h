#ifndef AREA_4F32A0_H
#define AREA_4F32A0_H
struct Obj_4F3700;
struct Rec12 { int a, b; Obj_4F3700 *id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    void Release(int); void Destroy();
    int *acquire(int);
    int getprop(int);
    void snd(int, int);
    ~ElemSlot() { Release(v); v = 0; }
};
struct StreamSaver { void Read(void *, int, int, int); };
extern StreamSaver *g_strm;
struct Inner_4F3460 { char _p[0x34]; int base; };
struct Hold_4F3460 { char _p[0xd0]; Inner_4F3460 *fd0; };
extern Hold_4F3460 *g_UniqueNpcPropStore;
extern Hold_4F3460 *g_Holds[];
struct Obj_4F3700 { char _p[0x14]; unsigned char fl14; };
struct EntTbl_4F3700 { int n; Obj_4F3700 *r[1]; };
extern EntTbl_4F3700 *g_EntTbl;
struct Npc_4F3700;
extern Npc_4F3700 *g_NpcTable;
struct Fx_4F3700;
Fx_4F3700 *__fastcall Process_FindFirstByObject(Obj_4F3700 *, int);
struct Own_4F3700 { char _p[0x20]; int f20; };
struct Av_4F3700 { char _p[0xcc]; Own_4F3700 *fcc; };
extern Av_4F3700 *g_Av;
struct Spell_4F3700 { void Flash(int); };
struct Sub_4F3700 { Spell_4F3700 *GetElement(int); void PlaySound_5AF190(int); void SignalManaIncrease(); void SignalManaDecrease(); };
struct Rr_4F3700 { char _p[0xd8]; Sub_4F3700 *fd8; };
struct ObjMgr_4F3700 { Rr_4F3700 *GetRoot(); };
extern ObjMgr_4F3700 *g_ObjMgr;
struct Pos_4F3700 { int x, y; short z; Pos_4F3700() {} Pos_4F3700(int a, int b, short c) : x(a), y(b), z(c) {} };
struct Lim_4F3700 { unsigned short max, base; void set(const unsigned short &v) { base = v; max = v; } };   // {max, base} pair set together
struct Npc_4F3700 {
    int m0;
    char _p4[0x14 - 4];
    char _p14[0x28 - 0x14];
    int m28, m2c, m30;
    unsigned short m34, m36, m38, m3a, m3c, m3e;
    char _p40[0x48 - 0x40];
    unsigned m48;
    char _p4c[0x58 - 0x4c];
    int m58, m5c, m60;
    short m64;
    char _p66[0xc4 - 0x66];
    unsigned mc4;
    char _pc8[0x118 - 0xc8];
    unsigned char bits[0x24];
    Obj_4F3700 *ent() {
        Obj_4F3700 *e = g_EntTbl->r[(unsigned short)(((unsigned)this - (unsigned)g_NpcTable) / 0x13c)];
        if (e == 0) {
            if (m0 != 0) e = (Obj_4F3700 *)(g_UniqueNpcPropStore->fd0->base + m0);
            else e = 0;
        }
        return e;
    }
    int KnowsSpell(int n);
    void ForgetSpell(int n);
    void SetInConversation();
    void ClearInConversation();
    void f4F3CE0(int);
    void SetMaxHealth(unsigned short);
    void SetStrength(unsigned char);
    void SetDexterity(unsigned char);
    void SetIntelligence(unsigned char);
    int f4F41D0();
    void f4F0F20(int, int);
    void LearnSpell(int);
#ifdef U9_MODERN
    int FindOrCreateItemOfType(unsigned);
#else
    void FindOrCreateItemOfType(unsigned);
#endif
    Pos_4F3700 GetHomePosition();
    void IncreaseMaxHealth(short);
    void IncreaseMaxMana(unsigned short);
    void DecreaseMaxMana(unsigned short);
    void IncreaseStrength(unsigned char);
    void IncreaseDexterity(unsigned char);
    void IncreaseIntelligence(unsigned char);
    void max_4F3700(unsigned short v) { ((Lim_4F3700 *)&m3c)->set(v); }
    void set36_4F3700(unsigned short v) { ((Lim_4F3700 *)&m36)->set(v); }
    void cur_4F3700(unsigned short c) { m3a = m3c < c ? m3c : c; }
    void mana_max_N4e(const unsigned short &v) { m3e = v; m3c = v; }
    void mana_N4e(const unsigned short &v) { unsigned short x = m3c; m3a = v < x ? v : x; }
    void hp_max_N4e(const unsigned short &v) { m38 = v; m36 = v; }
    void hp_N4e(const unsigned short &v) { unsigned short x = m36; int m = v < x ? v : x; m34 = v < (unsigned short)m ? v : (unsigned short)m; }
    void add_4F3700(unsigned short d) { unsigned short w = m3a + d; m3a = m3c < w ? m3c : w; }
};
struct NpcTable_4F32A0 {
    int m0;
    int a[0x200];
    int m804;
    int _p808[2];
    int b[0x160];
    int load_4F32A0(int);
    void OffsetsToPointers();
};
void f4F34E0();
int Virtue_CountRestored();
struct Obj6_4F4240 { char Get_6159D0(int); };
extern Obj6_4F4240 *g_Obj6;
struct Rec16_4F32A0 { int a; unsigned short w4; short w6; int c, d; };
extern Rec16_4F32A0 *g_Recs16;
#endif
