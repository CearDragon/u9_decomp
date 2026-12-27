/* DirectX6Rasterizer::GetSkippedMipLevels (0x594970): byte twin of DirectX7Rasterizer::GetSkippedMipLevels (0x59E8E0), same body. */
#include "render/directx7/DirectX7Rasterizer_74FBB8.h"
struct K594970 : DirectX7Rasterizer { int GetSkippedMipLevels(void *pp); };
// 594970 DirectX6Rasterizer::GetSkippedMipLevels: Returns how many of the largest mip levels are left out for a bitmap; 0 for bitmaps up to 32 pixels.
int K594970::GetSkippedMipLevels(void *pp) {
    Img *p = (Img *)pp;
    if (F5C && p->h18 > 32 && p->w14 > 32) {
        int t = p->b8;
        int lim = F60;
        return t < lim ? t : lim;
    }
    return 0;
}
