#include "ui/BookGump_423D90.h"
void BM_423D90::FreeMemoryBitmap(PrC_423D90) {}
void K_423D90::RestoreTexture(int, int *, int) {}
void Sub_423D90::DrawPage(int) {}
struct Pr_427F30 { char *a, *b; };
extern Pr_427F30 g_prs_427F30[2][13] = {0};
#include "ui/BookGump_427850.h"
D1_427850::~D1_427850() {}
void D1_427850::vf010() {}
int D1_427850::vf014() { return 0; }
#include "ui/BookGump_425200_2.h"
E0C_O1k::~E0C_O1k() {}
BC8_O1k::~BC8_O1k() {}
int BC8_O1k::vf004(Ev_O1k *, int, int) { return 0; }
int BC8_O1k::vf008(int) { return 0; }
int BC8_O1k::vf00C(int) { return 0; }
void BC8_O1k::vf010() {}
int BC8_O1k::vf014() { return 0; }
int BC8_O1k::vf018(unsigned) { return 0; }
D18_O1k::~D18_O1k() {}
void D18_O1k::vf010() {}
int D18_O1k::vf014() { return 0; }
E60_O1k::~E60_O1k() {}
int E60_O1k::vf004(Ev_O1k *, int, int) { return 0; }
void E60_O1k::vf010() {}
int E60_O1k::vf014() { return 0; }
E80_O1k::~E80_O1k() {}
int E80_O1k::vf004(Ev_O1k *, int, int) { return 0; }
void E80_O1k::vf010() {}
int E80_O1k::vf014() { return 0; }
EA0_O1k::~EA0_O1k() {}
void EA0_O1k::vf010() {}
int EA0_O1k::vf014() { return 0; }
S_O1k::~S_O1k() {}
Txt_O1k::~Txt_O1k() {}
char *Txt_O1k::GetText() { return 0; }
Txt_O1k *__fastcall MiscText_Get_616120_2(int, const char *) { return 0; }
char *__fastcall Books_GetText_42E560_6(int) { return 0; }
int __fastcall Gold_GetAvatarAmount_4AD2F0_4() { return 0; }
int Font_O1k::GetTextWidth(const char *) { return 0; }
char Shp_O1k::GetInventoryPicture(unsigned short, unsigned short *) { return 0; }
void List_O1k::PushFront(BC8_O1k *) {}
extern Font_O1k *g_fonts_O1k = 0;
extern int g_nfonts_O1k = 0;
extern Shp_O1k *g_ae7c84_O1k = 0;
extern char s_item_O1k[8] = {0}, s_cost_O1k[8] = {0}, s_amt_O1k[4] = {0}, s_item2_O1k[8] = {0}, s_value_O1k[8] = {0}, s_amt2_O1k[4] = {0};
#include "ui/BookGump_425200.h"
E0C_Ld::~E0C_Ld() {}
BC8_Ld::~BC8_Ld() {}
int BC8_Ld::vf004(Ev_Ld *, int, int) { return 0; }
int BC8_Ld::vf008(int) { return 0; }
int BC8_Ld::vf00C(int) { return 0; }
void BC8_Ld::vf010() {}
int BC8_Ld::vf014() { return 0; }
int BC8_Ld::vf018(unsigned) { return 0; }
#if U9_VER >= 107
BE8_Ld::BE8_Ld(Own_Ld *o, int id, int, int, Blob_Ld *, const char *, int) : BC8_Ld(o, id) {}
#else
BE8_Ld::BE8_Ld(Own_Ld *o, int id, int, int, Blob_Ld *, const char *) : BC8_Ld(o, id) {}
Sav_Ld::Sav_Ld(int, Blob_Ld *, const char *) {}
#endif
BE8_Ld::~BE8_Ld() {}
void BE8_Ld::vf010() {}
int BE8_Ld::vf014() { return 0; }
int C10_Ld::vf004(Ev_Ld *, int, int) { return 0; }
void C10_Ld::vf010() {}
int C10_Ld::vf014() { return 0; }
D18_Ld::~D18_Ld() {}
void D18_Ld::vf010() {}
int D18_Ld::vf014() { return 0; }
D50_Ld::~D50_Ld() {}
int D50_Ld::vf004(Ev_Ld *, int, int) { return 0; }
void D50_Ld::vf010() {}
int D50_Ld::vf014() { return 0; }
C30_Ld::C30_Ld(Own_Ld *o, int id, int, int, int, char *, int, int, int, C10_Ld *) : BC8_Ld(o, id) {}
C30_Ld::~C30_Ld() {}
NBase_Ld::~NBase_Ld() {}
Sav_Ld::~Sav_Ld() {}
void List_Ld::PushFront(void *) {}
void List_Ld::MoveBefore(Sav_Ld *, Sav_Ld *) {}
void List_Ld::DeleteAll() {}
void LstW_Ld::PushFront(void *) {}
Txt_Ld::~Txt_Ld() {}
char *Txt_Ld::GetText() { return 0; }
Txt_Ld *__fastcall MiscText_Get_616120(int, const char *) { return 0; }
char *__fastcall Books_GetText_42E560_5(int) { return 0; }
int __cdecl fnd_first_Ld(const char *, Fd_Ld *) { return 0; }
int __cdecl fnd_next_Ld(int, Fd_Ld *) { return 0; }
int __cdecl fnd_close_Ld(int) { return 0; }
char *__fastcall Path_Build(Res_Ld *, const char *, const char *, int) { return 0; }
void Snd_Ld::Update_5351B0() {}
int Saver_Ld::ReadHeader(int) { return 0; }
Blob_Ld *__fastcall SaveGame_MakeThumbnail(int, int, int) { return 0; }
void P_Ld::Init(R_Ld *, int) {}
void Strm_Ld::Paginate(void *, char **, int, int) {}
void Strm_Ld::Rewind() {}
void __cdecl tcf_Ld(void) {}
extern "C" int __cdecl sscanf_Ld(const char *, const char *, ...) { return 0; }
extern Res_Ld g_res_Ld = {0};
extern const char *g_savedir_Ld = 0;
extern Snd_Ld *g_snd_Ld = 0;
extern Saver_Ld *g_saver_Ld = 0;
extern Npc_Ld *g_npc_Ld = 0;
extern Av_Ld *g_av_Ld = 0;
extern char g_guard_Ld = 0;
extern R_Ld g_R_Ld = {0};
extern char g_empty_Ld[4] = {0};
