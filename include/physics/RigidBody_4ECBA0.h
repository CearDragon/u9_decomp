#ifndef ANON_4ECBA0_H
#define ANON_4ECBA0_H
#ifndef GETTER
#define GETTER Hdr_4ECBA0 *get() { return (Hdr_4ECBA0 *)((res->base == 0 ? res->Load() : res->base) + ofs); }
#endif
// Anon_4ECBA0: rigid body of the physics step (4ECAC0..4EF644)
extern "C" double sqrt(double);
extern "C" double exp(double);
extern "C" double fabs(double);
extern "C" double asin(double);                        // __CIasin 0x712130
#pragma intrinsic(sqrt, exp, fabs, asin)
void *operator new(unsigned);                          // 0x7108F0
void operator delete(void *);                          // 0x7108E0
struct V3_4ECBA0 {
    float x, y, z;
    V3_4ECBA0() {}
    V3_4ECBA0(const V3_4ECBA0 &);                      // 0x5B3560
    V3_4ECBA0(float, float, float);                    // 0x5B35B0
    V3_4ECBA0(int, int, int);                          // 0x5B35D0
    V3_4ECBA0 &operator=(const V3_4ECBA0 &);           // 0x5B37D0
    V3_4ECBA0 operator-();                             // 0x5B3820
    V3_4ECBA0 operator+(const V3_4ECBA0 &);            // 0x5B3840
    V3_4ECBA0 operator-(const V3_4ECBA0 &);            // 0x5B3870
    void operator+=(const V3_4ECBA0 &);                // 0x5B38A0
    V3_4ECBA0 operator*(float);                        // 0x5B3900
    void operator*=(float);                            // 0x5B3980
    V3_4ECBA0 cross(const V3_4ECBA0 &);                // 0x5B3B10
    float Dot(const V3_4ECBA0 &);                      // 0x5B3B70
    float len2d();                                     // 0x5B3BE0
    void Normalize();                                       // 0x5B3630
};
struct Hm_4ECBA0 {
    float m[3][4];
    Hm_4ECBA0();                                       // 0x4E1D50
    void TransformPointTo(const V3_4ECBA0 *, V3_4ECBA0 *);        // 0x4E1F60
};
struct Q_4ECBA0 {
    float w;
    V3_4ECBA0 v;
    Q_4ECBA0();                                        // 0x4FF5C0
    Q_4ECBA0(const Q_4ECBA0 &o) : w(o.w), v(o.v) {}    // copy out of line: 0x4B04E0
    void Normalize();                                       // 0x5007B0
    void ToMatrixTransposed_Copy2(Hm_4ECBA0 *);                           // 0x501250
};
struct Pt3_4ECBA0 { int x, y; short z; Pt3_4ECBA0(const V3_4ECBA0 &); };   // 0x4DCD80
struct Plane_4ECBA0 {
    V3_4ECBA0 n;
    float d;
    Plane_4ECBA0() { d = 0.0f; }
    void set(const V3_4ECBA0 &, const V3_4ECBA0 &);                        // 0x4A6570
    void set(const V3_4ECBA0 &, const V3_4ECBA0 &, const V3_4ECBA0 &);     // 0x4A65A0
    float dist(const V3_4ECBA0 &);                                         // 0x4A6820
};
// mesh data
struct Res_4ECBA0 {
    char *volatile base;
    char *Load();                                      // 0x4E3870
};
struct Hdr_4ECBA0 { char _p[0x18]; V3_4ECBA0 mn, mx; };
struct Ref_4ECBA0 {
    Res_4ECBA0 *res;
    int ofs;
    GETTER
};
struct Mtl_4ECBA0 { char _p[0x54]; unsigned char fl; };
struct FaceV_4ECBA0 { int v; char _p[0x18]; };         // 0x1C
struct Face_4ECBA0 {                                   // 0x60
    FaceV_4ECBA0 v[3];
    int _54, _58;
    Mtl_4ECBA0 *mtl;
};
struct Vert_4ECBA0 { V3_4ECBA0 p; char _p[0xc]; };     // 0x18
struct Mesh_4ECBA0 {
    char _p[8];
    int nFace;
    int _c;
    int nVert;
    Face_4ECBA0 *faces();                              // 0x576260
    Vert_4ECBA0 *GetPoints();                              // 0x576280
};
struct Mat_4ECBA0 {
    char _p[0xc];
    Hm_4ECBA0 hm;
    char _q[0xac - 0x3c];
    Mesh_4ECBA0 *mesh;
};
struct FNode_4ECBA0 { Face_4ECBA0 *face; int _4, _8; FNode_4ECBA0 *next; };
struct End_4ECBA0 { int top : 1; int v : 31; };         // sorted end point
struct Link_4ECBA0;
struct Ent_4ECBA0 {
    int f0;
    End_4ECBA0 x0;                                     // 04
    char _8[0xc];
    End_4ECBA0 y0;                                     // 14
    char _18[0xc];
    End_4ECBA0 x1;                                     // 24
    char _28[0xc];
    End_4ECBA0 y1;                                     // 34
    char _38[0xc];
    int f44, f48;
    int _4c;
    float *f50;
    Ref_4ECBA0 ref;
#if U9_VER >= 118    // 1.18 added the member at 0x64
    char _5c[0xc];
#else
    char _5c[8];
#endif
    Mat_4ECBA0 *mat;
    char _6c[0xc];
    Link_4ECBA0 *links;
    int TestMoveAndRemember(V3_4ECBA0 *, Q_4ECBA0 *, int, int);        // 0x569390
};
struct FList_4ECBA0 { char _p[0x34]; FNode_4ECBA0 *head; };
struct Link_4ECBA0 {
    FList_4ECBA0 *tris;
    Ent_4ECBA0 *a, *b;
    Link_4ECBA0 *na, *nb;
};
// world objects
struct Sub_4ECBA0 { char _p[0x108]; V3_4ECBA0 org; V3_4ECBA0 *GetScale(); };  // 0x5A7E00
struct Obj_4ECBA0 { char _p[0xa]; unsigned short w0a; };
struct Hold_4ECBA0 { Ent_4ECBA0 *ent; Sub_4ECBA0 *sub; int GetAppearance(Obj_4ECBA0 *); };   // 0x4CE780
struct Reg_4ECBA0 {
    virtual void v0();
    virtual void place(Pt3_4ECBA0 *, Q_4ECBA0 *);
    Hold_4ECBA0 *FindSlot(Obj_4ECBA0 *);                   // 0x4CD220
    void UnlinkObject(Obj_4ECBA0 *);                        // 0x4C6F50
};
extern Reg_4ECBA0 *g_Reg_4ECBA0;                       // 0x8515E8
struct Rec_4ECBA0 { int a, b; Obj_4ECBA0 *id; };
extern Rec_4ECBA0 *g_Recs_4ECBA0;                      // 0x8515D0
struct Rec16_4ECBA0 { char _p[0xb]; unsigned char b0b; char _q[4]; };
extern Rec16_4ECBA0 *g_Rec16_4ECBA0;                   // 0xAE7C7C
struct Slot_4ECBA0 {
    int v;
    int live() { return v != 0 && g_Recs_4ECBA0[v].id != 0; }
    Obj_4ECBA0 *obj() { return g_Recs_4ECBA0[v].id; }
    int FindFreePath(V3_4ECBA0 *, Q_4ECBA0 *, float *, int, float, int);        // 0x4C42E0
};
struct Eng_4ECBA0 {
    char _p[0xe4];
    float fe4, fe8;
    float GetWaveHeight(float, float);                       // 0x4E1210
    float GetWaterHeight(float, float);                       // 0x4E1120
};
struct EngP_4ECBA0 { Eng_4ECBA0 *e; };
extern EngP_4ECBA0 *g_Eng_4ECBA0;                      // 0x851334
extern float g_Tab_4ECBA0[];                           // 0x91AFE0
extern float g_K_4ECBA0;                               // 0x78B220
extern V3_4ECBA0 g_Zero_4ECBA0;                        // 0x131F6A8
struct Inert_4ECBA0 {                                  // 0x28
    float _f[10];
    void Rotate(float *);                                 // 0x575E40
    V3_4ECBA0 TransformVector(V3_4ECBA0);                        // 0x4AAFA0
};
struct Contact_4ECBA0 {                                // 0x24
    V3_4ECBA0 p, n;
    Ent_4ECBA0 *a, *b;
    Contact_4ECBA0 *next;
    int AddUnique(Contact_4ECBA0 *);                        // 0x4EF660
};
struct Box_4ECBA0 {                                    // overlap of two boxes
    float x0, y0, x1, y1, z0, z1;
    int has(const V3_4ECBA0 &p) { return p.x >= x0 && p.x <= x1 && p.y >= y0 && p.y <= y1 && p.z >= z0 && p.z <= z1; }
};
struct Poly_4ECBA0 {                                   // 0x70
    V3_4ECBA0 v[4];
    V3_4ECBA0 n;
    V3_4ECBA0 en[4];                                   // 3c: edge normals
    int cnt;                                           // 6c
};
struct Edge_4ECBA0 {                                   // 0x30
    Poly_4ECBA0 *pl;
    int i;
    V3_4ECBA0 a, b, d;
    Edge_4ECBA0 *next;
};
extern int g_Quads_4ECBA0[6][4];                       // 0x78B228: corner numbers of the six box sides
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
int __fastcall Segment_NearestPoints(const V3_4ECBA0 *, const V3_4ECBA0 *, const V3_4ECBA0 *, const V3_4ECBA0 *, V3_4ECBA0 *, V3_4ECBA0 *, int);  // 0x563CD0
struct Body_4ECBA0 {
    int f0;
    Slot_4ECBA0 s4;
    V3_4ECBA0 pos;                                     // 08
    Q_4ECBA0 rot;                                      // 14
    V3_4ECBA0 vel;                                     // 24
    V3_4ECBA0 angm;                                    // 30
    V3_4ECBA0 angv;                                    // 3c
    int i48;
    float f4c;                                         // resting time
    float f50, f54;
    Inert_4ECBA0 i58, i80;
    Contact_4ECBA0 *contacts;                          // a8
    V3_4ECBA0 box[8];                                  // ac
    void ApplyImpulse(V3_4ECBA0, V3_4ECBA0);
    void MoveTo_4ECCC0(V3_4ECBA0, Q_4ECBA0, float);
    void ComputeForces(V3_4ECBA0 *, V3_4ECBA0 *, float);
    void Integrate(V3_4ECBA0, V3_4ECBA0, float, V3_4ECBA0 *, Q_4ECBA0 *);    // matched elsewhere
    bool Update_4ED440(float);
    void FindContacts();
    void AddContactsWith(Link_4ECBA0 *, Ent_4ECBA0 *);
};
inline int ftoi_4ECBA0(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}
#endif
