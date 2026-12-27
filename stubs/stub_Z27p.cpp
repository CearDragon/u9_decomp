#include "combat/SkeletonReform_526C10.h"
Rec12_SR *g_Recs;
StreamSaver_SR *g_saver;
extern "C" const char str_SR_a[] = "SkeletonReform";
extern "C" const char str_SR_b[] = "SkeletonReform";
void StreamSaver_SR::Write(void *, int, int, int) {}
void StreamSaver_SR::Read(void *, int, int, int) {}
X16_SR::X16_SR() {}
void Obj_SR::AddFlags(int) {}
Base_SR::Base_SR() {}
Base_SR::~Base_SR() {}
void Base_SR::Run() {}
int Base_SR::Save(int) { return 0; }
int Base_SR::Load(int) { return 0; }
int Base_SR::vf010() { return 0; }
void Base_SR::vf014() {}
int Base_SR::vf018() { return 0; }
int Base_SR::vf01C() { return 0; }
int Base_SR::vf020() { return 0; }
int Base_SR::vf024() { return 0; }
int Base_SR::vf028() { return 0; }
void Base_SR::vf02C() {}
int Base_SR::vf030() { return 0; }
int Base_SR::vf034() { return 0; }
int Base_SR::vf038() { return 0; }
void Base_SR::AddObject(Obj_SR *) {}
int Base_SR::vf040() { return 0; }
int Base_SR::vf044() { return 0; }
int Base_SR::vf048() { return 0; }
int Base_SR::vf04C() { return 0; }
void Base_SR::vf050() {}
void Base_SR::SetName(const char *) {}
void Base_SR::SetRunMask(int) {}
Tbl_SR *g_tbl_SR;
unsigned g_tick_SR;
Rec14_SR *Tbl_SR::GetAI_4F7260(int) { return 0; }
Pt_SR::Pt_SR(const float *) {}
ElemSlot __fastcall Object_CreateAt(int, Pt_SR *, int) { ElemSlot r; return r; }
void __fastcall Object_DeleteFromMap(Obj_SR *, int) {}
char SkeletonReform::CollectBones() { return 0; }
void SkeletonReform::StartFlight() {}
char SkeletonReform::MoveBones() { return 0; }
