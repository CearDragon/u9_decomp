#include "combat/WeaponBar.h"
Base_BC::Base_BC(int, int) {}
Base_BC::~Base_BC() {}
Surf_BC::Surf_BC() {}
Surf_BC::~Surf_BC() {}
void Surf_BC::v04() {}
char Surf_BC::vf008(int, int, int, char *, int) { return 0; }
void WeaponBar::v04() {}
void WeaponBar::v0c() {}
void WeaponBar::v10() {}
void WeaponBar::v14() {}
void WeaponBar::v18() {}
void WeaponBar::v1c() {}
void WeaponBar::v20() {}
void WeaponBar::v24() {}
void WeaponBar::v28() {}
void WeaponBar::v2c() {}
void WeaponBar::v38() {}
void WeaponBar::v3c() {}
void WeaponBar::v40() {}
void WeaponBar::v44() {}
void WeaponBar::v48() {}
void WeaponBar::v4c() {}
void WeaponBar::v50() {}
void WeaponBar::v54() {}
void WeaponBar::vf034(Rect4_BC *, int, int) {}
Tex_BC *BMgr_BC::LoadFrame(int, int) { return 0; }
Obj5E_BC *BMgr_BC::LoadBitmap(int) { return 0; }
HNpc_BC *Rec_BC::GetNpcRecord() { return 0; }
Rec_BC *AvatarBC::Avatar_GetObject() { return 0; }
void HNpc_BC::GetEquippedItem(int, ElemSlot *) {}
float WeaponTable_GetBestMeanDamage() { return 0; }
void Rect4_BC::ClipTo(int) {}
void ObjG_BC::DrawSprite(int, int, int) {}
void ObjG_BC::Blit(ObjG_BC *, int, int, Rect4_BC *) {}
void Surf_BC::DrawSprite(int, int, int) {}
void Surf_BC::Blit(ObjG_BC *, int, int, Rect4_BC *) {}
AvatarBC *g_Av_BC; BMgr_BC *g_BMgr_BC; G4970_BC *g_G4970_BC; ObjG_BC *g_objG_BC; unsigned long (__stdcall *g_GetTickCount_BC)(void);
void ObjG_BC::DrawSprite(Tex_BC *, int, int) {}
