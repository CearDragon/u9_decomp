#include "process/GameProcessManager.h"
#include "render/directx6/DirectX6Rasterizer_74FA70.h"
void Vc_58C100::v0() {}
void Obj0c::s34() {}
void C_5DD480::fin5dd490() {}
void DirectX6Rasterizer::vf0EC() {}
int DirectX6Rasterizer::GetSkippedMipLevels(void *) { return 0; }
void DirectX6Rasterizer::ReloadTexture() {}
void DirectX6Rasterizer::vf0DC() {}
void DirectX6Rasterizer::ReportError(int) {}
void DirectX6Rasterizer::ApplyMaterialState(int) {}
#if U9_VER < 118    // there the name stands for Rasterizer_74F840 (src/render/Rasterizer.cpp); the DirectX 7 files still want the class
#undef DirectXRasterizeri
class DirectXRasterizeri { public: virtual void Set2DMaterial(int); virtual void SetMaterial(int); };
#endif
void DirectXRasterizeri::Set2DMaterial(int) {}
void DirectXRasterizeri::SetMaterial(int) {}
Vc_58C100::~Vc_58C100() {}
Obj0c::~Obj0c() {}
