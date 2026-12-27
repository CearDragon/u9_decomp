#ifndef SHRINECLEANSING_H
#define SHRINECLEANSING_H
// ShrineCleansing (vtable 0x7551D0): constructor 0x62E100
struct P3_SHC { int x, y, z; };
struct Obj_SHC {
    char _0[0x14];
    union { unsigned fl14; unsigned char b14; };
    P3_SHC GetPosition();
    unsigned short GetLinkNumber();
    void ReleaseCollisionBody();
};
struct Rec12_SHC { int a, b; Obj_SHC *id; };
extern Rec12_SHC *g_Recs_SHC;
struct Slot_SHC {
    int v;
    Slot_SHC() { v = 0; }                            // out of line 0x410080 (array constructor)
    void Release(int);                               // 0x4C3B90
    int acquire(Obj_SHC *);                          // 0x4C3910
    void AssertValid();                                    // 0x4C4E30
    ~Slot_SHC() { Release(v); v = 0; }               // 0x401DE0
    Obj_SHC *obj() { AssertValid(); return g_Recs_SHC[v].id; }
    void set(Obj_SHC *o) { Release(v); v = acquire(o); }
};
struct Map_SHC;
struct Av_SHC { char _0[0xcc]; Map_SHC *map; };
extern Av_SHC *g_Av_SHC;
struct Iter_SHC {
    char _0[0x3c];
    int CollectOfTypeNearInMap(Obj_SHC **, int, Map_SHC *, const P3_SHC &, int, int, unsigned);   // 0x4C23F0
};
int __fastcall ObjectArray_RemoveDeleted(Obj_SHC **, int);
Obj_SHC *__fastcall Map_FindByClassAndLinkNear(Map_SHC *, unsigned, unsigned, const P3_SHC &, int);
extern "C" const char s_ShrineCleansing_SHC[];
class Process_SHC {
public:
    Process_SHC();                                   // 0x585560
    virtual ~Process_SHC();                          // 0x585600
    virtual void Run() {}
    virtual void vf008() {} virtual void vf00C() {} virtual void vf010() {} virtual void vf014() {}
    virtual void vf018() {} virtual void vf01C() {} virtual void vf020() {} virtual void vf024() {}
    virtual void vf028() {} virtual void vf02C() {} virtual void vf030() {} virtual void vf034() {}
    virtual void vf038() {} virtual void vf03C() {} virtual void vf040() {} virtual void vf044() {}
    virtual void vf048() {} virtual void vf04C() {} virtual void vf050() {}
    void SetName(const char *);                      // 0x5DDC40
    void SetRunMask(int);                                // 0x5DDCE0
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
};
class ShrineCleansing : public Process_SHC {
public:
    ShrineCleansing(Obj_SHC *shrine);
    virtual ~ShrineCleansing();
    virtual void Run();
    int m_d8;
    Slot_SHC m_dc;
    Slot_SHC m_e0, m_e4, m_e8, m_ec, m_f0, m_f4;
    Slot_SHC m_f8[8];
    char _118[0x128 - 0x118];
    int m_128;
    int m_12c, m_130;
    char _134[0x144 - 0x134];
    int m_144;
    int m_148;
    int m_14c;
    int m_150;
    char _154[0x608 - 0x154];
    int m_608;
    char _60c[0x618 - 0x60c];
};
#endif
