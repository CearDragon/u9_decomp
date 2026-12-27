#include "world/ChunkGrid_56FE70.h"
#include "world/ChunkGrid_572D60.h"
Reg_572D60 *g_reg_572D60;
Gc_572D60 *g_gc_572D60;
Snd_572D60 *g_snd_572D60;
Eng_572D60 *g_eng_572D60;
int g_mode_572D60;
int *g_flag_572D60;
Cell_572D60::Cell_572D60() {}
Cell_572D60::~Cell_572D60() {}
Poly_572D60::~Poly_572D60() {}
V3_572D60::V3_572D60(int, int, int) {}
V3_572D60 &V3_572D60::operator=(const V3_572D60 &) { return *this; }
V3_572D60 V3_572D60::operator-(const V3_572D60 &) { return *this; }
int V3_572D60::operator==(const V3_572D60 &) { return 0; }
float V3_572D60::GetLength2D() { return 0; }
void List_572D60::DeleteAll() {}
void List_572D60::append(Nd_572D60 *) {}
void List_572D60::Unlink(Nd_572D60 *) {}
void List_572D60::UnlinkAndDelete(Nd_572D60 *) {}
void Eng_572D60::SetMap(Dim_572D60 *) {}
void Obj_572D60::MaskFlags(int) {}
void Reg_572D60::HideChunk(int, int) {}
void Reg_572D60::UnloadChunk(int, int) {}
int Reg_572D60::FindSlot(Obj_572D60 *) { return 0; }
void Reg_572D60::HideObject(Obj_572D60 *, int) {}
void Reg_572D60::DestroyInstance(Obj_572D60 *, int) {}
void Reg_572D60::LinkChunkObjects(int, int, Cell_572D60 *, int, int) {}
void Reg_572D60::ActivateNewNpcs() {}
int Reg_572D60::setm8(int) { return 0; }
void MapA_572D60::RemoveAll_52BE20() {}
void MapB_572D60::RemoveAll_52BDB0() {}
void MapB_572D60::GetNextAssoc(Asc_572D60 *&, int &, void *&) {}
void Snd_572D60::Update_5351B0() {}
void Gc_572D60::SelectMap(int) {}
void Cur_572D60::SortIfNeeded() {}
void Map_572D60::FinishAllRequests() {}
void Map_572D60::UpdateChunksInBackground() {}
void Map_572D60::UpdateChunksNow() {}
void Map_572D60::DropOldChunks() {}
void Map_572D60::FinishRequest(Nd_572D60 *) {}
#include "mesh/Mesh_577630.h"
Mesh_577630 *g_ae9114;
#include "world/ChunkGrid_575B40.h"
#if U9_VER >= 118
Q_4e4020 *g_98c750;
Q_4e4020 *g_98c754;
#endif
Reg_4c9f60 *g_8515e8;
void Cell2_56FE70::UpdateFaces() {}
void Cell2_56FE70::m56b400() {}
void Node_56FE70::Unlink_566750() {}
void Edge_56FE70::bubble(int) {}
void Cell_52a6d0::UpdateDetail() {}
void Reg_4c9f60::ShowChunk(int, int) {}
void Reg_4c9f60::InstantiateChunk(int, int) {}
void Lst_5e0bd0::PushFront_5E0BD0(struct Cell_52a6d0 *) {}
Cell_52a6d0::Cell_52a6d0(int, int, int, class X_575450 *, struct Sub_68 *) {}
void Q_4e4020::CancelRequests_4E4660(int *) {}
void Q_4e4020::CancelRequests(int *) {}
int  __cdecl Mesh_CompareFacesByHighY(void const *,void const *) { return 0; }
int  __cdecl Mesh_CompareFacesByLowY(void const *,void const *) { return 0; }
int  __cdecl Mesh_CompareFacesByHighX(void const *,void const *) { return 0; }
int  __cdecl Mesh_CompareFacesByLowX(void const *,void const *) { return 0; }
