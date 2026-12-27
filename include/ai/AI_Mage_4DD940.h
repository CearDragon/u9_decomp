#pragma once
// O11b: spell choice of the caster AI, 0x4DD940
#ifndef AREA_4DD0F0_H
#define AREA_4DD0F0_H
/* u9assert.h: the original's assert macro (user decision 2026-12-15, rules 99).
   VC5 has no __debugbreak; only __asm emits the 0xCC byte, and inline __asm also gives the ebp frame the originals have.
   The asm sits in a small inline helper (allowed by the asm rule); VC5 inlines it to the same bytes as a direct __asm int 3. */
#ifndef U9ASSERT_H
#define U9ASSERT_H
inline void u9_break() {
#ifdef U9_NO_MSASM
    __builtin_trap();
#else
    __asm int 3
#endif
}
#define ASSERT(x) do { if (!(x)) u9_break(); } while (0)
#endif

struct V3_4DD0F0 { float x, y, z; };
struct Spl_4DD0F0 { int id; int idx; int flags; char _c[4]; unsigned char b10; unsigned char b11; char _12[6]; unsigned char b18; };
struct Elem_4DD0F0 { int _0; Elem_4DD0F0 *next; Spl_4DD0F0 *m8; };
struct Ev14_4DD0F0 {
    virtual void e000();
    virtual void e004();
    virtual void e008();
    virtual void e00c();
    virtual void e010();
    virtual void e014();
    virtual void e018();
    virtual void e01c();
    virtual void e020();
    virtual void e024();
    virtual void e028();
    virtual void e02c();
    virtual void e030();
    virtual void e034();
    virtual void e038();
    virtual void e03c();
    virtual void e040();
    virtual void e044();
    virtual void e048();
    virtual void e04c();
    virtual void e050();
    virtual void e054();
    virtual void e058();
    virtual void e05c();
    virtual void e060();
    virtual void e064();
    virtual void e068();
    virtual void e06c();
    virtual void e070();
    virtual void e074();
    virtual void e078();
    virtual void e07c();
    virtual void e080();
    virtual void e084();
    virtual void e088();
    virtual void e08c();
    virtual void e090();
    virtual void e094();
    virtual void e098();
    virtual void e09c();
    virtual void e0a0();
    virtual void e0a4();
    virtual void e0a8();
    virtual void e0ac();
    virtual void e0b0();
    virtual void e0b4();
    virtual void e0b8();
    virtual void e0bc();
    virtual void e0c0();
    virtual void e0c4();
    virtual void e0c8();
    virtual float vcc();
    virtual void e0d0();
    virtual void e0d4();
    virtual V3_4DD0F0 *vd8();
    virtual void e0dc();
    virtual void e0e0();
    virtual void e0e4();
    virtual int ve8(const void *, float, int);
    virtual void e0ec();
    virtual void e0f0();
    virtual void e0f4();
    virtual void e0f8();
    virtual void e0fc();
    virtual void v100();
    virtual void e104();
    virtual void e108();
    virtual void e10c();
    virtual void e110();
    virtual void e114();
    virtual void e118();
    virtual void e11c();
    virtual void e120();
    virtual void e124();
    virtual void e128();
    virtual void e12c();
    virtual void e130();
    virtual void e134();
    virtual void v138(int);
};
struct PInfo_4DD0F0 { char _0[0x34]; unsigned short w34; unsigned short w36; unsigned short w38; unsigned short w3a; char _3c[0x18]; unsigned short w54; };
struct ES_4DD0F0 { int v; ES_4DD0F0(); ES_4DD0F0(int z) { v = z; } ES_4DD0F0(const ES_4DD0F0 &); void Release(int); void AddReference(int);
    ES_4DD0F0 &operator=(const ES_4DD0F0 &o) { Release(v); v = o.v; AddReference(v); return *this; } ~ES_4DD0F0() { Release(v); v = 0; } };
