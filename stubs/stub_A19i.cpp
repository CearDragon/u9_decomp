#include "world/ObjectStore_4CA890.h"
int g_flag_4CA890;
Snd_4CA890 *g_Snd_4CA890;
Fac_4CA890 *g_fac_4CA890;
PCur_4CA890 *g_pcur_4CA890;
V3_4CA890 g_va_4CA890[8000];
float g_vb_4CA890[8000];
Nd_4CA890 *Seg_4CA890::GetCellHead(int, int) { return 0; }
Hd_4CA890 *Reg_4CA890::FindSlot(Nd_4CA890 *) { return 0; }
P3_4CA890 Nd_4CA890::GetPosition() { P3_4CA890 p; p.x = 0; return p; }
Q_4CA890 *Nd_4CA890::GetRotation(Q_4CA890 *q) { return q; }
Rec16_4CA890 *g_recs_4CA890;
void Nd_4CA890::AddFlags(int) {}
int Nd_4CA890::GetY() { return 0; }
int Nd_4CA890::GetX() { return 0; }
unsigned int Reg_4CA890::GetProperty(struct Nd_4CA890 *, int) { return 0; }
V3_4CA890::V3_4CA890(struct V3p_4CA890 const &) {}
void Hm_4CA890::TransformPointTo(struct V3_4CA890 *, struct V3p_4CA890 *) {}
void Q_4CA890::ToMatrixTransposed_Copy2(struct Hm_4CA890 *) {}
void V3_4CA890::Assign(struct V3_4CA890 const *) {}
void Fac_4CA890::Appearance_ReadHeader(short) {}
unsigned short Nd_4CA890::GetAppearanceNumber() { return 0; }
Hm_4CA890::Hm_4CA890() {}
int Reg_4CA890::GetScaleFromProperties(struct Nd_4CA890 *, struct V2_4CA890 *) { return 0; }
void Snd_4CA890::Update_5351B0() {}
void Reg_4CA890::DeleteObject_4C65B0(struct Nd_4CA890 *, int) {}
void Reg_4CA890::DestroyInstance(struct Nd_4CA890 *, int) {}
void Reg_4CA890::DestroyInstanceKeepingSlot(struct Nd_4CA890 *) {}
void Own_4CA890::UpdateFromModel() {}
void Ent_4CA890::SetPosition(struct V3i_4CA890 const &) {}
V3i_4CA890::V3i_4CA890(int, int, int) {}
// linkfix: unresolved, placeholder
void * __cdecl op_new_4CA890(unsigned int) { return *(void * *)0; }
