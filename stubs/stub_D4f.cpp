#include "usecode/Usecode_658060.h"
#include "usecode/Usecode_6599B0.h"
UCP_D4f::~UCP_D4f() {}
Tpl58_D4f *g_Tpl_D4f;
Mgr58_D4f *g_Mgr_D4f;
char s_UseContainer_D4f[] = "UseContainerProcess";
char s_Unlocked_D4f[] = "Unlocked.";
char s_Locked_D4f[] = "";
char s_Destroy_D4f[] = "Destroy";
V58_D4f g_brkPos_D4f;
unsigned g_brkTime_D4f;
Lk58_D4f *g_lk_D4f;
Snd58_D4f *g_snd_D4f;
S58_D4f __fastcall Object_CreateByType(int, P58_D4f *, Qd58_D4f *, int) { return *(S58_D4f *)0; }
V58_D4f V58_D4f::RotatedBy(const Qd58_D4f *) { return *this; }
V58_D4f V58_D4f::Plus(const V58_D4f &) { return *this; }
int g_990884_D4f;
Lt_D4f g_lights_D4f;
UBase_D4f::UBase_D4f(void *) {}
UBase_D4f::~UBase_D4f() {}
void UBase_D4f::v04() {}
void UBase_D4f::v08() {}
void UBase_D4f::v0c() {}
void UBase_D4f::v10() {}
void UBase_D4f::v14() {}
void UBase_D4f::v18() {}
void UBase_D4f::v1c() {}
void UBase_D4f::v20() {}
void UBase_D4f::v24() {}
void UBase_D4f::v28() {}
void UBase_D4f::v2c() {}
void UBase_D4f::v30() {}
void UBase_D4f::v34() {}
void UBase_D4f::v38() {}
void UBase_D4f::v3c() {}
void UBase_D4f::v40() {}
void UBase_D4f::v44() {}
void UBase_D4f::v48() {}
void UBase_D4f::v4c() {}
void UBase_D4f::v50() {}
void UBase_D4f::SetName(const char *) {}
void UCP_D4f::Init() {}
unsigned short Obj58_D4f::GetLinkNumber() { return 0; }
Obj58_D4f *Obj58_D4f::FindContainedByClassAndLink(int, unsigned short) { return 0; }
void Obj58_D4f::MaskFlags(int) {}
Qd58_D4f *Obj58_D4f::GetRotation(Qd58_D4f *) { return 0; }
V58_D4f *Obj58_D4f::GetScale() { return 0; }
void Obj58_D4f::SetScale(V58_D4f *, int) {}
int Proc58_D4f::get18() { return 0; }
Proc58_D4f *__fastcall Process_FindFirstByObject(Obj_659CF0 *, int) { return 0; }
Proc58_D4f *__fastcall Process_FindNextByObject(Obj_659CF0 *, int) { return 0; }
void Tpl58_D4f::Trigger_RunScript(Obj_659CF0 *, int, int) {}
void Rr58_D4f::RefreshContainerGumps() {}
Rr58_D4f *Mgr58_D4f::GetRoot() { return 0; }
void __fastcall Subtitle_ShowReplacing(Obj_659CF0 *, int, const char *, int, int) {}
void UAct58_D4f::Destroy() {}
void K58_D4f::Destroy() {}
V58_D4f::V58_D4f(const V58_D4f &) {}
V58_D4f::V58_D4f(float, float, float) {}
V58_D4f::V58_D4f(const V58_D4f *) {}
void V58_D4f::Assign(const V58_D4f *) {}
void V58_D4f::AssignFromPoint(const V58_D4f &) {}
float V58_D4f::GetLength() { return 0; }
P58_D4f &P58_D4f::operator=(const float *) { return *this; }
S58_D4f::S58_D4f(const S58_D4f &) {}
void S58_D4f::Release(int) {}
void S58_D4f::AddReference(int) {}
void S58_D4f::AssertValid() {}
int Lk58_D4f::FindByName(const char *, int *) { return 0; }
void Snd58_D4f::PlayObjectSound(S58_D4f, int, int) {}
void __fastcall Physics_PushArea(V58_D4f, int, unsigned char, float) {}
void Act6599_D4f::Destroy() {}
void EI_D4f::AddReference(int) {}
void __fastcall Sigil_PlaceOnPillar(EI_D4f) {}
Vec3_659CF0::Vec3_659CF0(const Vec3_659CF0 &) {}
Col_D4f::Col_D4f(unsigned char, unsigned char, unsigned char, Vec3_659CF0, float, float, int) {}
void Col_D4f::SetOffset(Vec3_659CF0) {}
void Lt_D4f::AttachLight(Col_D4f *, ES_659CF0, int) {}
void Lt_D4f::RemoveLightOfObject(ES_659CF0, int) {}
V3_D4f::V3_D4f(float, float, float) {}
Mt_D4f::Mt_D4f() {}
void Mt_D4f::TransformPointTo(V3_D4f *, V3_D4f *) {}
Qt_D4f::Qt_D4f() {}
void Qt_D4f::ToMatrixTransposed(Mt_D4f *) {}
void Va_D4f::Assign(const Va_D4f &) {}
void Vp_D4f::Assign(const Vb_D4f *) {}
Vb_D4f *Vb_D4f::Vector3(const Vec3_659CF0 &) { return this; }
Qd_D4f *Ob_D4f::GetRotation(Qd_D4f *) { return 0; }
Sp_D4f::Sp_D4f(ES_659CF0, ES_659CF0, short) {}
Misc_659CF0::~Misc_659CF0() {}
char *Misc_659CF0::Get() { return 0; }
Misc_659CF0 *__fastcall MiscText_Get(int, const char *) { return 0; }
