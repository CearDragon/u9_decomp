// Area_5A7710: scene-tree owner O_5A7710 with a child/sibling node tree N_5A7710
struct Hv3_5A7710 { float x, y, z; Hv3_5A7710 &operator=(const Hv3_5A7710 &); };
struct Hq_5A7710 { int a; Hv3_5A7710 v; Hq_5A7710(); };            // 16 B, ctor 0x4ff5c0
struct Hm_5A7710 { float m[12]; Hm_5A7710(); void SetScaleXYZ(int, int, int); void SetPosition(float *); void Invert(float *); void TransformPointTo(float *, Hv3_5A7710 *); };
void __fastcall Matrix34_Multiply_4E2600(Hm_5A7710 *, Hm_5A7710 *, Hm_5A7710 *);
struct Fw_5A7710 { int a; Hv3_5A7710 v; void ToMatrixTransposed(Hm_5A7710 *); void ToMatrix(Hm_5A7710 *); };
struct Lst_5A7710 { int d[4]; void Light_MarkElementDirty(struct N_5A7710 *, int); void Light_MarkModelDirty(struct O_5A7710 *, struct O_5A7710 *); };
extern Lst_5A7710 g_lst_5A7710;
struct Pol_5A7710 { virtual ~Pol_5A7710(); };
struct Pr_5A7710 { char HasBone(int); char GetBoneRotation(int, int, Hq_5A7710 *, struct N_5A7710 **); };
struct N_5A7710 {
    char _p0[0x9c];
    int a9c, aa0, aa4, aa8;
    char _pac[4];
    int ab0;
    N_5A7710 *ab4, *ab8;
    int abc;
    float fc0;
    union { unsigned ac4; unsigned char ac4b; };
    N_5A7710 *ac8;
    Hv3_5A7710 vcc, vd8;
    char _pe4[0x0c];
    int af0; Hv3_5A7710 vf4;
    int a100; Hv3_5A7710 v104;
    char _p110[0xc];
    float f11c, f120;
    char b124;
    char _p125[0x140 - 0x125];
    float f140;
    void TransformPoints();
    void MarkDirty();
    void SetParentScale(float);
    void UpdateMatrices(Hm_5A7710 *, Hm_5A7710 *, Hm_5A7710 *);
};
struct O_5A7710 {
    char _p0[0x28];
    Pol_5A7710 *m28;
    Hm_5A7710 m2c, m5c, m8c;
    Hv3_5A7710 mbc;
    char _pc8[0xdc - 0xc8];
    float mdc;
    char _pe0[0x140 - 0xe0];
    char m140;
    char _p141[0x174 - 0x141];
    N_5A7710 *m174, *m178;
    float m17c[3];
    Fw_5A7710 m188;
    char m198, m199;
    char _p19a[0x1a4 - 0x19a];
    Hv3_5A7710 m1a4, m1b0, m1bc;
    float m1c8;
    N_5A7710 *m1cc;
    O_5A7710 *m1d0;
    char AddElement(N_5A7710 *);
    void ApplyAnimationPose(Pr_5A7710 *, N_5A7710 *, int);
    void DeleteAnimationController();
    void SetRotation(Hq_5A7710 *);
    Fw_5A7710 *GetRotation();
    void SetCylinderPosition(Hv3_5A7710 *);
    Hv3_5A7710 *GetCylinderPosition();
    Hv3_5A7710 *GetScale();
    Hv3_5A7710 *GetWorldCenter();
    void SetCenter(Hv3_5A7710 *);
    void InvalidateLighting(O_5A7710 *);
    void MarkElementsDirty();
    void UpdateMatrices();
    void UpdateRootMatrix();
    N_5A7710 *FindElement(int, N_5A7710 *, int);
    char GetAlpha();
    void MarkDirty();
    void SetPosition(Hv3_5A7710 *);
    void SetScale(const Hv3_5A7710 &);
    void UpdatePose(Pr_5A7710 *, int);
    // the float-typed copy is what gives VC5 the extra register copy (mov ecx,[..]; mov eax,ecx; mov [m1cc],ecx)
    N_5A7710 *first() { *(float *)&m1cc = *(float *)&m1d0->m174; return m1cc; }
    N_5A7710 *next() { return m1cc = m1cc->ac8; }
    void dirty() {
        for (N_5A7710 *p = first(); p; p = next()) { if (!(p->ac4 & 1)) { p->b124 = 0; p->ac4 |= 1; g_lst_5A7710.Light_MarkElementDirty(p, 2); } }
        m198 = 0;
    }
};
