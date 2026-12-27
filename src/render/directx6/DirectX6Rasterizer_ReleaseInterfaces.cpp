#include "ver.h"
#include "render/directx6/DirectX6Rasterizer_74FA70.h"
#include "render/directx6/DirectX6Rasterizer_5907C0.h"
#define REL(off) if (*(IDD_N **)((char *)this + (off))) { (*(IDD_N **)((char *)this + (off)))->Release(); *(IDD_N **)((char *)this + (off)) = 0; }
// 591650 DirectX6Rasterizer::ReleaseInterfaces: Releases palette, device, depth buffer, surfaces and DirectDraw in this order.
void DirectX6Rasterizer::ReleaseInterfaces() {
    REL(0x3fc610 - DX6_BASE)
    REL(0x3fc414 - DX6_BASE)
    REL(0x3fc404 - DX6_BASE)
#if U9_VER >= 107    // 1.05 does not detach the depth buffer
    if (*(IDDS_N **)((char *)this + 0x3fc40c - DX6_BASE))
        (*(IDDS_N **)((char *)this + 0x3fc40c - DX6_BASE))->DeleteAttachedSurface(0, *(void **)((char *)this + 0x3fc410 - DX6_BASE));
#endif
    REL(0x3fc410 - DX6_BASE)
    REL(0x3fc40c - DX6_BASE)
    REL(0x3fc408 - DX6_BASE)
    REL(0x3fc400 - DX6_BASE)
    REL(0x3fc3fc - DX6_BASE)
    REL(0x3fc3f8 - DX6_BASE)
}
