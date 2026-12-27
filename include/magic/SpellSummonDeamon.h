#ifndef SPELLSUMMONDEAMON_H
#define SPELLSUMMONDEAMON_H
extern "C" const char str_SpellSummonDeamon[];
struct ElemSlot {
    int v;
    void Release(int); void AddReference(int); void Destroy(); void touch();
    void Save(int); void Load(int); void GetProperty(int); void SetProperty(int, int);
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    ElemSlot &operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); return *this; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct ElemSlot;
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
struct W_SSD;
struct ElemSlot;
struct ElemInl_SSD { int v; void AddReference(int); ElemInl_SSD(const ElemInl_SSD &o) { v = o.v; AddReference(v); } };
struct V3_SSD { float x, y, z; void f5b3580(struct IV_SSD *); };
struct IV_SSD { int x, y; short z; void f4dcd80(V3_SSD *); };
struct Ent_SSD {
    virtual void vfpad00();
    virtual void vfpad04();
    virtual void vfpad08();
    virtual void vfpad0c();
    virtual void vfpad10();
    virtual void vfpad14();
    virtual void vfpad18();
    virtual void vfpad1c();
    virtual void vfpad20();
    virtual void vfpad24();
    virtual void vfpad28();
    virtual void vfpad2c();
    virtual void vfpad30();
    virtual void vfpad34();
    virtual void vfpad38();
    virtual void vfpad3c();
    virtual void vfpad40();
    virtual void vfpad44();
    virtual void vfpad48();
    virtual void vfpad4c();
    virtual void vfpad50();
    virtual int vf054(ElemInl_SSD);
    virtual void vfpad58();
    virtual void vfpad5c();
    virtual void vfpad60();
    virtual void vfpad64();
    virtual void vfpad68();
    virtual void vfpad6c();
    virtual void vfpad70();
    virtual void vfpad74();
    virtual void vfpad78();
    virtual void vfpad7c();
    virtual void vfpad80();
    virtual void vfpad84();
    virtual void vfpad88();
    virtual void vfpad8c();
    virtual void vfpad90();
    virtual void vfpad94();
    virtual void vfpad98();
    virtual void vfpad9c();
    virtual void vfpada0();
    virtual void vfpada4();
    virtual void vfpada8();
    virtual void vfpadac();
    virtual void vfpadb0();
    virtual void vfpadb4();
    virtual void vfpadb8();
    virtual void vfpadbc();
    virtual void vfpadc0();
    virtual void vfpadc4();
    virtual void vfpadc8();
    virtual float vf0cc();
    virtual void vfpadd0();
    virtual void vfpadd4();
    virtual void vfpadd8();
    virtual void vfpaddc();
    virtual void vfpade0();
    virtual void vfpade4();
    virtual void vf0e8(V3_SSD *, float, int);
};
struct W_SSD { V3_SSD v; int pad; };
struct Obj2_SSD { char _0[0xe8]; Ent_SSD *me8; };
struct Obj_SSD {
    char _0[0xa]; unsigned short w0a; char _c[8]; unsigned m14; char _18[0x54]; int m6c;
    IV_SSD *GetPosition(IV_SSD *);
    V3_SSD *GetRotation(V3_SSD *);
    void AddFlags(int);
    Obj2_SSD *GetActorControl();
};
struct Rec12_SSD { int a, b; Obj_SSD *id; };
extern Rec12_SSD *g_Recs;
struct NpcMgr_SSD { int GetAI(int); void FreezeNpc(int, int, int); };
extern NpcMgr_SSD *g_Npc;
struct Mgr_SSD { void CastSpell(ElemSlot, int, ElemSlot, int, int, int); };
extern Mgr_SSD *g_MgrX;
Obj_SSD * __fastcall Effect_SpawnSpellObjectToObject(void *, int, ElemSlot, ElemSlot, int, int, int, int);
Obj_SSD * __fastcall Effect_SpawnSpellOnObject(void *, int, ElemSlot, int, int, int, int);
ElemSlot __fastcall Object_CreateByType(int, IV_SSD *, V3_SSD *, int);
int Poof_NewEffectKey_50B980_3();
class Process {
public:
    Process();
    virtual ~Process();
    void SetName(const char *);
    char _p4[0x14];
    int m_18;
    char _body[0xbc];
};
class SpellX : public Process {
public:
    SpellX() {}
    SpellX(int, ElemSlot, ElemSlot, int, int, int);
    virtual ~SpellX();
    virtual void Run(); virtual int vf008(int *); virtual int Load(int *);
    virtual void PostLoad(); virtual void vf014(); virtual void Sleep();
    virtual void Suspend(); virtual void Resume(); virtual void WaitFor(); virtual void MakeWait();
    virtual void Finish();
    virtual void CanRun(); virtual void CheckObjects(); virtual void SetMap(); virtual void AddObject();
    virtual void ClearMap(); virtual void RemoveObject(); virtual void IsOnMap(); virtual void HasObject();
    virtual void SetCurrentMap(); virtual int OnCastAnimEvent(); virtual void OnCastAnimEnd();
    virtual void vf05C(int); virtual void vf060(int);
    unsigned char m_d8; char _d9[3];
    void *m_dc;
    int m_e0;
    int m_e4;
    int m_e8;
    char _ec[4];
    ElemSlot m_f0, m_f4, m_f8;
    char _fc[0x110 - 0xfc];
    void NotifyCaster_5F2710();
    void PlayCastAnimation_5F3250();
};
struct SpellSummonDeamon : public SpellX {
    SpellSummonDeamon(ElemSlot, ElemSlot, int, int, int);
    SpellSummonDeamon();
    virtual ~SpellSummonDeamon();
    virtual void Run();
    virtual int vf008(int *);
    virtual int Load(int *);
    int m_110;
    ElemSlot m_114;
};
#endif
