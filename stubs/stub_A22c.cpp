#include "ui/BookGump_425480.h"
char *g_savegame_426420;
char g_res_426420[4];
char s_diary_426420[12] = "diary.txt";
char s_journal_426420[16] = "Journal Notes";
char Fh_426420::vf000(char *, int, int, int, int) { return 0; }
char Fh_426420::vf004(char *) { return 0; }
void Fh_426420::Close() {}
char Fh_426420::vf00C() { return 0; }
int Fh_426420::vf010(int, int) { return 0; }
int Fh_426420::vf014() { return 0; }
int Fh_426420::GetSize() { return 0; }
int Fh_426420::Read(void *, int, int) { return 0; }
void Fh_426420::vf020(int, int) {}
void Fh_426420::vf024(short, int) {}
void Fh_426420::vf028(char, int) {}
int Fh_426420::vf02C(void *, int, int) { return 0; }
char * Fh_426420::vf030(char *, int, int) { return 0; }
char Fh_426420::vf034(int) { return 0; }
short Fh_426420::vf038(int) { return 0; }
int Fh_426420::vf03C(int) { return 0; }
int Fh_426420::vf040(int, int, int, Fh_426420 *) { return 0; }
int Fh_426420::vf044(void *) { return 0; }
char Fh_426420::vf048(int, int, int) { return 0; }
char Fh_426420::vf04C(int, int) { return 0; }
int Fh_426420::vf050(int) { return 0; }
char Fh_426420::vf054() { return 0; }
Fh_426420::Fh_426420(char *, int, int, int, int) {}
char s_best_425F70[24] = "";
char s_fmtA_425F70[8];
char s_fmtB_425F70[8];
B_425F70::~B_425F70() {}
int B_425F70::vf004(Ev_425F70 *, int, int) { return 0; }
int B_425F70::vf008(int) { return 0; }
int B_425F70::vf00C(int) { return 0; }
void B_425F70::vf010() {}
int B_425F70::vf014() { return 0; }
int B_425F70::vf018(unsigned) { return 0; }
D1_425F70::~D1_425F70() {}
void D1_425F70::vf010() {}
int D1_425F70::vf014() { return 0; }
D2_425F70::~D2_425F70() {}
void D2_425F70::vf010() {}
int D2_425F70::vf014() { return 0; }
G_425480 *g_p_425480;
char g_txt_425480[4];
char *g_tab1_425480[8];
int g_tab2_425480[8];
char *g_tab3_425480[8];
char s_7844fc_425480[7] = "Vitals";
char s_784504_425480[10] = "\x0c""\x0c""\t\t%s\n\x0c""\x0b""";
char s_784510_425480[9] = "Strength";
char s_78451c_425480[5] = "%s: ";
char s_784524_425480[5] = "Weak";
char s_78452c_425480[4] = "%s\n";
char s_784530_425480[7] = "Strong";
char s_784538_425480[4] = "%s\n";
char s_78453c_425480[9] = "Powerful";
char s_784548_425480[4] = "%s\n";
char s_78454c_425480[7] = "Heroic";
char s_784554_425480[4] = "%s\n";
char s_784558_425480[10] = "Dexterity";
char s_784564_425480[5] = "%s: ";
char s_78456c_425480[7] = "Clumsy";
char s_784574_425480[4] = "%s\n";
char s_784578_425480[7] = "Nimble";
char s_784580_425480[4] = "%s\n";
char s_784584_425480[11] = "Proficient";
char s_784590_425480[4] = "%s\n";
char s_784594_425480[6] = "Adept";
char s_78459c_425480[4] = "%s\n";
char s_7845a0_425480[13] = "Intelligence";
char s_7845b0_425480[5] = "%s: ";
char s_7845b8_425480[4] = "Dim";
char s_7845bc_425480[4] = "%s\n";
char s_7845c0_425480[6] = "Smart";
char s_7845c8_425480[4] = "%s\n";
char s_7845cc_425480[10] = "Brilliant";
char s_7845d8_425480[4] = "%s\n";
char s_7845dc_425480[7] = "Genius";
char s_7845e4_425480[4] = "%s\n";
char s_7845e8_425480[11] = "Hit Points";
char s_7845f4_425480[11] = "";
char s_784600_425480[5] = "Mana";
char s_784608_425480[8] = "";
char s_784618_425480[5] = "Gold";
char s_784620_425480[8] = "";
char s_784628_425480[7] = "Arrows";
char s_784630_425480[8] = "";
char s_784638_425480[7] = "Skills";
char s_784640_425480[7] = "\x0b""%s: \n";
char s_784648_425480[5] = "%s: ";
char s_784650_425480[7] = "Novice";
char s_784658_425480[4] = "%s\n";
char s_78465c_425480[11] = "Apprentice";
char s_784668_425480[4] = "%s\n";
char s_78466c_425480[11] = "Journeyman";
char s_784678_425480[4] = "%s\n";
char s_78467c_425480[7] = "Master";
char s_784684_425480[4] = "%s\n";
char s_784688_425480[6] = "Magic";
char s_784690_425480[5] = "%s: ";
char s_784698_425480[4] = "%s\n";
void Strm_425480::Rewind() {}
void Strm_425480::Paginate(struct P_425480 *, char * *, int, int) {}
void *  __cdecl f7108f0_425480(unsigned int) { return 0; }
void  __cdecl f7108e0_425480(void *) {}
char *  __fastcall Books_GetText_42E560(int) { return 0; }
P_425480::P_425480(struct R_425480 *, int) {}
void List_425F70::PushFront(class B_425F70 *) {}
char *  __fastcall Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15(void *,char const *,char const *,int) { return 0; }
int G_425480::Virtue_CountRestored() { return 0; }
// linkfix: unresolved, placeholder
P_425480::P_425480(struct R2_425480 *,int) {}
int __cdecl Arrows_GetQuiverCount_4AD710() { return *(int *)0; }
int __cdecl Gold_GetAvatarAmount_4AD2F0_2() { return *(int *)0; }
