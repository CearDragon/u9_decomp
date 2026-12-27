#ifndef D3C_5A4660_H
#define D3C_5A4660_H
struct V3_5A4660_D3c {
    float x, y, z;
    V3_5A4660_D3c() {}
    V3_5A4660_D3c(float, float, float);                            // 5B35D0
    V3_5A4660_D3c(const V3_5A4660_D3c &);                          // 5B3560
    void Set(float, float, float);                                 // 5B35F0
    V3_5A4660_D3c &operator=(const V3_5A4660_D3c &);               // 5B37D0
    V3_5A4660_D3c operator-(const V3_5A4660_D3c &) const;          // 5B3870
    V3_5A4660_D3c operator+(const V3_5A4660_D3c &) const;          // 5B3840
    V3_5A4660_D3c operator*(float) const;                          // 5B3900
    V3_5A4660_D3c operator/(float) const;                          // 5B3940
    void operator+=(const V3_5A4660_D3c &);                        // 5B38A0
    void operator*=(float);                                        // 5B3980
    V3_5A4660_D3c cross(const V3_5A4660_D3c *) const;              // 5B3B10
    float Dot(const V3_5A4660_D3c &) const;                        // 5B3B70
    float GetLength() const;                                             // 5B3BA0
    void Normalize();                                                   // 5B3630
};
inline V3_5A4660_D3c crossb_D3c(const V3_5A4660_D3c &a, const V3_5A4660_D3c &b) { return a.cross(&b); }
struct Hm_5A4660_D3c {
    float m[12];
    Hm_5A4660_D3c();                                               // 4E1D50
    void SetScaleXYZ(float, float, float);
    void SetPosition(const V3_5A4660_D3c *);
    void TransformPointTo(const V3_5A4660_D3c *, V3_5A4660_D3c *);
};
void __fastcall Matrix34_Multiply(const Hm_5A4660_D3c *, const Hm_5A4660_D3c *, Hm_5A4660_D3c *);
struct Fw_5A4660_D3c { float a, x, y, z; void ToMatrixTransposed(Hm_5A4660_D3c *); };
struct Ent_5A4660_D3c { int idx; int _4[6]; };
struct Face_5A4660_D3c {
    Ent_5A4660_D3c e[3];
    unsigned flags;            // 0x54
    char _58[0x7c - 0x58];
    char flag10() { return (char)(flags >> 10) & 1; }
};
struct Mesh_5A4660_D3c {
    unsigned flags;
    int _4;
    V3_5A4660_D3c c8;
    float r14;
    char _18[0x20];
    int n38, n3c, n40;
    char flag7() { return (char)(flags >> 7) & 1; }
    Face_5A4660_D3c *GetFaces();
    V3_5A4660_D3c *GetPoints();
};
struct N_5A4660_D3c {
    virtual void *v0(unsigned);                                    // deleting destructor
    char _4[0x1c];
    Mesh_5A4660_D3c *m20;
    N_5A4660_D3c *m24, *m28, *m2c;   // parent, child, next
    int m30;
    V3_5A4660_D3c v34;
    V3_5A4660_D3c v40;
    char _4c[0x30];
    Fw_5A4660_D3c w7c;
};
struct T_5A4660_D3c;
struct It_5A4660_D3c {
    N_5A4660_D3c *p;
    T_5A4660_D3c *l;
    void SetList(T_5A4660_D3c *);
    bool First_4FB070();
    N_5A4660_D3c *GetCurrent();
    N_5A4660_D3c *Next_4FB0A0();
};
struct Mx_5A4660_D3c { char b[0x28]; void SetFromBox(const V3_5A4660_D3c *, const V3_5A4660_D3c *, float); };
struct T_5A4660_D3c {
    It_5A4660_D3c it0;
    N_5A4660_D3c *m8, *mc;
    void *m10;
    int m14, m18;
    V3_5A4660_D3c v1c;
    float m28;
    V3_5A4660_D3c v2c;
    float m38, m3c;
    int m40;
    short w44;
    V3_5A4660_D3c v48, v54, v60;
    float m6c;
    Mx_5A4660_D3c m70;
    int m98, m9c, ma0, ma4;
    It_5A4660_D3c ita8;
    T_5A4660_D3c *f5a4660_D3c(int);
    void f5a4710_D3c();
    void ComputeBounds(int);
    float ComputeRootSphere(N_5A4660_D3c *, V3_5A4660_D3c *);
};
void operator delete(void *);
void *operator new(unsigned);
char __stdcall f5a4880_D3c(int);
void __fastcall ModelTree_AccumulateBounds(N_5A4660_D3c *, V3_5A4660_D3c *, V3_5A4660_D3c *, V3_5A4660_D3c *, float *, V3_5A4660_D3c *, float *, const Hm_5A4660_D3c *);
V3_5A4660_D3c __stdcall ModelNode_SumParentOffsets(const N_5A4660_D3c *);
#endif
