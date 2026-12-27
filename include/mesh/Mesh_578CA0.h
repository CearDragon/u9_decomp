#ifndef D3C_578CA0_H
#define D3C_578CA0_H
struct V3_578CA0_D3c {
    float x, y, z;
    V3_578CA0_D3c() {}
    V3_578CA0_D3c(int, int, int);                                  // 5B35B0
    V3_578CA0_D3c &operator=(const V3_578CA0_D3c &);               // 5B37D0
    V3_578CA0_D3c operator-(const V3_578CA0_D3c &);                // 5B3870
    V3_578CA0_D3c operator+(const V3_578CA0_D3c &);                // 5B3840
    V3_578CA0_D3c operator*(float);                                // 5B3900
    void operator+=(const V3_578CA0_D3c &);                        // 5B38A0
    V3_578CA0_D3c cross(const V3_578CA0_D3c *);                    // 5B3B10
    float Dot(const V3_578CA0_D3c &);                              // 5B3B70
    float GetLength();                                                   // 5B3BA0
};
inline V3_578CA0_D3c cross_D3c(const V3_578CA0_D3c &a, const V3_578CA0_D3c &b) { return ((V3_578CA0_D3c &)a).cross(&b); }
struct Ent_578CA0_D3c {
    int idx, rel;
    V3_578CA0_D3c n;
    float u, v;
    V3_578CA0_D3c *pos() { return (V3_578CA0_D3c *)((char *)this + rel); }
};
struct Face_578CA0_D3c {
    Ent_578CA0_D3c e[3];       // 0x00
    unsigned flags;            // 0x54
    char _58[4];
    int n5c, n60, n64;         // 0x5c
    char _68[0x7a - 0x68];
    unsigned char b7a, b7b;
    char flag10() { return (char)(flags >> 10) & 1; }
    void ComputePlane();            // 577250
};
struct Mesh_578CA0_D3c {
    unsigned flags;
    char _4[0x34];
    int n38, n3c, n40;
    char _44[0xc];
    int o50;
    Face_578CA0_D3c *p50() { if (o50) return (Face_578CA0_D3c *)((char *)this + o50); return 0; }
    char flag7() { return (char)(flags >> 7) & 1; }
    int f578ca0_D3c();
    void ComputeCenterOfMass();
    void ComputeFastNormals();
};
void *operator new(unsigned);
void operator delete(void *);
int __cdecl Mesh_CompareMarkerFaces(const Face_578CA0_D3c *, const Face_578CA0_D3c *);
float __stdcall Triangle_GetArea(V3_578CA0_D3c *, V3_578CA0_D3c *, V3_578CA0_D3c *);
#endif
