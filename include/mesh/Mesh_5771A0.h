/* D3b: unused mesh code: vector deleting destructors (5771A0 5771F0), constructor for n faces (577460), rebuild (5779C0), element access
   (577C70-577DD0), add a triangle (577EC0 578080), sort the second face list (5783E0) */
#pragma once
void *__cdecl operator new(unsigned);
void __cdecl operator delete(void *);
extern "C" void __cdecl qsort(void *, unsigned, unsigned, int (__cdecl *)(const void *, const void *));
int __cdecl Mesh_CompareMarkerFaces(const void *, const void *);
struct Pt_577EC0_D3b { float x, y, z; };
struct V3_577EC0_D3b {
    float x, y, z;
    V3_577EC0_D3b() {}
    V3_577EC0_D3b(const V3_577EC0_D3b &);
    V3_577EC0_D3b &operator=(const V3_577EC0_D3b &);
    V3_577EC0_D3b operator-(const V3_577EC0_D3b &) const;
    V3_577EC0_D3b cross(const V3_577EC0_D3b &) const;
    float GetLength() const;
};
struct Ent_577640_D3b { int idx; int rel; int _p[5]; void set(const void *v) { rel = (int)v - (int)this; } Ent_577640_D3b() {} ~Ent_577640_D3b() {} };
struct Elem7c_577640_D3b {
    Ent_577640_D3b e[3];
    int flags;
    char _p[0x10];
    int m68, mat;
    char _q[0xc];
    Elem7c_577640_D3b() { m68 = 0; }
    ~Elem7c_577640_D3b();                              /* 577440 */
};
struct Elem0c_577630_D3b { float x, y, z; Elem0c_577630_D3b(); ~Elem0c_577630_D3b() {} };
struct Rec18_577630_D3b { int a[6]; };
struct Mesh_577630_D3b {
    int flags;
    int f4;
    char _p[0x28];
    int f30, f34;
    int n38, n3c, n40, n44, n48, n4c;
    int o50, o54, o58, o5c, o60;
    int o64[4];
    Elem7c_577640_D3b *p50() { if (o50) return (Elem7c_577640_D3b *)((char *)this + o50); return 0; }
    Elem7c_577640_D3b *p54() { if (o54) return (Elem7c_577640_D3b *)((char *)this + o54); return 0; }
    Elem0c_577630_D3b *p58() { if (o58) return (Elem0c_577630_D3b *)((char *)this + o58); return 0; }
    Elem0c_577630_D3b *p5c() { if (o5c) return (Elem0c_577630_D3b *)((char *)this + o5c); return 0; }
    Rec18_577630_D3b *p60() { if (o60) return (Rec18_577630_D3b *)((char *)this + o60); return 0; }
    short *p64(int i) { if (o64[i]) return (short *)((char *)this + o64[i]); return 0; }
    void free_all_D3b() {
        delete[] p50();
        delete[] p54();
        delete[] p58();
        delete[] p5c();
        if (o60) delete p60();
        for (int i = 0; i < 4; i++) operator delete(p64(i));
    }
    Mesh_577630_D3b(int);
    void Reset_5779C0(int);
    Elem7c_577640_D3b *GetFace(int);
    Ent_577640_D3b *GetFaceCorner(int, int);
    Elem0c_577630_D3b *GetFacePoint(int, int);
    Elem7c_577640_D3b *GetMarkerFace(int);
    Ent_577640_D3b *GetMarkerFaceCorner(int, int);
    Elem0c_577630_D3b *GetMarkerFacePoint(int, int);
    Rec18_577630_D3b *GetMaterialGroup(int);
    Elem7c_577640_D3b *AddFace(const V3_577EC0_D3b *, const V3_577EC0_D3b *, const V3_577EC0_D3b *);
    Elem7c_577640_D3b *AddMarkerFace(const V3_577EC0_D3b *, const V3_577EC0_D3b *, const V3_577EC0_D3b *);
    void SortMarkerFaces();
};
