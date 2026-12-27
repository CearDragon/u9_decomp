#ifndef O16B_5F5CB0_H
#define O16B_5F5CB0_H
// 0x5F5CB0 (second effect function): types of the effect code; copy of O15b_60CBE0.h with the additions of this function. Field names = offsets. Relatives: O8a_50C560.h,
// Area_509700.h (50B9B0, 50BB10), Area_5088B0.h (50BE90), Area_60A711.h (the callers).
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct Quat_O16b; struct V3_O16b;
struct P3_O16b { int x, y; short z; P3_O16b() {} P3_O16b(int a, int b, short c);  /* 54BF40 */ P3_O16b(const V3_O16b &v);  /* 4DCD80 */ };
inline P3_O16b operator-(const P3_O16b &a, const P3_O16b &b) { return P3_O16b(a.x - b.x, a.y - b.y, a.z - b.z); }
struct V3_O16b {
    float x, y, z;
    V3_O16b() {}
    V3_O16b(int a, int b, int c);                       // 5B35D0
    V3_O16b(float a, float b, float c);                 // 5B35B0
    V3_O16b(const V3_O16b &o);                          // 5B3560
    V3_O16b(const P3_O16b &o);                          // 5B3580
    V3_O16b &operator=(const V3_O16b &o);               // 5B37D0
    V3_O16b &operator=(const P3_O16b &o);               // 5B37F0
    V3_O16b RotatedBy(const Quat_O16b &q) const;          // rotated
    V3_O16b operator-(const V3_O16b &o) const;          // 5B3870
    V3_O16b &Scale_5B3980(float k);
    float len() const { return (float)sqrt(x * x + y * y + z * z); }
};
struct Quat_O16b { float w; V3_O16b v; Quat_O16b() {} Quat_O16b(const V3_O16b &axis, float ang);  /* 4FF600 */ void SetAxisAngle_Copy2(const V3_O16b &axis, float ang);  /* implicit operator=: 4FFFC0 when called */ };
struct Rgb_O16b { unsigned char r, g, b; };
template <class T> struct Track_O16b { unsigned char n; T v[10]; int at[10]; };
struct Node_O16b { const V3_O16b &GetWorldPosition(); };
struct NId_O16b { int v; };
struct Inner_O16b {
    char _0[0xc8]; float mc8, mcc; char _d0[0x74]; V3_O16b m144;
    Node_O16b *FindElement(int, int, int);
    Node_O16b *FindElement(struct NId_O16b, int, int);
    void UpdateMatrices();
};
struct Bits_O16b { unsigned b0 : 4, b4 : 1; };
struct Obj_O16b {
    char _0[0xa]; unsigned short ma; char _c[8]; unsigned char m14;
    V3_O16b &GetScale();                                 // scale
    Inner_O16b *GetAppearance();
    int m4x(int m) { return m14 & m; }
    int bit() { return m14 & 0x10; }
    bool bitB() { return (m14 & 0x10) != 0; }
    int bitF() { return ((Bits_O16b *)&m14)->b4; }
    short GetAppearanceNumber();
    Quat_O16b GetRotation();
    P3_O16b GetPosition();                                  // position
    V3_O16b GetBodyCenter();
};
struct Rec_O16b { int a, b; Obj_O16b *id; };
extern Rec_O16b *g_8515d0;
struct Node_ref_O16b;
struct Iter_O16b { char _[0x60]; Obj_O16b *FirstOfTypeNear(const P3_O16b &, int, int, int); };   // first object of a type within a distance
struct Slot_O16b {
    int v;
    Slot_O16b() { v = 0; }
    Slot_O16b(const Slot_O16b &);                       // 408870
    ~Slot_O16b() { Release_4C3B90(v); v = 0; }                 // out of line: 401DE0
    Slot_O16b &operator=(const Slot_O16b &);            // 5F5460
    void Release_4C3B90(int);                                  // release
    int Acquire(Obj_O16b *);                            // acquire
    void set(Obj_O16b *o) { Release_4C3B90(v); v = Acquire(o); }
    void AddReference(int);
    void setI(const Slot_O16b &o) { Release_4C3B90(v); v = o.v; AddReference(o.v); }   // 5F5460 inline
    void AssertValid();                                     // touch
    unsigned GetProperty(unsigned char);
    int live() { return v && g_8515d0[v].id; }
    Obj_O16b *obj() { AssertValid(); return g_8515d0[v].id; }
    int ready() { return live() && (obj()->m14 & 0x10); }
    bool liveB() { return v != 0 && g_8515d0[v].id != 0; }
    int liveI() { if (v && g_8515d0[v].id) return 1; return 0; }
    int liveR() { Rec_O16b &r = g_8515d0[v]; return v && r.id; }
    int readyI() { if (liveI() && (obj()->m14 & 0x10)) return 1; return 0; }
    int readyR() { return liveR() && (obj()->m14 & 0x10); }
};
struct Loc_O16b { int m0, m4, m8, mc; V3_O16b GetCornerPosition(); };
Loc_O16b *__fastcall MarkerPolygon_FindFirstInObject(Loc_O16b *out, Obj_O16b *, int, int);
struct Ent_O16b;
struct Op_O16b {                                        // one operation of a path (0xBC bytes, see 50C560)
    unsigned char m0; int m4, m8, mc; V3_O16b m10; float m1c; int m20, m24; float m28, m2c, m30; int m34, m38, m3c; float m40, m44, m48, m4c;
    Slot_O16b m50; int m54, m58, m5c;
};
struct Cur_O16b { Op_O16b *m0; int m4; V3_O16b m8; };
struct Def_O16b {                                       // one particle definition (0x628 bytes)
    Slot_O16b m0; int m4; unsigned char m8; int mc, m10, m14; unsigned char m18, m19; V3_O16b m1c, m28; unsigned char m34, m35;
    float m38, m3c, m40, m44, m48; V3_O16b m4c; float m58, m5c, m60, m64; unsigned char m68, m69; V3_O16b m6c; float m78, m7c;
    unsigned char m80; int m84, m88; unsigned char m8c; Quat_O16b m90; float ma0; V3_O16b ma4; unsigned char mb0, mb1; Quat_O16b mb4;
    float mc4; V3_O16b mc8; unsigned char md4; int md8, mdc; unsigned char me0; int me4, me8, mec; unsigned char mf0, mf1; int mf4; unsigned char mf8, mf9; unsigned short mfa[10];
    int m110, m114; char _118[0x24]; unsigned char m13c, m13d, m13e; int m140, m144, m148; unsigned char m14c, m14d, m14e;
    Slot_O16b m150; unsigned short m154; int m158, m15c; unsigned char m160, m161, m162, m163, m164; int m168, m16c; unsigned char m170, m171; int m174;
    unsigned char m178, m179, m17a, m17b; unsigned short m17c; float m180, m184; int m188, m18c; unsigned short m190; char _192[0xb];
    unsigned char m19d, m19e, m19f, m1a0, m1a1, m1a2, m1a3; int m1a4; Rgb_O16b m1a8, m1ab; unsigned char m1ae, m1af;
    Track_O16b<int> m1b0, m204; Track_O16b<V3_O16b> m258, m2fc; Track_O16b<unsigned char> m3a0; char m3d4[0x34];
    unsigned char m408, m409; int m40c[10], m434[10], m45c[10]; Track_O16b<Rgb_O16b> m484; Track_O16b<int> m4cc, m520; Track_O16b<Rgb_O16b> m574;
    Track_O16b<int> m5bc; char _610[0x18];
};
struct Set_O16b { Ent_O16b *StartEffect(); };
Op_O16b *f50be80();                                     // new operation (thunk to 512720)
Cur_O16b *__fastcall CreateState(Op_O16b *);
Def_O16b *__fastcall CloneForObject(Slot_O16b *);
Set_O16b *__fastcall EffectTemplate_Create(Def_O16b *, Set_O16b *, Set_O16b *, Set_O16b *,
    Cur_O16b *, Cur_O16b *, Cur_O16b *, Cur_O16b *, Cur_O16b *, Cur_O16b *, Cur_O16b *, Cur_O16b *,
    Cur_O16b *, Cur_O16b *, Cur_O16b *, Cur_O16b *, Cur_O16b *, Cur_O16b *, Cur_O16b *, Cur_O16b *,
    Set_O16b *, Set_O16b *, Set_O16b *, Set_O16b *, Set_O16b *, Set_O16b *, Set_O16b *, Set_O16b *, Set_O16b *, Set_O16b *);