struct Slot_4DD0F0 { int v; void AddReference(int); Slot_4DD0F0(const ES_4DD0F0 &o) throw() { int t = o.v; v = t; AddReference(t); } ~Slot_4DD0F0() {} };
struct Mgr_4DD0F0 { Elem_4DD0F0 *Call(ES_4DD0F0, int, ES_4DD0F0, int, int, int); void *FindActiveSpell(int, Slot_4DD0F0); };
struct P3_4DD0F0 { int x; int y; short z; P3_4DD0F0(const float *); };
struct Vec3_4DD0F0 { float x, y, z; void Assign(const V3_4DD0F0 &); };
ES_4DD0F0 __fastcall Object_CreateAt(int, const P3_4DD0F0 &, int);
struct NpcRec_4DD0F0 { char _0[0x14]; Ev14_4DD0F0 *p14; ES_4DD0F0 m18; };
struct NpcX_4DD0F0 { NpcRec_4DD0F0 *GetAI_4F7260(int); };
struct Lst_4DD0F0 { int _0; Elem_4DD0F0 *head; int _8; unsigned GetCount(); };
struct It_4DD0F0 {
    Elem_4DD0F0 *c; Elem_4DD0F0 **hp;
    It_4DD0F0(Elem_4DD0F0 **p) { c = 0; hp = p; }
    void adv() { if (c == 0) c = *hp; else c = c->next; }
    bool ok() { return c != 0; }
};
class C_4DD0F0 {
public:
    virtual void s000();
    virtual void v004();
    virtual void s008();
    virtual void s00c();
    virtual void s010();
    virtual void s014();
    virtual void s018();
    virtual void s01c();
    virtual void s020();
    virtual void s024();
    virtual void s028();
    virtual void s02c();
    virtual void s030();
    virtual void s034();
    virtual void s038();
    virtual void s03c();
    virtual void s040();
    virtual void s044();
    virtual void s048();
    virtual void s04c();
    virtual void s050();
    virtual void s054();
    virtual void s058();
    virtual void s05c();
    virtual void s060();
    virtual void s064();
    virtual void s068();
    virtual void s06c();
    virtual void s070();
    virtual void s074();
    virtual void s078();
    virtual void s07c();
    virtual void s080();
    virtual float v084(int, int, int);
    virtual char v088(int);
    virtual void s08c();
    virtual void s090();
    virtual void s094();
    virtual void s098();
    virtual void s09c();
    virtual void s0a0();
    virtual char v0a4();
    virtual void s0a8();
    virtual void s0ac();
    virtual void s0b0();
    virtual void s0b4();
    virtual void s0b8();
    virtual void s0bc();
    virtual void s0c0();
    virtual void s0c4();
    virtual void s0c8();
    virtual void s0cc();
    virtual void s0d0();
    virtual void s0d4();
    virtual void s0d8();
    virtual void s0dc();
    virtual void s0e0();
    virtual void s0e4();
    virtual void s0e8();
    virtual void s0ec();
    virtual void v0f0();
    virtual void s0f4();
    virtual void s0f8();
    virtual void s0fc();
    virtual void s100();
    virtual void s104();
    virtual void s108();
    virtual void s10c();
    virtual void s110();
    virtual void s114();
    virtual void s118();
    virtual char v11c();
    virtual void s120();
    virtual void s124();
    virtual int v128(int, int);
    virtual void s12c();
    virtual void s130();
    virtual void v134();
    virtual void s138();
    virtual void s13c();
    virtual void s140();
    virtual void s144();
    virtual void s148();
    virtual void s14c();
    virtual void s150();
    virtual void s154();
    virtual void s158();
    virtual void s15c();
    virtual void s160();
    virtual void s164();
    virtual void s168();
    virtual void s16c();
    virtual void s170();
    virtual void s174();
    virtual void s178();
    virtual void s17c();
    virtual void s180();
    virtual void s184();
    virtual void s188();
    virtual void s18c();
    virtual void s190();
    virtual void s194();
    virtual void s198();
    virtual void s19c();
    virtual void v1a0(float);
    virtual void s1a4();
    virtual void s1a8();
    virtual void v1ac();
    virtual void s1b0();
    virtual char v1b4();
    virtual void s1b8();
    virtual void s1bc();
    virtual void s1c0();
    virtual void s1c4();
    virtual void s1c8();
    virtual void s1cc();
    virtual void v1d0(Elem_4DD0F0 *);
    virtual void v1d4();
    virtual void v1d8();
    virtual void s1dc();
    virtual void v1e0(int, Elem_4DD0F0 **);
    virtual V3_4DD0F0 v1e4();
    virtual void s1e8();
    virtual void s1ec();
    char _04[0x08]; PInfo_4DD0F0 *m_0c; char _10[4]; Ev14_4DD0F0 *m_14; ES_4DD0F0 m_18;
    char _1c[0x1c]; int m_38; char _3c[0xc8]; int m_104; char _108[0x118]; int m_220; int m_224; int m_228; float m_22c; char _230[0xc];
    Lst_4DD0F0 m_23c[6]; Elem_4DD0F0 *m_284[6]; Elem_4DD0F0 *m_29c[6]; Elem_4DD0F0 *m_2b4; int m_2b8; char m_2bc; char m_2bd;
    void PlaySound_43FD30(int);
    void Update_4DD0F0();
    void CastSpell(Elem_4DD0F0 *);
    void ChooseAttackMode(char);
    void ChooseSpell(int, Elem_4DD0F0 **);
};
extern int g_tick_4DD0F0;
extern Mgr_4DD0F0 *g_Mgr_4DD0F0;
extern NpcX_4DD0F0 *g_Npc_4DD0F0;
int __fastcall Random_Range_4DD0F0(int, int);
#endif

