#ifndef REGION_506550_H
#define REGION_506550_H
// Region_506550: particle effects ("Poof"). Def = effect definition (0x628 bytes), Inst = running effect (0x110 bytes)
extern float g_74b7d0_O3f;                      // -1.0f
struct V3_O3f {
    float x, y, z;
    V3_O3f() {}
    V3_O3f(float a, float b, float c);
    V3_O3f(const V3_O3f &o);
    V3_O3f &Assign(const V3_O3f *o);              // 5B37D0
    V3_O3f diff(const V3_O3f *o);              // 5B3870
    void Add(const V3_O3f *o);                 // 5B38A0
    void Subtract(const V3_O3f *o);                 // 5B38D0
};
struct P3i_O3f { int x, y, z; P3i_O3f(const V3_O3f *); };     // 4DCD80
struct Quat_O3f { float w; V3_O3f v; Quat_O3f(); Quat_O3f &operator=(const Quat_O3f &o) { w = o.w; v.Assign(&o.v); return *this; } };
struct Anim_O3f { char TransitionToAnimation(struct Req_O3f *); };
struct Node_O3f {
    virtual ~Node_O3f();
    char _4[0x98]; int m9c; char _a0[0x24]; unsigned mc4;
    V3_O3f *GetWorldPosition();
    void SetPosition(V3_O3f *);
    void SetRotation(Quat_O3f *);
    void SetScale(V3_O3f *);
    void SetAlpha(int, int);
};
struct Inner_O3f {
    virtual ~Inner_O3f();
    char _4[0x24]; Anim_O3f *m28; char _2c[0x148]; Node_O3f *m174;
    void SetAlpha(int);
    int GetAlpha();
    void MarkDirty();
    void UpdateMatrices();
    void UpdatePose(int, int);
    Node_O3f *DetachElement(Node_O3f *, char);
    Node_O3f *take() { return DetachElement(m174, 1); }
    int AttachElement(Node_O3f *, int, int);
    Node_O3f *RemoveAttachment(int);
};
struct Obj_O3f {
    char _0[0x14]; unsigned char m14;
    Inner_O3f *GetAppearance();
    void AddFlags(int);
    void MaskFlags(int);
    int IsOnScreen();
    void SetScale(V3_O3f *, int);
};
struct Rec_O3f { int a, b; Obj_O3f *id; };
extern Rec_O3f *g_Recs_O3f;                     // 8515D0
struct Slot_O3f {
    int v;
    Slot_O3f() { v = 0; }
    Slot_O3f(const Slot_O3f &);
    ~Slot_O3f() { Release(v); v = 0; }
    void Release(int);                         // 4C3B90
    void AssertValid();                              // 4C4E30
    void Destroy();                             // 4C4210
    void RebuildCollisionBody(int);                            // 4C4F10
    int MoveOrPushTo(P3i_O3f *, float, int);
    void SetType(short);
    void MoveInstance(V3_O3f *, Quat_O3f *, int);
    void SetRotation(Quat_O3f *);
    int go(V3_O3f *p) { P3i_O3f q(p); return MoveOrPushTo(&q, g_74b7d0_O3f, 1); }
    int live() { return v != 0 && g_Recs_O3f[v].id != 0; }
    Obj_O3f *get() { return g_Recs_O3f[v].id; }
    Obj_O3f *obj() { AssertValid(); return g_Recs_O3f[v].id; }
    int ready() { return live() && (obj()->m14 & 0x10); }
    void clear() { Release(v); v = 0; }
};
// by-value slot argument with an inline copy
struct SlotI_O3f { int v; void AddReference(int); void release(int); SlotI_O3f(const Slot_O3f &o) throw() { int t = o.v; v = t; AddReference(t); } SlotI_O3f(const SlotI_O3f &) throw(); ~SlotI_O3f() {} };
struct SlotC_O3f { int v; SlotC_O3f(const Slot_O3f &) throw(); SlotC_O3f(const SlotC_O3f &) throw(); ~SlotC_O3f() {} };
struct Req_O3f { int m0; char _4[0x10]; int m14; char _18[0x40]; Req_O3f(); };
struct Fac_O3f { Inner_O3f *Appearance_Load(short, int); };
extern Fac_O3f *g_84f804_O3f;
struct Cat_O3f { int FindLightOfObject(SlotC_O3f, int, int, int); void RemoveLight(int, int); };
extern Cat_O3f g_8515f0_O3f;
struct Snd_O3f { void f240(int); void DetachObjectSound(SlotI_O3f); void PlayTemplateOnObject(SlotC_O3f, int, char, char); void PlayInterfaceTemplate(int, char, char, int *); };
extern Snd_O3f *g_ad1324_O3f;
struct Game_O3f { char m0; char _1[0x27]; char m28; };
extern Game_O3f *g_993268_O3f;
extern int g_993274_O3f;
extern int g_78dd50_O3f;
extern int g_991a18_O3f;
void __cdecl FUN_007108e0(void *);
struct Path_O3f { int _0; int m4; };            // m4: number of steps
struct Cur_O3f { Path_O3f *m0; int m4; };       // m4: current step
struct Def_O3f;
struct Inst_O3f;
struct Set_O3f {
    Def_O3f *m0; int m4; Def_O3f *m8; Def_O3f *mc;
    Cur_O3f *m10[4]; Cur_O3f *m20[4]; Cur_O3f *m30[4]; Cur_O3f *m40[4];
};
struct Def_O3f {
    Slot_O3f s0;
    int m4; char m8; int mc, m10, m14; char m18, m19; int m1c, m20, m24, m28, m2c, m30; char m34, m35;
    int m38, m3c, m40, m44, m48;
    V3_O3f m4c;
    int m58, m5c, m60, m64; char m68, m69; int m6c, m70, m74, m78, m7c; char m80; int m84, m88; char m8c;
    Quat_O3f q90, qa0; char mb0, mb1; Quat_O3f qb4, qc4;
    char md4; int md8, mdc; char me0; int me4, me8, mec; char mf0, mf1, mf2; int mf4; char mf8, mf9;
    short mfa[10]; int m110[10];
    int m138; char m13c, m13d, m13e, m13f, m140, m141; int m144, m148; char m14c, m14d, m14e;
    Slot_O3f s150; short m154; int m158, m15c; char m160, m161; unsigned char m162, m163, m164; int m168, m16c; char m170, m171;
    int m174; char m178, m179, m17a; unsigned short m17c; int m180, m184, m188, m18c;
    unsigned m190[6];
    char m1a8, m1a9, m1aa, m1ab, m1ac, m1ad, m1ae, m1af;
    char m1b0[0x54]; char m204[0x54]; char m258[0xa4]; char m2fc[0xa4]; char m3a0[0x34]; char m3d4[0x34];
    unsigned char m408; char m409; int m40c[10]; int m434; char _438[0x4c];
    char m484[0x48]; char m4cc[0x54]; char m520[0xf0];
    Def_O3f *m610; Def_O3f *m614; int m618; int m61c; char _620[8];
    Def_O3f();
    int snd() { return m174 != g_78dd50_O3f && m17a; }
};
struct Inst_O3f {
    Set_O3f *m0; int m4; int m8; V3_O3f pos, vel, old, scale; Quat_O3f rot; Quat_O3f q4c;
    int m5c; char m60; int m64; short m68; Slot_O3f s6c; int m70; int m74; int m78; int m7c;
    Inst_O3f *m80; Inst_O3f *m84[10]; int mac; Node_O3f *mb0; Req_O3f *mb4; int mb8; int mbc; char _c0[0x38];
    char mf8; int mfc; Slot_O3f s100; int m104; int m108; char m10c;
    void Effect_ReattachModel();
    void Stop_5147A0(char, char);
    void Restore_516290();
    void Update_513FD0();
    void f50bec0(Cur_O3f *);
};
void __fastcall Effect_ApplyForce(Inst_O3f *, Cur_O3f *);
void __fastcall SetPosition(Inst_O3f *, Cur_O3f *);
Inst_O3f *__fastcall Effect_Create_50BC90(Def_O3f *, Inst_O3f *, int);
struct Pick_O3f { int m0, m4, m8, mc; Pick_O3f(); void GetLocalCornerPosition(V3_O3f *); };
Pick_O3f __fastcall MarkerPolygon_FindFirstInObject(Obj_O3f *, int, int);
struct Row_O3f { short _0, _2, _4; unsigned short m6; char _8[8]; };
extern Row_O3f *g_ae7c7c_O3f;
char __fastcall Object_AttachModelAtMarker(int, Slot_O3f);
struct Fx_O3f { char _0[0x134]; void SetVisible(char); };
struct FxTab_O3f { char _0[0x100]; Fx_O3f *m100; };
struct FxMgr_O3f { char _0[0xbc]; FxTab_O3f *mbc; };
extern FxMgr_O3f *g_850228_O3f;
typedef void (__fastcall *Cb_O3f)(SlotC_O3f, int, int);
extern Cb_O3f g_78f640_O3f[];
void __fastcall CreateAnimationController(Inner_O3f *);
Quat_O3f __fastcall Quaternion_Multiply(Quat_O3f *, Quat_O3f *);
V3_O3f __fastcall Collision_CastSphere(const V3_O3f &, V3_O3f *, float, int);
float __stdcall Poof_RandomFloatInRange_50F6D0_3(float, float);
#endif
