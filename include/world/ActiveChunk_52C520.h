#pragma once
// O10e: 0x52C520, copies the edge normals of one terrain cell mesh to its neighbour's
struct V3_52C520 { float x, y, z; V3_52C520(const V3_52C520 &); void Assign(const V3_52C520 *); };   // 0x5B3560 0x5B37D0
struct Ent_52C520 { int key; int rel; V3_52C520 v; float tu, tv; };
struct Tri_52C520 { Ent_52C520 e[3]; char pad[0x28]; };
struct Mesh_52C520 { char _p[0x38]; int n; Tri_52C520 *GetFaces(); };                                // 0x577E00
extern V3_52C520 g_v3_52C520;                                                                     // 0x131F6A8
struct Cell_52C520 { void CopyEdgeNormals(Mesh_52C520 *, Mesh_52C520 *, int, int, int); };
