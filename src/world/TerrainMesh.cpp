#include "world/TerrainMesh.h"
#include "world/TerrainMeshLists.h"

void __cdecl FUN_007108e0(void *);
struct TexMgr_41D0C0 { int GetMemoryBitmap(int); void FreeMemoryBitmap(int, int); };
extern TexMgr_41D0C0 *g_ActiveBitmapFlx_0084F7F4;
extern char g_ae5508[];
// 543A30 TerrainMesh::TerrainMesh: Constructor: mesh without a ground texture of its own.
TerrainMesh::TerrainMesh(int a, int b, int c, int d) : Base_0074E5F8(a, b, c, d) { x80 = -1; x88 = -1; }

// 543A90 TerrainMesh::~TerrainMesh: Lowers the use count of the ground texture, frees it when no mesh needs it, then frees the mesh. 1.07 does not free the pixels of the texture.
TerrainMesh::~TerrainMesh()
{
    if (x80 > -1) {
        int i = x80;
#if U9_VER >= 118
        if (--g_ae5508[i] == 0 && g_ActiveBitmapFlx_0084F7F4) { void *p = (void *)g_ActiveBitmapFlx_0084F7F4->GetMemoryBitmap(x80); if (p) FUN_007108e0(p); g_ActiveBitmapFlx_0084F7F4->FreeMemoryBitmap(x80, x84); }
#else
        // 1.07 gives the texture back without freeing its pixels
        if (--g_ae5508[i] == 0 && g_ActiveBitmapFlx_0084F7F4) g_ActiveBitmapFlx_0084F7F4->FreeMemoryBitmap(x80, x84);
#endif
        x80 = -1;
    }
}

// 543B70 TerrainMesh::SetTexture: Stores the made ground texture and raises its use count.
void Obj_543b70::SetTexture(Pt_543b70 *p) { *(Pt_543b70 *)&m80 = *p; int k = m80 - 0x1f40; unsigned char c = g_tab_ae7448[k]; g_tab_ae7448[k] = c + 1; }
