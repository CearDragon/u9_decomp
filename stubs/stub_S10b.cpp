#include "world/ObjectIterator_4C1610.h"
#include "world/ObjectStore_4C7360.h"
#include "world/ObjectHandle_4C48B0.h"
Reg_4C48B0 *g_Reg_4C48B0;
void __fastcall Map_GetManager(int) {}
#include "world/ObjectStore_4CBD80.h"
Store_4CBD80 *g_Store_4CBD80;
struct Fac_4CE7C0; struct Rg_4CE7C0; struct Npc_4CE7C0;
Fac_4CE7C0 *g_Fac_4CE7C0;
Rg_4CE7C0 *g_Rg_4CE7C0;
Npc_4CE7C0 *g_Npc_4CE7C0;
#include "world/ObjectSlot.h"
void Rg_4CE7C0::UpdateModelTransform(Obj_4CBD80 *, Hold_4CBD80 *) {}
void O_4CE7C0::SetScale(const V_4CE7C0 &, int) {}
int Rg_4CE7C0::GetScaleFromProperties(Obj_4CBD80 *, V_4CE7C0 *) { return 0; }
Ent_4CBD80 *Fac_4CE7C0::Appearance_Load(short, int) { return 0; }
short O_4CE7C0::GetAppearanceNumber() { return 0; }
extern "C" void *memcpy(void *, const void *, unsigned);
extern "C" void *memset(void *, int, unsigned);
#pragma function(memcpy, memset)
extern "C" void *memcpy(void *d, const void *, unsigned) { return d; }
extern "C" void *memset(void *d, int, unsigned) { return d; }
unsigned char * Pool_4C7360::AllocPropertyBlock(int, int) { return 0; }
void Hold_4CBD80::DeleteObject_4C65B0(struct Obj_4CBD80 *, int) {}
void Hold_4CBD80::SetProperty(struct Obj_4CBD80 *, int, unsigned int) {}
unsigned int Hold_4CBD80::GetProperty(struct Obj_4CBD80 *, int) { return 0; }
int Obj_4CBD80::IsInNpcInventory() { return 0; }
void Reg_4C48B0::DeleteObject_4C65B0(struct Obj_4C48B0 *, int) {}
void Saver_4C48B0::Write(void *, int, int, int) {}
unsigned int Reg_4C48B0::GetProperty(struct Obj_4C48B0 *, unsigned char) { return 0; }
struct Rec16_4C48B0 * Obj_4C48B0::GetOutermostOwner() { return 0; }
void Reg_4C48B0::SetProperty(struct Obj_4C48B0 *, unsigned char, int) {}
