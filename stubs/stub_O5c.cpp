#include "ui/BookGump_5D48E0.h"
Base_5D48E0::Base_5D48E0(Cfg_5D48E0, int, int) {}
Base_5D48E0::~Base_5D48E0() {}
int Base_5D48E0::MoveTo_5C5100(int, int) { return 0; }
Btn_5D48E0::Btn_5D48E0(int a, int b, Rc4_5D48E0, char) : Base_5D48E0(Cfg_5D48E0(a, 0, 0), b, 0) {}
Btn_5D48E0::~Btn_5D48E0() {}
BtnA_5D48E0::~BtnA_5D48E0() {}
BtnB_5D48E0::~BtnB_5D48E0() {}
BtnC_5D48E0::~BtnC_5D48E0() {}
BtnD_5D48E0::~BtnD_5D48E0() {}
Th_5D48E0::Th_5D48E0(int b, Rc4_5D48E0, int, int) : Base_5D48E0(Cfg_5D48E0(0, 0, 0), b, 0) {}
Th_5D48E0::~Th_5D48E0() {}
Sb_5D48E0::~Sb_5D48E0() {}
bool Rc4_5D48E0::MoveTo(int, int) { return 0; }
#include "ui/BookGump_42A570.h"
E0C_O5c::~E0C_O5c() {}
BC8_O5c::~BC8_O5c() {}
int BC8_O5c::vf004(Ev_O5c *, int, int) { return 0; }
int BC8_O5c::vf008(int) { return 0; }
int BC8_O5c::vf00C(int) { return 0; }
void BC8_O5c::vf010() {}
int BC8_O5c::vf014() { return 0; }
int BC8_O5c::vf018(unsigned) { return 0; }
D18_O5c::~D18_O5c() {}
void D18_O5c::vf010() {}
int D18_O5c::vf014() { return 0; }
E30_O5c::~E30_O5c() {}
int E30_O5c::vf004(Ev_O5c *, int, int) { return 0; }
int E30_O5c::vf014() { return 0; }
E10_O5c::~E10_O5c() {}
int E10_O5c::vf004(Ev_O5c *, int, int) { return 0; }
int E10_O5c::vf014() { return 0; }
D90_O5c::D90_O5c(Win_O5c *o, int id, int) : BC8_O5c(o, id) {}
D90_O5c::~D90_O5c() {}
S_O5c::~S_O5c() {}
Txt_O5c::~Txt_O5c() {}
char *Txt_O5c::GetText() { return 0; }
Txt_O5c *__fastcall MiscText_Get(int, const char *) { return 0; }
char *Game_GetVersionText() { return 0; }
int Font_O5c::GetTextWidth(const char *) { return 0; }
int Npc_O5c::KnowsSpell(int) { return 0; }
void List_O5c::PushFront(BC8_O5c *) {}
void List_O5c::DeleteAll() {}
void Win_O5c::BuildVitalsPage() {}
void Win_O5c::BuildHistoryPages() {}
void Win_O5c::BuildBestiaryPages() {}
void Win_O5c::BuildDiaryPages() {}
void Win_O5c::BuildSavePages() {}
void Win_O5c::BuildCreditsPages() {}
void Win_O5c::BuildQuotesPages() {}
void Win_O5c::BuildSpellPages() {}
void Win_O5c::BuildGlossaryPages() {}
void Win_O5c::BuildReagentPages() {}
void Win_O5c::BuildMoongatePages() {}
void Win_O5c::BuildTextPages(int) {}
void Win_O5c::BuildBuyPage(int) {}
void Win_O5c::BuildSellPage(int) {}
extern Font_O5c *g_fonts_O5c = 0;
extern int g_nfonts_O5c = 0;
extern Npc_O5c *g_Npc_O5c = 0;
extern char *g_names_O5c[9] = {0};
extern char s_b6c_O5c[16] = {0}, s_b74_O5c[16] = {0}, s_b80_O5c[16] = {0}, s_b88_O5c[16] = {0}, s_b90_O5c[16] = {0}, s_b98_O5c[16] = {0}, s_ba0_O5c[16] = {0}, s_ba8_O5c[16] = {0}, s_bac_O5c[16] = {0}, s_bb8_O5c[16] = {0}, s_bc0_O5c[16] = {0}, s_bc8_O5c[16] = {0}, s_bd8_O5c[16] = {0}, s_be4_O5c[16] = {0}, s_bf0_O5c[16] = {0}, s_bfc_O5c[16] = {0}, s_c08_O5c[16] = {0};
#include "ui/BookGump_42A570_2.h"
E0C_O5s::~E0C_O5s() {}
BC8_O5s::~BC8_O5s() {}
int BC8_O5s::vf004(Ev_O5s *, int, int) { return 0; }
int BC8_O5s::vf008(int) { return 0; }
int BC8_O5s::vf00C(int) { return 0; }
void BC8_O5s::vf010() {}
int BC8_O5s::vf014() { return 0; }
int BC8_O5s::vf018(unsigned) { return 0; }
D18_O5s::~D18_O5s() {}
void D18_O5s::vf010() {}
int D18_O5s::vf014() { return 0; }
E60_O5s::~E60_O5s() {}
int E60_O5s::vf004(Ev_O5s *, int, int) { return 0; }
void E60_O5s::vf010() {}
int E60_O5s::vf014() { return 0; }
E80_O5s::~E80_O5s() {}
int E80_O5s::vf004(Ev_O5s *, int, int) { return 0; }
void E80_O5s::vf010() {}
int E80_O5s::vf014() { return 0; }
EA0_O5s::~EA0_O5s() {}
void EA0_O5s::vf010() {}
int EA0_O5s::vf014() { return 0; }
S_O5s::~S_O5s() {}
Txt_O5s::~Txt_O5s() {}
char *Txt_O5s::GetText() { return 0; }
Txt_O5s *__fastcall MiscText_Get_616120(int, const char *) { return 0; }
char *__fastcall Books_GetText_42E560_7(int) { return 0; }
int __fastcall Gold_GetAvatarAmount_4AD2F0_5() { return 0; }
int Font_O5s::GetTextWidth(const char *) { return 0; }
char Shp_O5s::GetInventoryPicture(unsigned short, unsigned short *) { return 0; }
void List_O5s::PushFront(BC8_O5s *) {}
extern Font_O5s *g_fonts_O5s = 0;
extern int g_nfonts_O5s = 0;
extern Shp_O5s *g_ae7c84_O5s = 0;
extern char s_item_O5s[8] = {0}, s_cost_O5s[8] = {0}, s_amt_O5s[4] = {0}, s_item2_O5s[8] = {0}, s_value_O5s[8] = {0}, s_amt2_O5s[4] = {0};
