#pragma once
struct V3_636630 {
    union { float x; int ix; }; union { float y; int iy; }; union { float z; int iz; };
    V3_636630() {}
    V3_636630(const V3_636630 &);
    V3_636630 &operator=(const V3_636630 &o) { ix = o.ix; iy = o.iy; iz = o.iz; return *this; }
    void AssignFromPoint(const V3_636630 &);
    };
/* Area_636630: AvatarProximityProcess (636630), GlobePedestalProcess (636CC0) */
struct L3_636CC0 { int x, y; short z; L3_636CC0() {} L3_636CC0(const float *); L3_636CC0 *Set(const float *); };
struct V3f_637130 { float x, y, z; V3f_637130(const L3_636CC0 &); float len(); void sc(float); void add(V3f_637130 *); };
struct I3_637130 { int x, y, z; I3_637130(int, int, int); };
struct List_637130;
struct Map_637130;
struct P3_636330 { int x, y; short z; P3_636330() {} };
struct F3_636330 { float x, y, z; F3_636330() {} F3_636330(const P3_636330 &); void AssignFromPoint(const P3_636330 &); void cv(const P3_636330 &); };   // 0x5B3580, 0x5B37F0
struct F3_637130;
struct L3_637130 { int x, y, z; };                      // plain copy of a position
struct P3_637130 { int x, y; short z; P3_637130() {} P3_637130(int a, int b, short c) { x = a; y = b; z = c; } P3_637130(const F3_637130 &);   // 0x4DCD80
    P3_637130 &operator-=(const P3_637130 &o) { x -= o.x; y -= o.y; z -= o.z; return *this; } };
inline P3_637130 operator-(const P3_637130 &a, const P3_637130 &b) { return P3_637130(a.x - b.x, a.y - b.y, a.z - b.z); }
struct F3_637130 { float x, y, z; F3_637130() {} F3_637130(const P3_637130 &); void cv(const P3_637130 &); float GetLength(); void Scale(float); void Add(const F3_637130 &); };   // 0x5B3580, 0x5B3BA0, 0x5B3980, 0x5B38A0
struct Hnd_636630 { void UpdatePose(int, int); };
struct Obj_636630 {
    char _0[0xa];
    unsigned short s0a;
    char _c[8];
    unsigned f14;
    void AddFlags(int);          // 0x4BEAE0 set flag bits
    void MaskFlags(int);      // clear flag bits
    V3_636630 GetPosition();
    L3_636CC0 GetPosition_4BE730();
    L3_636CC0 *GetPosition_4BE730_2(L3_636CC0 *);
    P3_636330 *GetPosition_4BE730_3(P3_636330 *);
    P3_637130 *GetPosition_4BE730_4(P3_637130 *);
    P3_636330 f4be730r();
    unsigned short GetLinkNumber();
    unsigned short Object_GetType();
    void StopSound();
    void PlaySoundByName(const char *, const char *, int);
    Hnd_636630 *GetAppearance();
};
struct Rec12_636630 { int a, b; Obj_636630 *id; };
extern Rec12_636630 *g_Recs_636630;
struct Trig_636630 { void Trigger_RunScript(Obj_636630 *, int, int); };   // 0x54F850
extern Trig_636630 *g_Trig_636630;
struct ElemSlot_636630 {
    int v;
    ElemSlot_636630() { v = 0; }
    ElemSlot_636630(const ElemSlot_636630 &);
    int acquire(Obj_636630 *);
    Obj_636630 *Get();
    void tele(const L3_636CC0 *, int);
    void tele2(const P3_637130 &, int);
    void set(Obj_636630 *o) { Release(v); v = acquire(o); }
    int live() { return v != 0 && g_Recs_636630[v].id != 0; }
    void AssertValid();
    unsigned GetProperty(int);
    void Release(int);
    ~ElemSlot_636630() { Release(v); v = 0; }
    void Usecode_TriggerProximitySensor();
    Obj_636630 *obj() { AssertValid(); return g_Recs_636630[v].id; }
    Obj_636630 *peek() { return g_Recs_636630[v].id; }
    void clr() { Release(v); v = 0; }
};
struct List_637130 { int CreateTrail(int, int, int); void AddImageOfTypeAtObject(int, ElemSlot_636630, int, const I3_637130 &, int, int); };
extern List_637130 *g_List_637130;
struct Mgr_637130 { char _0[0xcc]; Map_637130 *mcc; };
extern Mgr_637130 *g_Mgr_637130;
struct Iter_637130 { char b[0x3c]; int CollectByLinkNearInMap(Obj_636630 **, int, Map_637130 *, L3_636CC0 *, int, unsigned); };
int __fastcall ObjectArray_RemoveConcealed(Obj_636630 **, int);
int __fastcall Game_IsItemDragged(Obj_636630 *);
int __fastcall Map_IsLineClearInt(L3_636CC0 *, L3_636CC0 *, int *, unsigned *);
extern "C" const char str_MagicSounds_637130[];
extern "C" const char str_Attack5_637130[];
struct Out_636630 { int idx; int _4[3]; float *GetCornerPosition(const L3_636CC0 *); F3_637130 *GetCornerPosition_4AE7C0(F3_637130 *); };
void __fastcall MarkerPolygon_FindFirstInObject(Out_636630 *, Obj_636630 *, int, int);
extern unsigned g_tick_636630;
struct Npc_636630 { char _0[0x5c]; V3_636630 pos; Obj_636630 *GetObject_4F1D90(); };
extern Npc_636630 *g_Npc_636630;
int __fastcall Map_IsRegionLoaded_4B2100(int, int);
extern "C" const char str_Avatar_636630[];
extern "C" const char str_Globe_636630[];
struct Base_636630 {
    Base_636630(int *);
    virtual ~Base_636630();
    virtual void Run();
    virtual int vf008(int *);
    virtual int vf00C(int *);
    virtual int vf010(); virtual void vf014(); virtual int vf018(); virtual int vf01C();
    virtual int vf020(); virtual int vf024(); virtual int vf028(); virtual int vf02C();
    virtual int vf030(); virtual int vf034(); virtual int vf038(); virtual int vf03C(unsigned);
    virtual int vf040(); virtual int vf044(); virtual int vf048(); virtual int vf04C();
    virtual int vf050();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
    ElemSlot_636630 mD8;
    char _dc[0x170 - 0xdc];
};
class Avatar_636630 : public Base_636630 {
public:
    Avatar_636630(int *p) : Base_636630(p) {
        SetName(str_Avatar_636630);
        m18 = 0x50;
        SetRunMask(0x3f);
        Init();
    }
    virtual ~Avatar_636630();
    virtual void Run();
    virtual void Init();
    float m170, m174;
    int m178;
    V3_636630 m17c;
    int m188, m18c;
    unsigned m190;
    int m194;
};
struct Spawner_636B90 { char _0[0xc]; int m0c; void Usecode_ProximitySensorAppear(); };
void *operator new(unsigned);
class Globe_636CC0 : public Base_636630 {
public:
    Globe_636CC0(int *);
    virtual ~Globe_636CC0();
    virtual void Run();
    virtual void Init();
    unsigned m170;
    ElemSlot_636630 m174;
    L3_636CC0 m178;
    L3_636CC0 m184;
    float m190;
    int m194;
};
