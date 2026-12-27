#include "actor/Torch_6286F0.h"
Torch::~Torch() {}
Base_Torch::~Base_Torch() {}
Base_Torch::Base_Torch() {}
void Base_Torch::SetName(const char *) {}
void Base_Torch::Run() {}
int Base_Torch::Save(int) { return 0; }
int Base_Torch::Load(int) { return 0; }
void Base_Torch::PostLoad() {}
void Base_Torch::vf014() {}
void Base_Torch::vf018() {}
void Base_Torch::vf01C() {}
void Base_Torch::vf020() {}
void Base_Torch::vf024() {}
void Base_Torch::vf028() {}
void Base_Torch::vf02C() {}
void Base_Torch::vf030() {}
void Base_Torch::vf034() {}
void Base_Torch::vf038() {}
void Base_Torch::AddObject(Obj_Torch *) {}
void Base_Torch::vf040() {}
void Base_Torch::vf044() {}
void Base_Torch::vf048() {}
void Base_Torch::vf04C() {}
void Base_Torch::SetCurrentMap() {}
void Torch::SetFlameHeight(float) {}
extern "C" const char str_Torch[] = "Torch";
void __fastcall Light_GetTypeInfo(Obj_Torch *, TS_Torch *) {}
void __stdcall Light_AttachFlameMeshes(ElemSlot) {}
int __stdcall Light_GetFuel(ElemSlot) { return 0; }
void __stdcall Light_TurnOn(ElemSlot) {}
void __stdcall Light_TurnOff(ElemSlot) {}
void __fastcall f6253E0(int, ElemSlot) {}
void __fastcall Light_RemoveFromItem(int, ElemSlot) {}
void __fastcall Light_CreateForItem(int, ElemSlot, float) {}
