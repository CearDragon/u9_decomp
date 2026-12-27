#include "mesh/ModelBounds.h"
void *g_hook_4A0990;
int g_hookon_4A0990;
extern "C" {
void *(__stdcall *g_SetWindowsHookExA_4A0990)(int, void *, void *, unsigned long);
int (__stdcall *g_UnhookWindowsHookEx_4A0990)(void *);
int (__stdcall *g_SystemParametersInfoA_4A0990)(unsigned, unsigned, void *, unsigned);
}
VBase_4A0990::VBase_4A0990() {}
void VBase_4A0990::Close() {}
char VBase_4A0990::vf000(char *, int, int, int, int) { return 0; }
void VBase_4A0990::vf004() {}
int VBase_4A0990::vf00C() { return 0; }
Mem_4A0990::Mem_4A0990() {}
Strm_4A0990::Strm_4A0990(const char *, int, unsigned, int) {}
Strm_4A0990::~Strm_4A0990() {}
void Strm_4A0990::Close() {}
int Strm_4A0990::vf000(int) { return 0; }
char Strm_4A0990::vf004(const char *, int, int, int) { return 0; }
Ent_4A0990 Strm_4A0990::rec8(int) { Ent_4A0990 e = {0, 0}; return e; }
int Strm_4A0990::s00C() { return 0; }
int Strm_4A0990::vf010(int, void *, int, int) { return 0; }
int Strm_4A0990::vf00C() { return 0; }
int Strm_4A0990::vf014() { return 0; }
int Strm_4A0990::vf018(int, const void *, int, int, int) { return 0; }
Fh_4A0990::Fh_4A0990() {}
unsigned char Fh_4A0990::Open(char *, int, int, int, int) { return 0; }
char Fh_4A0990::vf004(char *) { return 0; }
void Fh_4A0990::Close() {}
char Fh_4A0990::vf00C() { return 0; }
int Fh_4A0990::vf010(int, int) { return 0; }
int Fh_4A0990::vf014() { return 0; }
int Fh_4A0990::vf018() { return 0; }
int Fh_4A0990::Read(void *, int, int) { return 0; }
void Fh_4A0990::vf020(int, int) {}
void Fh_4A0990::vf024(short, int) {}
void Fh_4A0990::vf028(char, int) {}
int Fh_4A0990::Write(void *, int, int) { return 0; }
V3_4A0990::V3_4A0990(float, float, float) {}
V3_4A0990 &V3_4A0990::operator=(const V3_4A0990 &) { return *this; }
Pool_4A0990 g_pool_4A0990;
PCur_4A0990 *g_pcur_4A0990;
V3_4A0990 g_va_4A0990[8000];
int g_vb_4A0990[8000];
V3_4A0990 g_vc_4A0990[8000];
V3_4A0990 g_vd_4A0990[8000];
Mgr_4A0990 *g_mgr_4A0990;
char g_res_4A0990[4];
char *g_static_4A0990;
char *g_s7869f4_4A0990;
char *g_s7869f8_4A0990;
V3_4A0990::V3_4A0990() {}
Fin_4A0990::Fin_4A0990() {}
Fin_4A0990::~Fin_4A0990() {}
void Fin_4A0990::Open(const char *, int) {}
int Fin_4A0990::Exists() { return 0; }
int g_once_4A0990;
char g_84f3d8_4A0990[4];
Sv_4A0990 *g_sv_4A0990;
NMgr_4A0990 *g_npc_4A0990;
int g_flag_4A0990;
char g_ua_4A0990;
char s_avatar_4A0990[4];
char s_rb_4A0990[4];
char s_b2_4A0990[4];
char s_b3_4A0990[4];
int (__stdcall *g_DeleteFileA_4A0990)(const char *);
extern "C" {
void *f711870_4A0990(const char *, const char *) { return 0; }
int f711600_4A0990(void *) { return 0; }
}
int * ES_4A0990::acquire(int) { return 0; }
void ES_4A0990::Release(int) {}
int Cur_4A0990::FindByLinkAndType(void *, int, int) { return 0; }
class Npc_4A0990 * NMgr_4A0990::GetAI(int) { return 0; }
void Obj_4A0990::set20(int) {}
int Mgr_4A0990::SaveTree(class Strm_4A0990 *, int) { return 0; }
void Mgr_4A0990::BuildTree(int) {}
// linkfix: unresolved, placeholder
char * __fastcall Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16_5DFEC0_17(void *,char const *,char const *,int) { return *(char * *)0; }
void __fastcall Avatar_EquipArmor_413A50_2(int *) {}
void __fastcall Armor_GetLevels_413A30_3(int *) {}
int __fastcall GetId(void *) { return *(int *)0; }
unsigned char __fastcall File_Exists_5DEB20_10_5DEB20_11(char const *) { return *(unsigned char *)0; }
long __stdcall Keyboard_FilterSystemKeys_4A1300(int,unsigned int,long) { return *(long *)0; }
