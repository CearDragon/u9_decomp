/* 658060 658BD0 658BE0: unused usecode actions (open a container or door with a key, smash a container); written by run D4f */
#pragma once
#include "usecode/Usecode_65ADC0.h"
struct Obj58_D4f : Obj_659CF0 {
    unsigned short GetLinkNumber();
    Obj58_D4f *FindContainedByClassAndLink(int, unsigned short);
    void MaskFlags(int);
    struct Qd58_D4f *GetRotation(struct Qd58_D4f *);
    struct V58_D4f *GetScale();
    void SetScale(struct V58_D4f *, int);
};
#define OBJ58_D4f(s) ((Obj58_D4f *)g_Recs_659CF0[(s).v].id)
struct Proc58_D4f { int get18(); };
Proc58_D4f *__fastcall Process_FindFirstByObject(Obj_659CF0 *, int);
Proc58_D4f *__fastcall Process_FindNextByObject(Obj_659CF0 *, int);
struct Tpl58_D4f { void Trigger_RunScript(Obj_659CF0 *, int, int); };
extern Tpl58_D4f *g_Tpl_D4f;                   // 0xAE7C6C
struct Rr58_D4f { void RefreshContainerGumps(); };
struct Mgr58_D4f { Rr58_D4f *GetRoot(); };
extern Mgr58_D4f *g_Mgr_D4f;                   // 0x13259C4
extern char s_UseContainer_D4f[];
extern char s_Unlocked_D4f[];
extern char s_Locked_D4f[];
void __fastcall Subtitle_ShowReplacing(Obj_659CF0 *, int, const char *, int, int);
struct UBase_D4f {
    UBase_D4f(void *);                         // 0x65D240
    virtual ~UBase_D4f();                      // 0x5EBFF0
    virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30();
    virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40();
    virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    void SetName(const char *);                // 0x5DDC40
    char _04[0x14];
    int m18;
    char _1c[0x188 - 0x1c];
};
struct UCP_D4f : UBase_D4f {
    UCP_D4f(void *s, unsigned char c, int n) : UBase_D4f(s) {
        SetName(s_UseContainer_D4f);
        m18 = 2;
        b188 = c;
        i18c = n;
        Init();
    }
    virtual ~UCP_D4f();
    virtual void Init();                      // 0x658660
    unsigned char b188;
    int i18c;
};
struct SL58_D4f : ES_659CF0 { Obj58_D4f *obj() { AssertValid(); return OBJ58_D4f(*this); } };
struct UAct58_D4f {
    SL58_D4f s;
    ES_659CF0 p4;
    int p8;
    int m0c;
    unsigned m10;
    void Destroy();                             // 0x4C4210
    void Usecode_UseContainer();
    void Usecode_BreakContainer();
};
void f658bd0_D4f();
struct K58_D4f : ES_659CF0 { void Destroy(); };
/* 658BE0 */
struct V58_D4f {
    float x, y, z;
    V58_D4f() {}
    V58_D4f(const V58_D4f &);                  // 0x5B3560
    V58_D4f(float, float, float);              // 0x5B35B0
    V58_D4f(const V58_D4f *);                  // 0x5B37D0
    void Assign(const V58_D4f *);                  // 0x5B37D0
    void AssignFromPoint(const V58_D4f &);                 // 0x5B37F0
    V58_D4f RotatedBy(const struct Qd58_D4f *);      // 0x5B4130
    V58_D4f Plus(const V58_D4f &);              // 0x5B3840
    float GetLength();                               // 0x5B3BA0
};
struct Qd58_D4f { float w, x, y, z; };
// The three unused floats make no code; they use up the inline budget, so that 658BE0 calls the first 20 slot assignments and inlines the last 5.
struct P58_D4f {
    int x, y; short z;
    P58_D4f(const V58_D4f *a) { float fx = a->x, fy = a->y, fz = a->z; *this = (const float *)a; }
    P58_D4f &operator=(const float *);         // 0x4DCD80
};
struct S58_D4f {
    int v;
    S58_D4f() { v = 0; }                       // 0x410080
    S58_D4f(const S58_D4f &);                  // 0x408870
    ~S58_D4f() { Release(v); v = 0; }          // 0x401DE0
    S58_D4f &ObjectRef_Assign(const S58_D4f &o) { Release(v); v = o.v; AddReference(v); return *this; }   // 0x5F5460
    S58_D4f &operator=(const S58_D4f &o) { return ObjectRef_Assign(o); }                           // as Slot_5F4480
    void Release(int);
    void AddReference(int);
    void AssertValid();
    int live() { return v != 0 && g_Recs_659CF0[v].id != 0; }
    Obj58_D4f *obj() { AssertValid(); return OBJ58_D4f(*this); }
};
S58_D4f __fastcall Object_CreateByType(int, P58_D4f *, Qd58_D4f *, int);
struct Last58_D4f { V58_D4f pos; unsigned t; };
extern V58_D4f g_brkPos_D4f;                   // 0x83D3D0
extern unsigned g_brkTime_D4f;                 // 0x83D3DC
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
struct Lk58_D4f { int FindByName(const char *, int *); };
struct Snd58_D4f { void PlayObjectSound(S58_D4f, int, int); };
extern Lk58_D4f *g_lk_D4f;                     // 0xAD1310
extern Snd58_D4f *g_snd_D4f;                   // 0xAD1324
extern char s_Destroy_D4f[];
void __fastcall Physics_PushArea(V58_D4f, int, unsigned char, float);
