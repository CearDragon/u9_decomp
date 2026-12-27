// Area_569B50 header
struct Rec12_569B50 { int a, b, id; };
extern Rec12_569B50 *g_Recs_569B50;

struct Box_569B50 { int m0; int m4; };
// 0x569B50: method of a class with an index at +4
struct Cls_569B50 { int m0; int m4; int GetObject_569B50(); };

struct V3_569B70 {
    float x, y, z;
    void set(const V3_569B70 &o);                  // 5b37d0
    void set3(float a, float b, float c);          // 5b35b0
    void cp(const V3_569B70 &o);                   // 5b3560
    V3_569B70 operator-(const V3_569B70 &o) const; // 5b3870
    V3_569B70 scale(float f) const;                // 5b3900
    V3_569B70 add(const V3_569B70 &o) const;       // 5b3840
    V3_569B70 cross(const V3_569B70 &o) const;     // 5b3b10
    float dot(const V3_569B70 &o) const;           // 5b3b70
};
struct Pl_569B70 : V3_569B70 {
    float w;
    void SetFromPoints(const V3_569B70 *a, const V3_569B70 *b, const V3_569B70 *c);
    float GetSignedDistance(const V3_569B70 *p) const;
};
struct Idx_569B70 { int i; int pad[6]; };
int __fastcall Triangle_TouchesSphere(const V3_569B70 *p, const Idx_569B70 *idx, float r, const char *base);

struct Obj_56A5E0 { char pad[0x54]; unsigned flags; };
struct Idx2_56A5E0 { int i; char pad[0x18]; };
struct Tri_56A5E0 { Idx2_56A5E0 e[3]; char pad[0x5c - 0x54]; Obj_56A5E0 *obj; };
extern float g_one_56A5E0;
int __fastcall Triangle_TouchesCylinder(const V3_569B70 *p, const Tri_56A5E0 *t, float up, float r, const char *base);
