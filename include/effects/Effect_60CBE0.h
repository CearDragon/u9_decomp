#ifndef O16A_60CBE0_H
#define O16A_60CBE0_H
// 0x60CBE0 Effect_Factory (and 0x5F5CB0): types of the effect code. Field names = offsets. Relatives: O8a_50C560.h,
// Area_509700.h (50B9B0, 50BB10), Area_5088B0.h (50BE90), Area_60A711.h (the callers).
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct V3_O16a {
    float x, y, z;
    V3_O16a() {}
    V3_O16a(int a, int b, int c);                       // 5B35D0
    V3_O16a(float a, float b, float c);                 // 5B35B0
    V3_O16a(const V3_O16a &o);                          // 5B3560
    V3_O16a &operator=(const V3_O16a &o);               // 5B37D0
    V3_O16a operator-(const V3_O16a &o) const;          // 5B3870
    V3_O16a &Scale_5B3980(float k);
    float len() const { return (float)sqrt(x * x + y * y + z * z); }
};
struct Quat_O16a { float w; V3_O16a v; void SetAxisAngle_Copy2(const V3_O16a &axis, float ang);  /* implicit operator=: 4FFFC0 when called */ };
struct Rgb_O16a { unsigned char r, g, b; };
template <class T> struct Track_O16a { unsigned char n; T v[10]; int at[10]; };
struct Node_O16a { const V3_O16a &GetWorldPosition(); };
struct Inner_O16a {
    char _0[0xc8]; float mc8, mcc; char _d0[0x74]; V3_O16a m144;
    Node_O16a *FindElement(int, int, int);
    void UpdateMatrices();
};
struct Obj_O16a {
    char _0[0xa]; unsigned short ma; char _c[8]; unsigned char m14;
    V3_O16a &GetScale();                                 // scale
    Inner_O16a *GetAppearance();
    short GetAppearanceNumber();
    Quat_O16a GetRotation();
};
struct Rec_O16a { int a, b; Obj_O16a *id; };
extern Rec_O16a *g_8515d0;
struct Slot_O16a {
    int v;
    Slot_O16a() { v = 0; }
    Slot_O16a(const Slot_O16a &);                       // 408870
    ~Slot_O16a() { Release_4C3B90(v); v = 0; }                 // out of line: 401DE0
    Slot_O16a &operator=(const Slot_O16a &);            // 5F5460
    void Release_4C3B90(int);                                  // release
    void AssertValid();                                     // touch
    unsigned GetProperty(unsigned char);
    int live() { return v && g_8515d0[v].id; }
    Obj_O16a *obj() { AssertValid(); return g_8515d0[v].id; }
    int ready() { return live() && (obj()->m14 & 0x10); }
};
struct Loc_O16a { int m0, m4, m8, mc; V3_O16a GetCornerPosition(); };
Loc_O16a *__fastcall MarkerPolygon_FindFirstInObject(Loc_O16a *out, Obj_O16a *, int, int);
struct Ent_O16a;
struct Op_O16a {                                        // one operation of a path (0xBC bytes, see 50C560)
    unsigned char m0; int m4, m8, mc; V3_O16a m10; float m1c; int m20, m24; float m28, m2c, m30; int m34, m38, m3c; float m40, m44, m48, m4c;
    Slot_O16a m50; int m54, m58, m5c;
};
struct Cur_O16a { Op_O16a *m0; int m4; V3_O16a m8; };
struct Def_O16a {                                       // one particle definition (0x628 bytes)
    Slot_O16a m0; int m4; unsigned char m8; int mc, m10, m14; unsigned char m18, m19; V3_O16a m1c, m28; unsigned char m34;
    float m38, m3c, m40, m44, m48; V3_O16a m4c; float m58, m5c, m60, m64; unsigned char m68; V3_O16a m6c; float m78, m7c;
    unsigned char m80; int m84, m88; unsigned char m8c; Quat_O16a m90; float ma0; V3_O16a ma4; unsigned char mb0, mb1; Quat_O16a mb4;
    char _c4[0x14]; int md8, mdc; unsigned char me0; int me4, me8, mec; unsigned char mf0, mf1; int mf4; unsigned char mf8, mf9; unsigned short mfa[10];
    int m110, m114; char _118[0x24]; unsigned char m13c, m13d, m13e; int m140, m144, m148; unsigned char m14c, m14d, m14e;
    Slot_O16a m150; unsigned short m154; int m158, m15c; unsigned char m160, m161, m162, m163, m164; int m168, m16c; unsigned char m170, m171; int m174;
    unsigned char m178, m179, m17a, m17b; unsigned short m17c; float m180, m184; int m188, m18c; unsigned short m190; char _192[0xb];
    unsigned char m19d, m19e, m19f, m1a0, m1a1, m1a2, m1a3; int m1a4; Rgb_O16a m1a8, m1ab; unsigned char m1ae, m1af;
    Track_O16a<int> m1b0, m204; Track_O16a<V3_O16a> m258, m2fc; Track_O16a<unsigned char> m3a0; char m3d4[0x34];
    unsigned char m408, m409; int m40c[10], m434[10], m45c[10]; Track_O16a<Rgb_O16a> m484; Track_O16a<int> m4cc, m520; Track_O16a<Rgb_O16a> m574;
    Track_O16a<int> m5bc; char _610[0x18];
};
struct Set_O16a { Ent_O16a *StartEffect(); };
Op_O16a *f50be80();                                     // new operation (thunk to 512720)
Cur_O16a *__fastcall CreateState(Op_O16a *);
Def_O16a *__fastcall CloneForObject(Slot_O16a *);
Set_O16a *__fastcall EffectTemplate_Create(Def_O16a *, Set_O16a *, Set_O16a *, Set_O16a *,
    Cur_O16a *, Cur_O16a *, Cur_O16a *, Cur_O16a *, Cur_O16a *, Cur_O16a *, Cur_O16a *, Cur_O16a *,
    Cur_O16a *, Cur_O16a *, Cur_O16a *, Cur_O16a *, Cur_O16a *, Cur_O16a *, Cur_O16a *, Cur_O16a *,
    Set_O16a *, Set_O16a *, Set_O16a *, Set_O16a *, Set_O16a *, Set_O16a *, Set_O16a *, Set_O16a *, Set_O16a *, Set_O16a *);
float __fastcall Poof_RandomSignedInt_50F690_2(int);                          // random 0..n
float __fastcall Poof_RandomIntInRange_50F720_2(int, int);                     // random a..b
int Poof_NewEffectKey_50B980();
Ent_O16a *__fastcall Effect_SpawnSpellObjectToObject(int, int, Slot_O16a, Slot_O16a, int, int, int, int);
Ent_O16a *__fastcall Effect_SpawnSpellOnObject(int, int, Slot_O16a, int, int, int, int);
Ent_O16a *__fastcall Effect_SpawnAtPoint(int, int, V3_O16a, float, float, float, float, float, float, float, float, float, float, float, float);
extern int g_78dd54;                                    // endless duration
Ent_O16a *__fastcall Effect_Build(int type, int dur, Slot_O16a s1, V3_O16a p1, Slot_O16a s2, V3_O16a p2,
    float p4, float p5, float p6, float p7, float p8, float p9, float p10, float p11, float p12, float p13, float p14, float p15);
#endif
