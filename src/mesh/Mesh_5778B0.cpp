#include "sound/SoundEnvironmentFile.h"
#include "mesh/Mesh_577630.h"

#ifndef AREA_577630_H
#define AREA_577630_H
extern "C" void* __cdecl memset(void*, int, unsigned);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);
extern "C" void __cdecl qsort(void*, unsigned, unsigned, int (__cdecl*)(const void*, const void*));

struct Vec3_577630 {
    float x, y, z;
    Vec3_577630& operator=(const Vec3_577630&);          // 5b37d0
    void Set(float, float, float);                        // 5b35f0
    Vec3_577630 Plus(Vec3_577630&);                        // 5b3840
    Vec3_577630 operator-(Vec3_577630&);                  // 5b3870
    Vec3_577630* divk(Vec3_577630*, float);               // 5b3940
    float GetLength();                                          // 5b3ba0
};

struct Ent_577630 { int idx; int rel; int pad[5]; };       // 0x1c
struct Elem7c_577630 {
    Ent_577630 e[3];       // 0x00
    int flags;             // 0x54
    char pad58[0x14];
    int mat;               // 0x6c
    char pad70[4];
    unsigned char b[6];    // 0x74
    char pad7a[2];
    ~Elem7c_577630();      // 577440
    float ComputeAreaClass();       // 5772f0
};
struct Elem0c_577630 { float x, y, z; ~Elem0c_577630(); };   // 5772e0
struct Rec18_577630 { short mat; short pad; short fl; short fl2; short start; short count; char pad2[12]; };

struct Mesh_577630 {
    int flags;             // 0
    int f4;
    Vec3_577630 c8;        // 8
    float rad;             // 0x14
    Vec3_577630 mn;        // 0x18
    Vec3_577630 mx;        // 0x24
    int f30, f34;
    int n38, n3c, n40, n44, n48, n4c;
    int o50, o54, o58, o5c, o60;
    int o64[4];
    int o74[2];

    Mesh_577630* self();                    // 577630
    Elem7c_577630* p50();                   // 577e00
    Elem7c_577630* p54();                   // 577e10
    Elem0c_577630* p58();                   // 577e20
    Elem0c_577630* p5c();                   // 577e30
    Rec18_577630* p60();                    // 577e40
    Rec18_577630* alloc60(int);             // 577e50
    short* p64(int);                        // 577ea0
    void free_all();                        // 5778b0
    void ComputeNormals(int);                      // 578ed0
    void run240();                          // 578240
    void sort_fix();                        // 5782a0
    void bounds460();                       // 578460
    void bounds6f0(int);                    // 5786f0
    Mesh_577630* Clone();                   // 578920
};
void* operator new(unsigned);
void operator delete(void*);
int __cdecl Mesh_CompareFacesByMaterial(const void*, const void*);
int __cdecl Mesh_CompareFacesByLowX(const void*, const void*);
int __cdecl Mesh_CompareFacesByHighX(const void*, const void*);
int __cdecl Mesh_CompareFacesByLowY(const void*, const void*);
int __cdecl Mesh_CompareFacesByHighY(const void*, const void*);
extern Mesh_577630* g_ae9114;
#endif

inline Elem7c_577630* Mesh_577630::p50() { if (o50) return (Elem7c_577630*)((char*)this + o50); return 0; }
inline Elem7c_577630* Mesh_577630::p54() { if (o54) return (Elem7c_577630*)((char*)this + o54); return 0; }
inline Elem0c_577630* Mesh_577630::p58() { if (o58) return (Elem0c_577630*)((char*)this + o58); return 0; }
inline Elem0c_577630* Mesh_577630::p5c() { if (o5c) return (Elem0c_577630*)((char*)this + o5c); return 0; }
inline Rec18_577630* Mesh_577630::p60() { if (o60) return (Rec18_577630*)((char*)this + o60); return 0; }
inline short* Mesh_577630::p64(int i) { if (o64[i]) return (short*)((char*)this + o64[i]); return 0; }
// 5778B0 Mesh::FreeArrays: Frees all arrays of a mesh that was built in memory.
void Mesh_577630::free_all() {
    delete[] p50();
    delete[] p54();
    delete[] p58();
    delete[] p5c();
    { Rec18_577630* q = p60(); if (q) delete q; }
    for (int i = 0; i < 4; i++)
        { short* q = p64(i); if (q) delete q; }
}

#pragma intrinsic(memset)
// 577E50 Mesh::AllocMaterialGroups: Allocates and clears the array of material groups (one per face if the number is 0) and returns it.
Rec18_577630 *Mesh_577630::alloc60(int n)
{
    if (n) n4c = n; else n4c = n38;
    Rec18_577630 *p = (Rec18_577630 *)operator new(n4c * 24);
    memset(p, 0, n4c * 24);
    o60 = (char *)p - (char *)this;
    return (Rec18_577630 *)p;
}
