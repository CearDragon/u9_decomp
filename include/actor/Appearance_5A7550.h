// D3d_5A7550: unused members of the skeleton tree owner (O_5A7710 / Tree_5A8660)
#pragma once
struct V3_5A7550_D3d {
    float x, y, z;
    V3_5A7550_D3d() {}
    V3_5A7550_D3d(const V3_5A7550_D3d &);                // 0x5B3560
    V3_5A7550_D3d &operator=(const V3_5A7550_D3d &);     // 0x5B37D0
    V3_5A7550_D3d operator+(const V3_5A7550_D3d &);      // 0x5B3840
    V3_5A7550_D3d operator-(const V3_5A7550_D3d &);      // 0x5B3870
    V3_5A7550_D3d operator/(float);                      // 0x5B3940
};
struct Q0_5A7550_D3d { int a; V3_5A7550_D3d v; Q0_5A7550_D3d(); };   // 0x4FF5C0
struct Q_5A7550_D3d {
    int a; V3_5A7550_D3d v;
    Q_5A7550_D3d() {}
    Q_5A7550_D3d(const Q_5A7550_D3d &o) : a(o.a), v(o.v) {}
    void set(const Q_5A7550_D3d &o) { a = o.a; v = o.v; }
};
Q_5A7550_D3d __fastcall Quaternion_Multiply(const Q_5A7550_D3d &, const Q_5A7550_D3d &);   // 0x501470
struct Node_5A7550_D3d;
struct Cat_5A7550_D3d { void Light_MarkElementDirty(Node_5A7550_D3d *, int); };
extern Cat_5A7550_D3d g_cat_5A7550_D3d;                  // 0x8515F0
struct Pr_5A7550_D3d;
struct M10_5A7550_D3d { int d[10]; };
struct Src_5A7550_D3d {
    char _0[0x18];
    int m18; V3_5A7550_D3d v1c; float f28;
    char _2c[0xc];
    float f38, f3c; int m40; short m44; short _46;
    V3_5A7550_D3d v48, v54, v60;
    int m6c; M10_5A7550_D3d m70;
    int m98, m9c, ma0, ma4;
};
struct Node_5A7550_D3d {
    char _0[0x9c];
    int m9c, ma0, ma4;
    char _a8[0xc];
    Node_5A7550_D3d *mb4, *mb8;
    char _bc[8];
    union { unsigned mc4; unsigned char mc4b; };
    Node_5A7550_D3d *mc8;
    char _cc[0x24];
    Q_5A7550_D3d xf0, x100;
    char _110[0x14];
    char m124;
    void dirty() { if (!(mc4 & 1)) { m124 = 0; mc4 |= 1; g_cat_5A7550_D3d.Light_MarkElementDirty(this, 2); } }
};
struct Tree_5A7550_D3d {
    char _0[0xc8];
    float mc8, mcc; int md0; float md4, md8, mdc; short me0; short _e2;
    V3_5A7550_D3d ve4, vf0;
    char _fc[0xc];
    V3_5A7550_D3d v108; int m114; M10_5A7550_D3d m118;
    char _140[0x18];
    int m158, m15c, m160, m164;
    char _168[4];
    int m16c;
    char _170[4];
    Node_5A7550_D3d *m174;
    char _178[0x20];
    char m198; char _199[3];
    unsigned m19c, m1a0;
    char _1a4[0xc];
    V3_5A7550_D3d v1b0, v1bc;
    float m1c8;
    Node_5A7550_D3d *m1cc;
    Tree_5A7550_D3d *m1d0;
    Node_5A7550_D3d *FindElement(int, Node_5A7550_D3d *, int);   // 0x5A7640
    void ApplyAnimationPose(Pr_5A7550_D3d *, Node_5A7550_D3d *, int);   // 0x5A7810
    Node_5A7550_D3d *DetachElement(Node_5A7550_D3d *, char);       // 0x5A8660
    int AttachElementTo(Node_5A7550_D3d *, Node_5A7550_D3d *);       // 0x5A8B00
    Node_5A7550_D3d *first() { *(float *)&m1cc = *(float *)&m1d0->m174; return m1cc; }
    Node_5A7550_D3d *next() { return m1cc = m1cc->mc8; }
    Node_5A7550_D3d *find(int id)
    {
        Node_5A7550_D3d *n = m174;
        if (n->m9c == id && n->ma4 == 0) return n;
        Node_5A7550_D3d *r;
        if (n->mb4) { r = FindElement(id, n->mb4, 0); if (r) return r; }
        if (n->mb8) { r = FindElement(id, n->mb8, 0); return r; }
        return 0;
    }
    void CopyHeader(Src_5A7550_D3d *);
    void ApplyAccumulatedRotation(Node_5A7550_D3d *, Q_5A7550_D3d);
    bool SetPose(Pr_5A7550_D3d *, int);
    V3_5A7550_D3d GetBoxCenter();
    Node_5A7550_D3d *DetachElementById(int, char);
    int AttachToOwnParent(Node_5A7550_D3d *);
    unsigned AllocateAttachmentMask();
    bool FreeAttachmentMask(unsigned);
};
