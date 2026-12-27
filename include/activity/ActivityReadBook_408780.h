#ifndef ACTIVITYREADBOOK_H
#define ACTIVITYREADBOOK_H
struct Vec3_ReadBook {
    float x, y, z;
    Vec3_ReadBook() {}
    Vec3_ReadBook(const Vec3_ReadBook &) throw();
    ~Vec3_ReadBook() {}
};
struct Obj_ReadBook {
    char _0[4];
    Vec3_ReadBook *GetPosition(Vec3_ReadBook *) throw();
    void AddFlags(int);
    void MaskFlags(int);
};
struct Rec12_SpellDay { int a, b; Obj_ReadBook *id; };
extern Rec12_SpellDay *g_Recs;
struct Slot_ReadBook {
    int v;
    Slot_ReadBook() {}
    Slot_ReadBook(const Slot_ReadBook &) throw();
    ~Slot_ReadBook() {}
    void Release(int);
    int acquire(Obj_ReadBook *);
    void AssertValid();
    void snd(int, int);
    Obj_ReadBook *Get() throw();
    Obj_ReadBook *obj();
    int live() { return v != 0 && g_Recs[v].id != 0; }
};
int __fastcall Anim_GetPutAnim(Slot_ReadBook, Vec3_ReadBook) throw();
extern "C" const char str_ReadBook[];
extern "C" const char str2_ReadBook[];
Obj_ReadBook * __fastcall Object_FindRandomOfTypes(Slot_ReadBook, const char *, int, int, int, int);
struct Base_ReadBook {
    Base_ReadBook(int);
    virtual ~Base_ReadBook();
    void SetName_5DDC40(const char *);
    void Terminate();
    char _b[0x14];
    int m18;
    char _c[0xfc - 0x1c];
    Slot_ReadBook mfc;
    char _d[0x108 - 0x100];
    int m108, m10c;
    char _e[0x130 - 0x110];
    int m130;
    Slot_ReadBook slot;
};
class ActivityReadBook : public Base_ReadBook {
public:
    ActivityReadBook(int);
    virtual ~ActivityReadBook();
    virtual void vf004();
    virtual void vf008();
    virtual void vf00C();
    virtual void vf010();
    virtual void Terminate();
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
    virtual void vf064();
    virtual void vf068();
    virtual void vf06C();
    virtual void vf070() throw();
    int m138, m13c, m140, m144;
    char _f[0x238 - 0x148];
    int m238, m23c;
};
#endif
