#ifndef AREA_64C120_H
#define AREA_64C120_H
// Shared model for the 0x64C120 area: spells derived from a common Spell base.
struct Obj_64C990;
struct Rec_64C990 { int a, b; Obj_64C990 *id; };
extern int *g_Recs_64C990;
int __cdecl Poof_NewEffectKey_50B980_2();
extern int g_tick_64C990;
extern "C" const char str_SES_64C990[];
extern "C" const char str_SD_64C990[];
struct V3_64CFC0 { float x, y, z; V3_64CFC0() {} void Vector3(const V3_64CFC0 &); };
struct P3_64CFC0 { int x; int y; short z; P3_64CFC0() {} P3_64CFC0(const float *); };
struct Iter_64CFC0 { char _0[0x64]; int FirstNear(P3_64CFC0 *, unsigned, int, int); int NextNear(); };
struct ObjF_64CFC0 { char _0[0x14]; unsigned fl; short get_cond(); V3_64CFC0 *GetPosition(V3_64CFC0 *); };
struct Npc_64C990 { char _0[0x48]; unsigned char f48; };
struct Obj_64C990 {
    char _0[0xa]; short w0a; char _c[8]; unsigned char f14; char _15[0x6c - 0x15]; int m6c;
    Npc_64C990 *GetNpcRecord();
};
struct ElemSlot_64C990 {
    int v;
    ElemSlot_64C990() { v = 0; }
    ElemSlot_64C990(const ElemSlot_64C990 &);
    void Release(int); void AddReference(int); void AssertValid(); int acquire(int); int getprop(int);
    ElemSlot_64C990 &operator=(const ElemSlot_64C990 &s) { Release(v); v = s.v; AddReference(v); return *this; }
    ~ElemSlot_64C990() { Release(v); v = 0; }
};
struct ElemInl_64C990 {
    int v;
    ElemInl_64C990(const ElemInl_64C990 &o) { v = o.v; fixup(v); }
    void fixup(int);
};
inline Obj_64C990 *rid_64C990(int v) { return (Obj_64C990 *)g_Recs_64C990[v * 3 + 2]; }
struct NpcMgr_64C990 { void EndCharm(Obj_64C990 *); void CharmNpc(Obj_64C990 *, Obj_64C990 *); };
extern NpcMgr_64C990 *g_Npc_64C990;
Obj_64C990 * __fastcall Effect_SpawnSpellObjectToObject(void *, int, ElemSlot_64C990, ElemSlot_64C990, int, int, int, int);
class Process_64C990 {
public:
    Process_64C990();
    virtual ~Process_64C990();
    void SetName(const char *);
    char _p4[0x14];
    int m_18;
    char _body[0xbc];
};
class Spell_64C990 : public Process_64C990 {
public:
    Spell_64C990() {}
    Spell_64C990(int, ElemSlot_64C990, ElemSlot_64C990, int, int, int);
    virtual ~Spell_64C990();
    virtual void Run(); virtual int vf008(int *); virtual int vf00C(int *);
    virtual void vf010(); virtual void vf014(); virtual void vf018();
    virtual void vf01C(); virtual void vf020(); virtual void vf024(); virtual void vf028();
    virtual void vf02C();
    virtual void vf030(); virtual void vf034(); virtual void vf038(); virtual void vf03C();
    virtual void vf040(); virtual void vf044(); virtual void vf048(); virtual void vf04C();
    virtual void vf050(); virtual void vf054(int, int); virtual void vf058(int);
    virtual void vf05C(int); virtual void vf060(int);
    char DrainMana(); void ReleaseCastAnimation(); char PlayCastAnimation_5F3250(); void NotifyCaster();
    unsigned char m_d8; char _d9[3];
    void *m_dc;
    char _e0[4];
    int m_e4;
    int m_e8;
    unsigned m_ec;
    ElemSlot_64C990 m_f0, m_f4, m_f8;
    char _fc[0x110 - 0xfc];
};
struct Cls_64C990 : public Spell_64C990 {
    virtual void Run();
};
struct SES_64CE00 : public Spell_64C990 {
    virtual void Run();
    void Init_64CE00();
    unsigned char m_110; char _111[3];
    unsigned m_114;
    int m_118;
};
struct ElemTmp_64D350 { int v; ~ElemTmp_64D350() { ((ElemSlot_64C990 *)this)->Release(v); v = 0; } };
struct Mid_64D350 : public Spell_64C990 {
    ElemTmp_64D350 *GetEffect(ElemTmp_64D350 *);
    ElemTmp_64D350 f64e040b();
    ElemSlot_64C990 GetEffect_64E040();
};
struct Mgr_64D350 { Mid_64D350 *GetNextDuplicate(void *); };
extern Mgr_64D350 *g_Mgr_64D350;
struct SD_64D350 : public Spell_64C990 {
    SD_64D350(ElemSlot_64C990, ElemSlot_64C990, int, int, int);
    void Init_64D580();
    unsigned m_110;
};
Obj_64C990 * __fastcall Effect_SpawnSpellOnObject(void *, int, ElemSlot_64C990, int, int, int, int);
inline ObjF_64CFC0 *ridf_64CFC0(int v) { return (ObjF_64CFC0 *)g_Recs_64C990[v * 3 + 2]; }
#endif