float __fastcall Poof_RandomSignedInt_50F690_2(int);                          // random 0..n
float __fastcall Poof_RandomIntInRange_50F720_2(int, int);                     // random a..b
int Poof_NewEffectKey_50B980();
Ent_O16b *__fastcall Effect_SpawnSpellObjectToObject(int, int, Slot_O16b, Slot_O16b, int, int, int, int);
Ent_O16b *__fastcall Effect_SpawnSpellOnObject(int, int, Slot_O16b, int, int, int, int);
Ent_O16b *__fastcall Effect_SpawnAtPoint(int, int, V3_O16b, float, float, float, float, float, float, float, float, float, float, float, float);
extern int g_78dd54;                                    // endless duration
Ent_O16b *__fastcall Effect_SpawnOnObject(int, int, Slot_O16b, float, float, float, float, float, float, float, float, float, float, float, float);
float __fastcall Npc_GetYaw_4B3BD0(int);                          // facing of an object type, degrees
float __stdcall Angle_Normalize_4B3AC0(float);                         // degrees to radians
float __stdcall Poof_RandomFloatInRange_50F6D0_2(float, float);                  // random a..b
V3_O16b __fastcall Collision_CastSphere(const V3_O16b &, const V3_O16b &, float, int);
Ent_O16b *__fastcall Effect_BuildSpell(int type, int dur, Slot_O16b s1, V3_O16b p1, Slot_O16b s2, V3_O16b p2, int q4, int q5, int q6, int q7);
#endif
