#ifndef SPELLDOUSE_H
#define SPELLDOUSE_H
struct ElemSlot {
    int v;
    void Release(int); void AddReference(int); void Destroy(); void touch(); int *acquire(int);
    int live();
    void set(int id);
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    ~ElemSlot() { Release(v); v = 0; }
};
struct V3_SpellDouse {
    float x, y, z;
    V3_SpellDouse() {}
    V3_SpellDouse(const V3_SpellDouse &);
    void Vector3(const V3_SpellDouse &);
};
struct Obj_ActivityBeg { char _0[0xa]; unsigned short w0a; V3_SpellDouse GetPosition(); };
struct Rec12_ActivityBeg { int a, b; Obj_ActivityBeg *id; };
extern Rec12_ActivityBeg *g_Recs;
inline int ElemSlot::live() { return v != 0 && g_Recs[v].id != 0; }
inline void ElemSlot::set(int id) { Release(v); v = (int)acquire(id); }
struct P3i_SpellDouse { int x, y; short z; P3i_SpellDouse(const V3_SpellDouse &); };
struct Find_645160 { int w[25]; int FirstNear(const P3i_SpellDouse &, int, int, int); int NextNear(); };
struct Rec16 { char _0[4]; unsigned short w4; char _6[10]; void Usecode_SendEvent(int, Obj_ActivityBeg *, int, int, int); };
extern Rec16 *g_Recs16;
struct Obj_SpellDouse { char _0[0x6c]; int m6c; };
extern "C" Obj_SpellDouse *__fastcall Spell_5f59d0(void *, int, ElemSlot, ElemSlot, int, int, int, int);
void __fastcall Damage_Area(int, V3_SpellDouse, int, int, ElemSlot, int, int);
class Process {
public:
    Process();
    virtual ~Process();
    char _p4[0x14];
    int m_18;
    char _body[0xbc];
};
class Spell : public Process {
public:
    Spell() {}
    virtual ~Spell();
    virtual void Run(); virtual int vf008(int *); virtual int Load(int *);
    virtual void PostLoad(); virtual void vf014(); virtual void Sleep();
    virtual void Suspend(); virtual void Resume(); virtual void WaitFor(); virtual void MakeWait();
    virtual void Finish();
    virtual void CanRun(); virtual void CheckObjects(); virtual void SetMap(); virtual void AddObject();
    virtual void ClearMap(); virtual void RemoveObject(); virtual void IsOnMap(); virtual void HasObject();
    virtual void SetCurrentMap(); virtual void OnCastAnimEvent(int, int); virtual void OnCastAnimEnd(int);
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
    char PlayCastAnimation_5F3250();
};
struct SpellDouse : public Spell {
    virtual void Run();
    virtual void OnCastAnimEvent(int, int);
    virtual void OnCastAnimEnd(int);
};
#endif
