#pragma once
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    void Release(int);
    int *acquire(int);
    void touch();
    void *obj() { touch(); return (void *)g_Recs[v].id; }
    ~ElemSlot() { Release(v); v = 0; }
};
class C_4BEE30 { public: unsigned short get_cond(); };
struct ItemRec_4FACF0 { char _0[0xa]; unsigned short wa; };
struct Data_4FACF0 { char _0[0x44]; int f44; int f48; char _4c[8]; unsigned short w54; char _56[0x6e]; unsigned int fc4; };
class AI_Base;
struct Node_4FACF0 { char _0[0xc]; Data_4FACF0 *d; char _10[8]; ElemSlot h; char _1c[0xe0]; Node_4FACF0 *next; };
class AI_Base { public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e();
    virtual void v4f(int, float);
    char _4[8];
    Data_4FACF0 *d;
    char _10[8];
    ElemSlot h;
    char _1c[0xe4];
    Node_4FACF0 *f100;
};
struct Ent_4F8D10;
struct Mgr_4F8FB0 { void StartFight(Ent_4F8D10 *, Ent_4F8D10 *); };
struct Rec;
struct Tbl { void CallForHelp(AI_Base *, Rec *); };
int __fastcall Random_Range(int, int);

// ---- O1a_sonnet ----
struct V3_4FF5C0 {
    float x, y, z;
    void Set(float, float, float);          // 0x5B35F0
    float Dot(const V3_4FF5C0 &);           // 0x5B3B70
    void Scale(float);                         // 0x5B3980
};
struct Rot_4FF5C0 {
    float w;
    V3_4FF5C0 v;
    Rot_4FF5C0();
    void SetAxisAngle_Copy2(const V3_4FF5C0 *, float);
};
extern "C" double sin(double);
extern "C" double cos(double);
extern "C" double sqrt(double);
#pragma intrinsic(sin, cos, sqrt)
