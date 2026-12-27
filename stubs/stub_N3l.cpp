#include "ui/BookGump_423D90.h"
int * const g_dummy_N3l = 0;
int g_sa0_423D90[4];
int g_sb0_423D90[4];
int g_sa1_423D90[4];
int g_sb1_423D90[4];
const char *g_names0_423D90[4];
const char *g_names1_423D90[4];
extern const char s_open_journal_423D90[] = "";
extern const char s_open_spellbook_423D90[] = "";
extern const char s_book_next_423D90[] = "";
extern const char s_book_prev_423D90[] = "";
extern const char s_toggle_423D90[] = "";
Snd_423D90 *g_snd_423D90;
float g_f838fc0_423D90;
int g_a838fb0_423D90;
Cfg_423D90 *g_cfg_423D90;
Keys_423D90 *g_kt_423D90;
#include "stubs/Stub_42BEA0.h"
char **g_pal_42BEA0;
G_42BEA0 *g_g_42BEA0;
Snd_42BEA0 *g_snd_42BEA0;
BMgr_42BEA0 *g_bm_42BEA0;
int g_a838fb0_42BEA0;
float g_f838fc0_42BEA0;
float g_k25_42BEA0;
float g_k25b_42BEA0;
BM_423D90 *g_bm_423D90;
Gfx_423D90 *g_gfx_423D90;
struct G_N3l { int m0, m4, m8; };
G_N3l *g_g_N3l;
char **g_pal_N3l;
int g_tab782d50_N3l[4];
struct Txt_N3l { int a, b, c, d; Txt_N3l(int x, int y, int z); ~Txt_N3l(); void DrawText_5C5C00(const char *, int); };
Txt_N3l::~Txt_N3l() {}
void Txt_N3l::DrawText_5C5C00(const char *, int) {}
void BM_423D90::SetMemoryBitmap(int, int, void *) {}
Pr_423D90 BM_423D90::AllocateMemoryBitmap() { Pr_423D90 p = { 0, 0 }; return p; }
Tex_423D90 *BM_423D90::LoadFrame(int, int) { return 0; }
void Gfx_423D90::DrawSprite(Tex_423D90 *, int, int) {}
int *K_423D90::CreatePageBitmap(int) { return 0; }
void K_423D90::GoToPage(int, int) {}
void Anim_423D90::PlayAnimation(int *) {}
void Snd_423D90::PlayInterfaceTemplate(int, char, char, int *) {}
void K_423D90::TurnPageBack() {}
void K_423D90::TurnPageForward() {}
struct Item_423D90 * Keys_423D90::FindByKey(int) { return 0; }
int Keys_423D90::GetKeyCode(struct Ev_423D90) { return 0; }
// linkfix: unresolved, placeholder
int __cdecl cmp_423D90(char const *,char const *) { return *(int *)0; }
