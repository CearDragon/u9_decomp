#ifndef O10I_4B6F70_H
#define O10I_4B6F70_H
struct Rec12_O10iB { int a, b; struct Obj_O10iB *id; };
extern Rec12_O10iB *g_Recs_O10iB;
struct Pos_O10iB { int x, y; short z; };
struct V3_O10iB {
    float x, y, z;
    V3_O10iB() {}
    V3_O10iB(const Pos_O10iB &);
    V3_O10iB(float, float, float);
    V3_O10iB &operator=(const V3_O10iB &);
    V3_O10iB &operator=(const Pos_O10iB &);
    void Set(float, float, float);
};
struct P3_O10iB { int x, y, z; P3_O10iB(const V3_O10iB &); };
struct Npc_O10iB { char _0[0xdc]; float fdc; V3_O10iB *GetWorldCenter(); };
struct Obj_O10iB {
    char _0[0x14]; unsigned f14;
    Pos_O10iB GetPosition();
    V3_O10iB GetWorldCenter();
    V3_O10iB GetBodyCenter();
    Npc_O10iB *GetAppearance();
    int IsOnScreen();
    void SetScale(const V3_O10iB &, int);
    void PlaySoundByName(const char *, const char *, int);
};
struct Slot_O10iB {
    int v;
    Slot_O10iB() { v = 0; }
    ~Slot_O10iB() { Release(v); v = 0; }
    void Release(int);
    void AddReference(int);
    void AssertValid();
    void Destroy();
    int getprop(int);
    int live() { return v != 0 && g_Recs_O10iB[v].id != 0; }
    Obj_O10iB *obj() { AssertValid(); return g_Recs_O10iB[v].id; }
    void operator=(const Slot_O10iB &o) { Release(v); v = o.v; AddReference(v); }
};
struct Av_O10iB { Obj_O10iB *Avatar_GetObject(); };
extern Av_O10iB *g_Av_O10iB;
extern unsigned g_dt_O10iB;
extern char g_sAttack_O10iB[], g_sAppear_O10iB[];
Slot_O10iB __fastcall Object_CreateAt(int, const P3_O10iB &, int);
int __fastcall Map_IsLineClear(V3_O10iB *, V3_O10iB *, Obj_O10iB **, unsigned *);
struct Mark_O10iB {
    Slot_O10iB m0, m4;
    int m8;
    unsigned mc;
    float m10;
    unsigned m14, m18;
    int m1c;
    Mark_O10iB *next;
    ~Mark_O10iB() { if (m4.v != 0 && g_Recs_O10iB[m4.v].id != 0) m4.Destroy(); }
};
struct Marks_O10iB {
    Mark_O10iB *head;
    unsigned m4, m8;
    void Update_4B6F70();
};
#endif
