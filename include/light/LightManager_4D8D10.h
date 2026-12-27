// Area_4D8D10 shared header
struct Mat_4D8D10 { char pad0[0x54]; unsigned char flags; char pad55[0x1b]; };
struct SrcVtx_4D8D10 { int v; char pad[0x18]; };           // 0x1c
struct SrcTri_4D8D10 { SrcVtx_4D8D10 vt[3]; int pad54, pad58; Mat_4D8D10 *mat; };   // 0x60
struct Res_4D8D10 { volatile int base; int Load(); int get() { if (base == 0) return Load(); return base; } };
struct Mesh_4D8D10 { int pad0, pad4; int ntri; char pad0c[0x24]; Res_4D8D10 *res; char *data; int get_field1c(); };
struct Obj_4D8D10 { char pad[0xa8]; Mesh_4D8D10 *node; };
struct OutVtx_4D8D10 { int v; int pad4; char pad8[0x44]; };   // 0x4c
struct Vec3_4D8D10 {
    float x, y, z;
    void Assign(const Vec3_4D8D10 *p);   // 0x5b37d0
    void nz();                           // 0x5b3630
    float Dot(const Vec3_4D8D10 *p);     // 0x5b3b70
    Vec3_4D8D10 operator-(const Vec3_4D8D10 &o);   // 0x5b3870
    float GetLengthSquared();                        // 0x5b3c10
};
struct Obj28_4D8D10 { unsigned flags; char pad4[0x24]; float get_f28(); int IsDirectional(); };   // 0x4d6110 / 0x4d6120
struct VtxP_4D8D10 { int pad0, pad4; Vec3_4D8D10 pos; char pad14[0x8]; };   // 0x1c
struct Elem7c_4D8D10 { VtxP_4D8D10 vt[3]; unsigned fl54; char pad58[0x24]; };   // 0x7c
struct Blk_4D8D10 { char pad[0x38]; int count; Elem7c_4D8D10 *p50(); };    // 0x577e00
struct Ref_4D8D10 { Res_4D8D10 *res; int off; };
struct Rec88_4D8D10 { unsigned flags; char pad[0x54]; };
struct Vec4_4D8D10 { int a, b, c, d; };
struct Ent1_4D8D10 { Vec4_4D8D10 q, r1, r2, r3; int pad40; int v; int flag; };   // 0x4c
struct Ent2_4D8D10 { Vec4_4D8D10 q, r1, r2, r3; char pad40[0x18]; };            // 0x58
class Cls_4D8D10 {
public:
    int f0[0x0b];            // 0
    int mode;                // 0x2c
    int f30[0x0b];
    int f5c;                 // 0x5c
    int f60[2];
    int f68;                 // 0x68
    char pad6c[0x90 - 0x6c];
    float f90, f94;          // 0x90, 0x94
    char pad98[0xa4 - 0x98];
    Ent1_4D8D10 e1[5000];    // 0xa4
    Ent2_4D8D10 e2[5000];    // 0x5cd04 (assumed length)
    void ClearAccumulators(Mesh_4D8D10 *m);
    void InitFaceCorners(Mesh_4D8D10 *m);
    int LightMesh(Obj_4D8D10 *o, float *p2, float f3, float f4, float f5, int a6, int a7, float f8, float f9);
    int LightMeshPerVertex(Obj_4D8D10 *o, float *p2, float f3, float f4, float f5, int a7, float f8, float f9);
    int LightMeshUniform(Obj_4D8D10 *o, float *p2, float f3, float f4, float f5);
    int LightMeshAccurate(Obj_4D8D10 *o, float *p2);
    void ComputeDirectionalLightAngles(Ref_4D8D10 *r, int unused, int p3);
    void ComputePointLightAngles(Ref_4D8D10 *r, Obj28_4D8D10 *o, Vec3_4D8D10 *pos);
};
struct ColMat_4D9EE0 { char pad0[0x54]; unsigned char flags; char pad55[0x1b]; unsigned char cr, cg, cb; };
struct ColVtx_4D9EE0 { int v0; unsigned char r, g, b; unsigned char pad7; unsigned char z0, z1, z2; char pad[0x11]; }; // 0x1c: color at +4
struct ColTri_4D9EE0 { ColVtx_4D9EE0 vt[3]; int pad54, pad58; ColMat_4D9EE0 *mat; };
void __stdcall LightManager_SetUnlitColors(Mesh_4D8D10 *m, float fr, float fg, float fb);
