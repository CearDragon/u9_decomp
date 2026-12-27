// D4a: small models shared by the D4a files (unused functions 5EC6E0-624A80)
#pragma once
struct Obj_D4a;
struct Rec_D4a { int a, b; Obj_D4a *p; };
extern Rec_D4a *g_Recs_D4a;            // 8515D0
struct Slot_D4a {
    int v;
    Slot_D4a() { v = 0; }
    Slot_D4a(const Slot_D4a &);        // 408870
    Slot_D4a(const Slot_D4a &o, int) { int t = o.v; v = t; AddReference(t); }
    void Release(int);                 // 4C3B90
    void AddReference(int);                   // 4C60A0
    void AssertValid();                      // 4C4E30
    void Destroy();                     // 4C4210
    int live() { return v != 0 && g_Recs_D4a[v].p != 0; }
    Obj_D4a *obj() { AssertValid(); return g_Recs_D4a[v].p; }
    Slot_D4a &operator=(const Slot_D4a &o) { Release(v); v = o.v; AddReference(o.v); return *this; }
    ~Slot_D4a() { Release(v); v = 0; }
};
struct P3_D4a;
struct V3_D4a {
    float x, y, z;
    V3_D4a() {}
    V3_D4a(float, float, float);       // 5B35B0
    V3_D4a(const V3_D4a &);
    V3_D4a &operator=(const V3_D4a &); // 5B37D0
    V3_D4a operator-(const V3_D4a &);  // 5B3870
    V3_D4a cross(const V3_D4a &);      // 5B3B10
    float GetLength();                       // 5B3BA0
    void Normalize();                       // 5B3630
    void Scale(float);                 // 5B3980
};
struct P3_D4a { int x, y; short z; P3_D4a(const V3_D4a &); };   // 4DCD80
struct Body_D4a {
    char _0[0xe4]; V3_D4a mn, mx;
    V3_D4a *GetScale(); V3_D4a &GetWorldCenter(); void UpdatePose(int, int);
};
struct Anim_D4a;
struct Obj_D4a {
    char _0[0xa]; unsigned short t; char _c[8]; unsigned fl; char _18[0x40]; Obj_D4a *m58;
    Body_D4a *GetAppearance();                  // 4BF7B0
    Anim_D4a *anim();                  // 4BF800
    void SetProperty(int, int);
    void LinkToAllCells();
    void WakePhysics();
    float GetWeight();
    void ApplyImpulse(const V3_D4a &, const V3_D4a &);
    void clrf(int);                    // 4BEB00
};
struct Node_D4a { virtual ~Node_D4a(); int m4, m8; char *mc; };
struct List_D4a { virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc(); virtual void v10(); virtual void v14(Node_D4a *);
    Node_D4a *First(); Node_D4a *cur(); };   // 5E4270 5E4280
struct NpcRec_D4a { char _0[0x13c]; Obj_D4a *GetObject_4F1D90(); short GetNumber(); };
extern NpcRec_D4a *g_Npcs_D4a;         // 98F31C
struct Cam_D4a { char _0[0x20]; Obj_D4a *m20; };
struct Av_D4a { char _0[0xcc]; Cam_D4a *mcc; };
extern Av_D4a *g_Av_D4a;               // 850228
void operator delete(void *);
