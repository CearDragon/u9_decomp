#pragma once
// D2f: unused terrain cell functions 52C490 52C710 52CD20 52CD90 (level of detail of the neighbours, normal smoothing)
struct V3_D2f {
    float x, y, z;
    V3_D2f(const V3_D2f &);                          // 5B3560
    void Normalize();                                  // normalise
    void Assign(const V3_D2f *);                    // set
    void Add_5B38A0(const V3_D2f *);                    // add
};
extern V3_D2f g_131f6a8_D2f;
struct Ent_D2fc { int key, p4; float v[3]; int p14, p18; };
struct Tri_D2f {
    Ent_D2fc e[3]; unsigned flags; int p58; float n[3]; char pad[0x7c - 0x68];
    void ComputePlane();
    float ComputeAreaClass();
};
struct Mesh_D2f { Tri_D2f *GetFaces(); };
Tri_D2f *__fastcall Terrain_GetFaceAroundPoint(int x, int y, int n, int dir, Tri_D2f *t);
class Cell_D2f;
struct Core_D2f { Cell_D2f *GetChunk(int, int); };
class Cell_D2f {
public:
    char p0[0xc]; int x, y; char p14[0x230 - 0x14]; Core_D2f *core; char p234[0x264 - 0x234]; int lod[4];
    int ComputeDetailLevel();
    int FindChangedEdges(unsigned char *);
    void ComputeVertexNormals(Mesh_D2f *, int, int, int, int, int);
    Cell_D2f *GetNeighbor(int);
    int GetNeighborDetailLevel(int);
};
