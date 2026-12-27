struct V3_N2f { float x, y, z; V3_N2f() {} V3_N2f(const V3_N2f &o); };
struct O56_N2f;
V3_N2f::V3_N2f(const V3_N2f &o) {}
int __fastcall Triangle_GetHeightInCylinder(V3_N2f *, O56_N2f *, int, int, float *, float *, float *, V3_N2f *) { return 0; }
extern const char s7947b0_57CCB0[]; const char s7947b0_57CCB0[] = "Invalid movement";
struct Rec12_57B380; Rec12_57B380 *g_Recs_57B380;
struct Q_N2f; struct V3q_N2f { float x, y, z; V3q_N2f &operator=(const V3q_N2f &o); };
struct Q_N2f {
    float s;
    V3q_N2f v;
    Q_N2f();
    Q_N2f(int axis, float angle);
    void MultiplyBy(const Q_N2f &o);
    unsigned char EqualsRounded(const Q_N2f &o);
};
struct H_N2f { void SetRotation(Q_N2f *q); };
struct O_N2f {
    char _p[0x14];
    unsigned char fl14;
    H_N2f *GetAppearance();
    Q_N2f GetRotation();
};
struct Es_N2f { int v; void AssertValid(); void RotateTo(Q_N2f *q, int n); };
V3q_N2f &V3q_N2f::operator=(const V3q_N2f &o) { return *this; }
Q_N2f::Q_N2f() {}
Q_N2f::Q_N2f(int, float) {}
void Q_N2f::MultiplyBy(const Q_N2f &) {}
unsigned char Q_N2f::EqualsRounded(const Q_N2f &) { return 0; }
void H_N2f::SetRotation(Q_N2f *) {}
H_N2f *O_N2f::GetAppearance() { return 0; }
Q_N2f O_N2f::GetRotation() { return Q_N2f(); }
void Es_N2f::AssertValid() {}
void Es_N2f::RotateTo(Q_N2f *, int) {}
void __fastcall Quat_FromSurfaceNormal(V3q_N2f *, Q_N2f *) {}
Q_N2f __fastcall Quaternion_Multiply(const Q_N2f &a, const Q_N2f &) { return a; }
Q_N2f __fastcall Quaternion_Slerp(const Q_N2f &a, const Q_N2f &, float) { return a; }
struct Tab16_N2d { int _0; unsigned short w4; unsigned short _6; int _8, _c; };
struct ElemSlot_N2d {
    int v;
    ElemSlot_N2d() {}
    ElemSlot_N2d(const ElemSlot_N2d &o);
    ~ElemSlot_N2d() { Release(v); v = 0; }
    void Release(int);
    int *acquire(int);
    void AddReference(int);
    void AssertValid();
    void snd(int, int);

};
struct V3_N2d;
struct Pt_N2d { int x, y, z; };
struct V3_N2d {
    float x, y, z;
    V3_N2d() {}
    V3_N2d(const Pt_N2d &);
    V3_N2d(float, float, float);
    V3_N2d &operator=(const V3_N2d &);
};
struct P3_N2d { int a, b, c; void set(const V3_N2d *); };
struct Q_N2d { float s; V3_N2d v; Q_N2d(); float GetYaw(); };
struct H_N2d { char _p[0xd4]; float fd4; float fd8; };
struct N_N2d { int _0; char name[4]; };
struct O_N2d {
    char _p0[0xa];
    unsigned short wa;
    char _pc[8];
    unsigned char fl14;
    Q_N2d GetRotation();
    Pt_N2d GetPosition();
    H_N2d *GetAppearance();
    N_N2d *GetNpcRecord_4BF6A0();
    void AddFlags(int);
    void SetScale(const V3_N2d &, int);
};
ElemSlot_N2d __fastcall Object_CreateByType(int, P3_N2d *, Q_N2d *, int);
struct Base_N2d {
    char _p[0xd8];
    char *GetName_5DDC60();
    void SetName(const char *);
};
Tab16_N2d *g_Tab16_N2d;
char g_Name_N2d[1];
char g_Fmt_N2d[1];
void ElemSlot_N2d::Release(int) {}
int *ElemSlot_N2d::acquire(int) { return 0; }
void ElemSlot_N2d::AddReference(int) {}
void ElemSlot_N2d::AssertValid() {}
void ElemSlot_N2d::snd(int, int) {}
ElemSlot_N2d::ElemSlot_N2d(const ElemSlot_N2d &) {}
V3_N2d::V3_N2d(const Pt_N2d &) {}
V3_N2d::V3_N2d(float, float, float) {}
V3_N2d &V3_N2d::operator=(const V3_N2d &) { return *this; }
void P3_N2d::set(const V3_N2d *) {}
Q_N2d::Q_N2d() {}
float Q_N2d::GetYaw() { return 0; }
Q_N2d O_N2d::GetRotation() { return Q_N2d(); }
Pt_N2d O_N2d::GetPosition() { Pt_N2d p; return p; }
H_N2d *O_N2d::GetAppearance() { return 0; }
N_N2d *O_N2d::GetNpcRecord_4BF6A0() { return 0; }
void O_N2d::AddFlags(int) {}
void O_N2d::SetScale(const V3_N2d &, int) {}
ElemSlot_N2d __fastcall Object_CreateByType(int, P3_N2d *, Q_N2d *, int) { return ElemSlot_N2d(); }
char *Base_N2d::GetName_5DDC60() { return 0; }
void Base_N2d::SetName(const char *) {}
// linkfix: unresolved, placeholder
int __cdecl Debug_Print(char const *) { return *(int *)0; }
