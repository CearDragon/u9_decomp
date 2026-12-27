/* 652590: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
// Area_651A20 shared header (SpellLight = SpellX-derived spell "C_651A20")
#ifndef AREA_651A20_H
#define AREA_651A20_H
struct Obj_651A20;
struct Rec_651A20 { int a, b; Obj_651A20 *id; };
extern Rec_651A20 *g_Recs_651A20;
extern unsigned g_tick_651A20;
extern char g_str_651A20[];
struct Pt_651A20 {                 // int,int,short position (Point3i)
    int x, y; short z;
    Pt_651A20() {}
    Pt_651A20(const float *);      // 4dcd80
    Pt_651A20 operator-(const Pt_651A20 &o) const { Pt_651A20 r; r.z = z - o.z; r.y = y - o.y; r.x = x - o.x; return r; }
    Pt_651A20 operator+(const Pt_651A20 &o) const { Pt_651A20 r; r.x = x + o.x; r.y = y + o.y; r.z = z + o.z; return r; }
};
struct V3f_651A20 {
    float x, y, z;
    V3f_651A20() {}
    V3f_651A20(const V3f_651A20 &);          // 5b3560
    V3f_651A20(const Pt_651A20 &);           // 5b3580
    void AssignFromPoint(const Pt_651A20 &);             // 5b37f0
    void set(const Pt_651A20 &);             // 5b3580
    void Assign(const V3f_651A20 &);             // 5b37d0
    V3f_651A20 Plus(V3f_651A20 &);            // 5b3840
    float *RotatedBy(V3f_651A20 *, float *);       // 5b4130
};
struct Obj18_651A20 { V3f_651A20 a; V3f_651A20 b; };
struct Hv3_651A20;
struct Quat_651A20 { float q[4]; Quat_651A20 *SetAxisAngle(const Hv3_651A20 &, float); };
struct Obj_651A20 {
    char _p0[0x18];
    V3f_651A20 pos;
    char _p1[0x6c - 0x24];
    int h;
    Pt_651A20 GetPosition();
    Pt_651A20 *GetPosition_4BE730_2(Pt_651A20 *);
    float *GetRotation(float *);
};
struct ElemSlot_651A20 {
    int v;
    ElemSlot_651A20(const ElemSlot_651A20 &);
    void Release(int);
    void AddReference(int);
    void AssertValid();
    int live() { return v != 0 && g_Recs_651A20[v].id != 0; }
    ~ElemSlot_651A20() { Release(v); v = 0; }
};
class Process_651A20 {
public:
    Process_651A20();
    virtual ~Process_651A20();
    char _body[0xd4];
};
class SpellX_651A20 : public Process_651A20 {
public:
    virtual void Run(); virtual void k008(); virtual int k00C(int *); virtual void k010();
    virtual void k014(); virtual void k018(); virtual void k01C(); virtual void k020();
    virtual void k024(); virtual void k028(); virtual void vf02C(); virtual void k030();
    virtual void k034(); virtual void k038(); virtual void k03C(); virtual void k040();
    virtual void k044(); virtual void k048(); virtual void k04C(); virtual void k050();
    virtual void k054(); virtual void k058(); virtual void SaveForMapChange(void *); virtual void RestoreAfterMapChange(void *);
    unsigned m_d8;
    void *m_dc;
    int m_e0, m_e4, m_e8;
    unsigned m_ec;
    ElemSlot_651A20 m_f0, m_f4, m_f8;
    char m_fc[0x110 - 0xfc];
    Obj_651A20 *m_110;
    V3f_651A20 m_114;
    V3f_651A20 m_120;
    unsigned m_12c;
    void NotifyCaster_5F2710();
    char DrainMana();
    char PlayCastAnimation();
};
class Class_651A20 : public SpellX_651A20 {
public:
    Class_651A20();
    virtual void Run();
    virtual void SaveForMapChange(void *);
    virtual void RestoreAfterMapChange(void *);
    void Init_6513A0();
};
struct HObj_651A20;
struct HFlg_651A20 { void SetRotation(struct Quat_651A20 *); };    // 5a62b0
struct HInner_651A20 { HFlg_651A20 *FindElement(void *, int, int); };   // 5a7640
struct HRec_651A20 { HInner_651A20 *GetAppearance(); void __fastcall sref_HINGE(); };       // 4bf7b0
struct Hv3_651A20 { float x, y, z; Hv3_651A20(int, int, int); };   // 5b35d0
struct Ob51_651A20 { void *FindId(const char *); };   // 51bd10
extern Ob51_651A20 *g_ad0f5c_651A20;

Obj_651A20 * __fastcall Effect_SpawnSpellObjectToPoint(int, int, ElemSlot_651A20, V3f_651A20, int, int, int, int);
Obj_651A20 * __fastcall Effect_SpawnSpellOnObject(void *, int, ElemSlot_651A20, int, int, int, int);
void __cdecl F7113E0_651A20(void *);
void *operator new(unsigned);
void operator delete(void *);

#endif
