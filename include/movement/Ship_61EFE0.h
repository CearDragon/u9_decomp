#ifndef ANON_61EFE0_H
#define ANON_61EFE0_H
// Anon_61EFE0: 00621C00 only (method of an unknown class; caller 0061EFE0)
struct P3_621C00 { int x, y; short z; };
struct V3_621C00 { float x, y, z; V3_621C00() {} V3_621C00(const V3_621C00 &) throw(); V3_621C00(const P3_621C00 &); void Add(const V3_621C00 &); };
struct Quat_621C00 {
    float w; V3_621C00 v;
    Quat_621C00();
    Quat_621C00(int, float);
    Quat_621C00(const Quat_621C00 &o) : w(o.w), v(o.v) {}
    void MultiplyBy(const Quat_621C00 &);
    void ToMatrixTransposed(struct Mat_621C00 *);
};
struct Mat_621C00 { float m[12]; Mat_621C00(); void TransformPointTo(const V3_621C00 *, V3_621C00 *); };
struct Phys_621C00 {
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void v0d4();
    virtual void v0d8();
    virtual void v0dc();
    virtual void v0e0(V3_621C00 *);
    virtual void v0e4();
    virtual void v0e8();
    virtual void v0ec();
    virtual void v0f0();
    virtual void v0f4();
    virtual void v0f8();
    virtual void v0fc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c(V3_621C00 *, int, int);
    virtual void v130(V3_621C00 *);
    virtual void v134();
    virtual void v138();
    virtual void v13c();
    virtual void v140();
    virtual int v144();
    char _4[0xdc - 4]; unsigned fl;
    int bit14() { return ((unsigned char)(fl >> 14)) & 1; }
};
struct Body_621C00 { char _0[0xe8]; Phys_621C00 *e8; };
struct Inner_621C00 { V3_621C00 *GetPosition(); Quat_621C00 *GetRotation(); };
struct Obj_621C00 {
#if U9_VER >= 118    // 1.18 added a member to the body at 0x64
char _0[0x74];
#else
char _0[0x70];
#endif
int m74; };
struct HRec_621C00 { char _0[0xa]; unsigned short w0a; Inner_621C00 *GetAppearance(); Body_621C00 *GetActorControl(); int IsRestingOnObject(); P3_621C00 GetPosition(); };
struct Rec12_621C00 { int a, b; HRec_621C00 *id; };
extern Rec12_621C00 *g_Recs_621C00;
extern int g_1333e80_621C00;
struct ElemSlot_621C00 {
    int v;
    void AssertValid(); Obj_621C00 *GetCollisionBody(); void MoveInstance(V3_621C00 *, Quat_621C00 *, int);
    ElemSlot_621C00(const ElemSlot_621C00 &) throw(); ~ElemSlot_621C00() {}
};
struct Node_621C00 : public ElemSlot_621C00 { char _4[0x34]; Quat_621C00 q38; V3_621C00 v48; Node_621C00 *next; };
class Anon_61EFE0 {
public:
    void MoveRiders();
    void StoreRiderDeckPosition(ElemSlot_621C00, V3_621C00);
    char _0[0xc]; ElemSlot_621C00 m_c; char _10[0x1c]; Node_621C00 *m_2c; char _30[0x64]; float m_94, m_98;
};
#endif
