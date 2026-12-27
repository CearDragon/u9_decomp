// scratch/52E060.cpp
struct V_52E060;
struct In_52E060 { V_52E060 *GetPosition(); };
struct Ob_52E060 { In_52E060 *GetAppearance(); };
V_52E060 * In_52E060::GetPosition() { return *(V_52E060 * *)0; }
In_52E060 * Ob_52E060::GetAppearance() { return *(In_52E060 * *)0; }
// scratch/52E1E0.cpp
struct V_52E1E0 {
    float x, y, z;
// real body in a promoted source:     V_52E1E0() {}
    V_52E1E0(const V_52E1E0 &);
    V_52E1E0(float, float, float);
    V_52E1E0 &operator=(const V_52E1E0 &);
    V_52E1E0 operator-(const V_52E1E0 &);
    V_52E1E0 operator/(float);
    void operator+=(const V_52E1E0 &);
};
struct In_52E1E0 { char _0[0xdc]; float fdc; V_52E1E0 *GetPosition(); };
struct Ob_52E1E0 { In_52E1E0 *GetAppearance(); };
struct Hd_52E1E0 { Ob_52E1E0 *Find(); };
struct Bx_52E1E0 { float CastSphereAgainstSelf(V_52E1E0 *, V_52E1E0 *, V_52E1E0 *, float, int); };
struct ES_52E1E0 {
    int v;
    ES_52E1E0(const ES_52E1E0 &o);
    ~ES_52E1E0();
    void AddReference(int);
    void Release(int);
    void AssertValid();
    Bx_52E1E0 *GetCollisionBody();
    Ob_52E1E0 *obj();
};
V_52E1E0::V_52E1E0(const V_52E1E0 &) {}
V_52E1E0::V_52E1E0(float, float, float) {}
V_52E1E0 & V_52E1E0::operator=(const V_52E1E0 &) { return *(V_52E1E0 *)0; }
V_52E1E0 V_52E1E0::operator-(const V_52E1E0 &) { return *(V_52E1E0 *)0; }
V_52E1E0 V_52E1E0::operator/(float) { return *(V_52E1E0 *)0; }
void V_52E1E0::operator+=(const V_52E1E0 &) {}
V_52E1E0 * In_52E1E0::GetPosition() { return *(V_52E1E0 * *)0; }
In_52E1E0 * Ob_52E1E0::GetAppearance() { return *(In_52E1E0 * *)0; }
Ob_52E1E0 * Hd_52E1E0::Find() { return *(Ob_52E1E0 * *)0; }
float Bx_52E1E0::CastSphereAgainstSelf(V_52E1E0 *, V_52E1E0 *, V_52E1E0 *, float, int) { return *(float *)0; }
void ES_52E1E0::AddReference(int) {}
void ES_52E1E0::Release(int) {}
void ES_52E1E0::AssertValid() {}
Bx_52E1E0 * ES_52E1E0::GetCollisionBody() { return *(Bx_52E1E0 * *)0; }
void __fastcall Pathfinder_MoveNpcTo(int, int, V_52E1E0, int) {}
// scratch/52E600.cpp
struct Pi_52E600 { int x, y; short z; Pi_52E600() {} Pi_52E600(const float *); };
struct V_52E600 { float x, y, z; V_52E600(const V_52E600 &); V_52E600(const Pi_52E600 &); void Subtract(const V_52E600 &); float GetLength(); void AssignFromPoint(const Pi_52E600 &); };
struct In_52E600 { V_52E600 *GetPosition(); };
struct Ob_52E600 { char _0[0xa]; unsigned short w0a; char _c[8]; unsigned char b14; Pi_52E600 GetPosition(); In_52E600 *GetAppearance(); };
struct It_52E600 { char _b[0x3c]; int CollectOfTypeSetNear(Ob_52E600 **, int, const Pi_52E600 *, int, const void *, int); };
struct Hd_52E600 { Ob_52E600 *Find(); };
struct Rat_52E600 { virtual char v190(int); };
struct Ev14_52E600 {
    virtual void a00(); virtual void a01(); virtual void a02(); virtual void a03(); virtual void a04(); virtual void a05(); virtual void a06(); virtual void a07(); virtual void a08(); virtual void a09();
    virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19();
    virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29();
    virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39();
    virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49();
    virtual void a50(); virtual void a51(); virtual void a52(); virtual const float *vd4();
};
unsigned short g_tab_52E600[4];
Pi_52E600::Pi_52E600(const float *) {}
V_52E600::V_52E600(const V_52E600 &) {}
V_52E600::V_52E600(const Pi_52E600 &) {}
void V_52E600::Subtract(const V_52E600 &) {}
float V_52E600::GetLength() { return *(float *)0; }
void V_52E600::AssignFromPoint(const Pi_52E600 &) {}
V_52E600 * In_52E600::GetPosition() { return *(V_52E600 * *)0; }
Pi_52E600 Ob_52E600::GetPosition() { return *(Pi_52E600 *)0; }
In_52E600 * Ob_52E600::GetAppearance() { return *(In_52E600 * *)0; }
int It_52E600::CollectOfTypeSetNear(Ob_52E600 **, int, const Pi_52E600 *, int, const void *, int) { return *(int *)0; }
Ob_52E600 * Hd_52E600::Find() { return *(Ob_52E600 * *)0; }
char Rat_52E600::v190(int) { return *(char *)0; }
void Ev14_52E600::a00() {}
void Ev14_52E600::a01() {}
void Ev14_52E600::a02() {}
void Ev14_52E600::a03() {}
void Ev14_52E600::a04() {}
void Ev14_52E600::a05() {}
void Ev14_52E600::a06() {}
void Ev14_52E600::a07() {}
void Ev14_52E600::a08() {}
void Ev14_52E600::a09() {}
void Ev14_52E600::a10() {}
void Ev14_52E600::a11() {}
void Ev14_52E600::a12() {}
void Ev14_52E600::a13() {}
void Ev14_52E600::a14() {}
void Ev14_52E600::a15() {}
void Ev14_52E600::a16() {}
void Ev14_52E600::a17() {}
void Ev14_52E600::a18() {}
void Ev14_52E600::a19() {}
void Ev14_52E600::a20() {}
void Ev14_52E600::a21() {}
void Ev14_52E600::a22() {}
void Ev14_52E600::a23() {}
void Ev14_52E600::a24() {}
void Ev14_52E600::a25() {}
void Ev14_52E600::a26() {}
void Ev14_52E600::a27() {}
void Ev14_52E600::a28() {}
void Ev14_52E600::a29() {}
void Ev14_52E600::a30() {}
void Ev14_52E600::a31() {}
void Ev14_52E600::a32() {}
void Ev14_52E600::a33() {}
void Ev14_52E600::a34() {}
void Ev14_52E600::a35() {}
void Ev14_52E600::a36() {}
void Ev14_52E600::a37() {}
void Ev14_52E600::a38() {}
void Ev14_52E600::a39() {}
void Ev14_52E600::a40() {}
void Ev14_52E600::a41() {}
void Ev14_52E600::a42() {}
void Ev14_52E600::a43() {}
void Ev14_52E600::a44() {}
void Ev14_52E600::a45() {}
void Ev14_52E600::a46() {}
void Ev14_52E600::a47() {}
void Ev14_52E600::a48() {}
void Ev14_52E600::a49() {}
void Ev14_52E600::a50() {}
void Ev14_52E600::a51() {}
void Ev14_52E600::a52() {}
const float * Ev14_52E600::vd4() { return *(const float * *)0; }
int __fastcall ObjectArray_RemoveDeleted(Ob_52E600 **, int) { return *(int *)0; }
char *  __fastcall Path_Build_5DFEC0_7(struct Res_52F5A0 *,char const *,char const *,int) { return 0; }
int  __cdecl sprintf_535B20(char *,char const *,...) { return 0; }
float  __cdecl F714640_535B20(void *) { return 0; }
int  __fastcall Pitch_PercentToHertz_53B5B0_2(char) { return 0; }
int  __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26(int) { return 0; }
void  __cdecl Debug_Print(char const *) {}
