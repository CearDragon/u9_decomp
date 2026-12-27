#include "physics/CollisionBody_56EAB0.h"
#include "world/ChunkGrid_572D60_2.h"
#include "world/ChunkGrid_56FE70.h"
#include "process/Process_576360.h"
#include "world/ChunkGrid_575450.h"
#include "world/ChunkGrid_571AB0_2.h"
signed char g_tab7944c0[36];
Mesh_56EAB0::Mesh_56EAB0(int, int, int, int) {}
Elem7c_56EAB0 *Mesh_56EAB0::p50() { return 0; }
Elem0c_56EAB0 *Mesh_56EAB0::p58() { return 0; }
Rec18_56EAB0 *Mesh_56EAB0::alloc60(int) { return 0; }
void Mesh_56EAB0::run240() {}
void Mesh_56EAB0::bounds460() {}
void Mesh_56EAB0::bounds6f0(int) {}
void Ent_56EAB0::SetPoint(void *) {}
Node_56F590::Node_56F590(Node_56F590 *, Thing_56F590 *, int) {}
char List_56F590::Reset() { return 0; }
Thing_56F590 *List_56F590::GetCurrent() { return 0; }
Thing_56F590 *List_56F590::Next() { return 0; }
void Rec_56F770::Init_56B3A0() {}
void Node_56F590::PlaceEndpoints() {}
void Node_56F590::RefreshPairs() {}
void Ref_56F2F0::SetResource(Cnt_56F2F0 *, int) {}
P3_56F920 Ob_56F920::GetPosition() { P3_56F920 p; p.x = 0; return p; }
V3_56F920::V3_56F920(const P3_56F920 &) {}
void Vp_56F920::Assign(const V3_56F770 *) {}
void Rec_56F770::DeletingDtor(char) {}
Node_56F590::~Node_56F590() {}
void ElemSlot_56F2F0::Release(int) {}
Stream_574CC0 *g_sv_574CC0;
Reg_574CC0 *g_reg_574CC0;
void List_574CC0::PushFront(Node_574CC0 *) {}
void List_574CC0::Unlink(Node_574CC0 *) {}
Node_574CC0::Node_574CC0(int, int, int, Grid_572D60 *, Sub_574CC0 *) {}
void Node_574CC0::MoveToChunk(int, int) {}
void Node_574CC0::UpdateDetail() {}
void Node_574CC0::CreateCollisionBody() {}
void Stream_574CC0::Read(void *, int, int, int) {}
void Reg_574CC0::ShowChunk(int, int) {}
void Reg_574CC0::InstantiateChunk(int, int) {}
void Reg_574CC0::ActivateChunkCollision(int, int) {}
void Reg_574CC0::ActivateNewNpcs() {}
void Grid_572D60::DropOldChunks() {}
Reg_575450 *g_reg_575450;
Gc_575450 *g_gc_575450;
#if U9_VER >= 118
Ldr_575450 *g_ldr_575450;
#endif
V3_575450 g_va_575450[8000];
V3_575450 g_vc_575450[8000];
V3_575450 g_vd_575450[8000];
char g_cs_575450[0x18];
V3_575450::V3_575450(const V3_575450 &) {}
V3_575450::V3_575450(float, float, float) {}
V3_575450 V3_575450::operator-(const V3_575450 &) { return V3_575450(); }
Hm_575450::Hm_575450() {}
void Hm_575450::TransformPointTo(const V3_575450 *, V3_575450 *) {}
void Q_575450::ToMatrixTransposed_Copy2(Hm_575450 *) {}
P3_575450 Ent_575450::GetPosition() { P3_575450 p; p.x = 0; return p; }
Q_575450 Ent_575450::GetRotation() { Q_575450 p; p.a = 0; return p; }
unsigned short Ent_575450::GetAppearanceNumber() { return 0; }
int *Grid_575450::GetCellHead(int, int) { return 0; }
Own_575450 *Reg_575450::FindSlot(Ent_575450 *) { return 0; }
void Reg_575450::AllocSlot(Ent_575450 *) {}
int Vol_575450::IntersectsBox(V3_575450, V3_575450, V3_575450, V3_575450) { return 0; }
Vol_575450 *Tree_575450::FindSpace(V3_575450 *) { return 0; }
void Ldr_575450::RequestAsync(int *, int, int *, volatile int *) {}
NdB_575450::~NdB_575450() {}
Nd_575450::~Nd_575450() {}
void Lst_575450::PushBack_5E0C00(NdB_575450 *) {}
Av_K571 *g_av_K571;
int g_mode_K571;
int g_la_K571;
int g_lb_K571;
Reg_K571 *g_reg_K571;
Cfg_K571 *g_cfg_K571;
Rec_K571 *g_rec_K571;
Node_K571::Node_K571(int, int, Cam_K571 *, Map_K571 *, int *) {}
void Node_K571::MoveToChunk(int, int) {}
void Node_K571::UpdateDetail() {}
V3_K571::V3_K571(const V3_K571 &) {}
V3_K571 &V3_K571::operator=(const V3_K571 &) { return *this; }
V3_K571 V3_K571::operator+(const V3_K571 &) const { return V3_K571(); }
V3_K571 V3_K571::operator-(const V3_K571 &) const { return V3_K571(); }
V3_K571 V3_K571::operator*(float) const { return V3_K571(); }
void Cam_K571::UpdateFrustumCorners() {}
V3_K571 Cam_K571::GetFrustumCorner(int) { return V3_K571(); }
void List_K571::PushFront_5E0BD0(Node_K571 *) {}
void List_K571::Unlink_5E0D50_2(Node_K571 *) {}
Obj_K571 *Per_K571::GetObject_4F1D90() { return 0; }
void Map_K571::KeepChunkOfObject(Obj_K571 *) {}
void Map_K571::RequestChunk(int, int, Cell_K571 *) {}
void Map_K571::ComputeChunkWater(Node_K571 *) {}
void Reg_K571::ShowChunk(int, int) {}
void Reg_K571::HideChunk(int, int) {}
Obj_K571 *__fastcall Npc_GetObject(int) { return 0; }
int __fastcall ChunkGrid_ExpandOutline_570A50(V3_K571 *, V3_K571 *, V3_K571 *, int) { return 0; }
void Map_K571::FinishRequestAt(int, int) {}
void Reg_K571::InstantiateChunk(int, int) {}
unsigned __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33(int) { return 0; }
void V3_56FE70::Assign(const V3_56FE70 &) {}
