#include "world/TerrainMeshLists.h"
// 5418B0 not named: Empty function without callers.
void f5418b0() {}
// 543680 TerrainMeshLists::TerrainMeshLists: Constructor: empties the three rings of nodes.
void Lists_543680::TerrainMeshLists() { reset(); }
// 5436A0 TerrainMeshLists::Clear: Deletes all nodes of the three rings; returns 1.
char Lists_543680::Clear() {
  Ring_543680<Node_543680> *r1 = (Ring_543680<Node_543680> *)&m00;
  Node_543680 *n = r1->head;
  while (n) {
    Node_543680 *nn = r1->nextOf(n);
    r1->find(n);
    r1->unlink(n);
    if (n) { n->~Node_543680(); FUN_007108e0(n); }
    n = nn;
  }
  Ring_543680<Node2_543680> *r = (Ring_543680<Node2_543680> *)&m08;
  Node2_543680 *p = r->head;
  while (p) {
    Node2_543680 *nn = r->nextOf(p);
    r->find(p);
    r->unlink(p);
    FUN_007108e0(p);
    p = nn;
  }
  r = (Ring_543680<Node2_543680> *)&m04;
  p = r->head;
  while (p) {
    Node2_543680 *nn = r->nextOf(p);
    r->find(p);
    r->unlink(p);
    FUN_007108e0(p);
    p = nn;
  }
  reset();
  return 1;
}
// 5437F0 not named: Empty destructor of the nodes of the first ring.
Node_543680::~Node_543680() {}
// 543B50 TerrainTexture_ClearUseCounts: Sets the 256 use counts of made ground textures to 0.
void TerrainTexture_ClearUseCounts() { for (int i = 0; i < 256; i++) g_arr_ae7448[i] = 0; }
// 543BB0 Glide_GetTextureFormat16: Returns the Glide format of a 16 bit texture for its alpha kind: 565, 1555, alpha-intensity 88 or alpha only.
int __fastcall Glide_GetTextureFormat16(int x) { switch (x) { case 1: return 11; case 2: return 13; case 3: return 2; } return 10; }
// 543BE0 Glide_GetTextureFormat8: Returns the Glide format of an 8 bit texture: palette, alpha-intensity 44 or alpha only.
int __fastcall Glide_GetTextureFormat8(int x) { switch (x) { case 2: return 4; case 3: return 2; } return 5; }
