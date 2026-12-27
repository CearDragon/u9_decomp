#ifndef ACTIVITYPRAY_H
#define ACTIVITYPRAY_H
struct C_4F3B80 { int get_bit28(void); char _p0[0x6a]; unsigned short w6a; };
struct Vec3_ActivityPray { float x, y, z; };
struct Obj_ActivityPray { Vec3_ActivityPray GetPosition(); };                  // 0x4BE730
struct Rec12_ActivityPray { int a, b; void *id; };
extern Rec12_ActivityPray *g_Recs_ActivityPray;
Obj_ActivityPray *__fastcall Object_FindNearestByLinkFrom(void *, int, int, int, int, int);  // 0x40FDF0
int __fastcall Random_Below(int);
class Base_ActivityPray {
public:
    Base_ActivityPray(int);                                  // 0x4014D0
    virtual ~Base_ActivityPray();                            // 0x401350
    void SetName(const char *);                              // 0x5DDC40
    void TurnToFacePoint(Vec3_ActivityPray, float, float);           // 0x4025F0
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
    virtual void vf054();
    virtual void WindDown();
    virtual void vf05C();
    virtual void OnAnimEnd(int);
    virtual void vf064();
    virtual void vf068();
    virtual void vf06C();
    virtual void vf070();
    virtual void PickPrayer(unsigned int);
    char _b0[0x14];
    int m18;
    char _b[0xf4-0x18];
    C_4F3B80 *mf8;
    int mfc;
    char _c[0x108-0x100];
    int m108, m10c;
    char _d[0x130-0x110];
    int m130;
    char _e[0x238-0x134];
    int m238, m23c;
    float m240;
};
class ActivityPray : public Base_ActivityPray {
public:
    ActivityPray(int);
    virtual void WindDown();
    virtual void OnAnimEnd(int);
    virtual void PickPrayer(unsigned int);
};
#endif
