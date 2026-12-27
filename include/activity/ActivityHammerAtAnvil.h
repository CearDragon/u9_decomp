#ifndef ACTIVITYHAMMERATANVIL_H
#define ACTIVITYHAMMERATANVIL_H
struct Vec3_HA { float x, y, z; };
struct Inner_HA { void UpdatePose(int, int); };
struct Obj_HA { char _0[10]; short w0a; char _c[8]; unsigned char b14; char _15[3];
    void AddFlags(int); void MaskFlags(int); Vec3_HA GetPosition(); Inner_HA *GetAppearance(); };
struct Rec12_HA { int a, b; Obj_HA *id; };
extern Rec12_HA *g_Recs;
struct Slot_HA {
    int v;
    void Release(int);
    int acquire(Obj_HA *);
    void AssertValid();
    int live() { return v != 0 && g_Recs[v].id != 0; }
};
struct Slot3_HA {
    int v;
    Slot3_HA() { v = 0; }
    void Release(int);
    int acquire(int);
    void AssertValid();
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~Slot3_HA() { Release(v); v = 0; }
};
struct L1_HA { char _0[16]; void GetCornerPosition(Vec3_HA *); };
void __fastcall MarkerPolygon_FindFirstInObject(L1_HA *, Obj_HA *, int, int);
class ActivityBase; void __fastcall RestoreIdleAnimation(ActivityBase *);      // 0x402060
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17(int);
Obj_HA * __fastcall Object_FindNearestOfTypeFrom(Obj_HA *, int, int, int, int, Obj_HA *);
extern "C" const char str_HA[];
extern "C" const char rsv1_HA[], rsv2_HA[], rsv3_HA[];
struct Holder_HA {
    unsigned short GetNumber();
    void GetEquippedItem(int, Slot3_HA *);
    void Equip(int, Slot3_HA *, Slot3_HA *);
    int FindOrCreateItemOfType(int);
};
struct HGdummy_HA;
struct HG_HA { void AddByName(int, int, Obj_HA *, const char *, int, int, int); };
extern HG_HA *g_98f2fc_HA;
extern unsigned g_tick_HA;
struct Base_HA {
    Base_HA(int);
    virtual ~Base_HA();
    void SetName_5DDC40(const char *);
    void WalkTo(int, int, float, int);
    char _b[0x14];
    int m18;
    char _c[0xf8 - 0x1c];
    Holder_HA *mf8;
};
class ActivityHammerAtAnvil : public Base_HA {
public:
    ActivityHammerAtAnvil(int);
    virtual ~ActivityHammerAtAnvil();
    virtual void vf004();
    virtual void vf008();
    virtual void vf00C();
    virtual void vf010();
    virtual void vf014();
    virtual void vf018();
    virtual void vf01C();
    virtual void vf020();
    virtual void vf024();
    virtual void vf028();
    virtual void vf02C();
    virtual void vf030();
    virtual void vf034();
    virtual void vf038();
    virtual void vf03C();
    virtual void vf040();
    virtual void vf044();
    virtual void vf048();
    virtual void vf04C();
    virtual void vf050();
    virtual void Perform();
    virtual void WindDown();
    virtual void OnMoveFailed();
    virtual void OnAnimEnd(int);
    virtual void vf064(Vec3_HA, int, float);
    virtual void vf068();
    virtual void vf06C();
    virtual void vf070();
    virtual void vf074();
    int mfc;
    char _d[0x108 - 0x100];
    int m108, m10c;
    char _e[0x130 - 0x110];
    int m130;
    Slot_HA slot;
    int m138, m13c;
    char _f[0x238 - 0x140];
    int m238, m23c;
};
#endif
