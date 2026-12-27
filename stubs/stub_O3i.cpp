#include "game/SaveGame_51EC10.h"
#include "game/SaveGame_51D250_2.h"
V3_51D250::V3_51D250(const V3_51D250 &) {}
V3_51D250 & V3_51D250::operator=(const V3_51D250 &) { return *(V3_51D250  *)0; }
void V3_51D250::AssignFromPoint(const V3i_51D250 &) {}
void Quat_51D250::setTo(const Quat_51D250 &) {}
void Saver_51D250::Write(const void *p, unsigned size, unsigned n, File_51D250 *fp) {}
unsigned __cdecl fwrite_51D250(const void *, unsigned, unsigned, File_51D250 *) { return 0; }
unsigned __cdecl fread_51D250(void *, unsigned, unsigned, File_51D250 *) { return 0; }
File_51D250 *__cdecl fopen_51D250(const char *, const char *) { return 0; }
int __cdecl fclose_51D250(File_51D250 *) { return 0; }
int __cdecl fseek_51D250(File_51D250 *, long, int) { return 0; }
long __cdecl ftell_51D250(File_51D250 *) { return 0; }
int __cdecl fprintf_51D250(File_51D250 *, const char *, ...) { return 0; }
int __cdecl sprintf_51D250(char *, const char *, ...) { return 0; }
int __cdecl strncmp_51D250(const char *, const char *, unsigned) { return 0; }
int __cdecl remove_51D250(const char *) { return 0; }
int __cdecl rename_51D250(const char *, const char *) { return 0; }
int __cdecl mkdir_51D250(const char *) { return 0; }
int __cdecl chmod_51D250(const char *, int) { return 0; }
char *__fastcall Path_Build(Path_51D250 *, const char *dir, const char *name, int) { return 0; }
Path_51D250 g_path_51D250;
const char *g_save_51D250;
const char *g_static_51D250;
char g_buf_51D250[256];
Quat_51D250 g_ident_51D250;
V3i_51D250 NpcRec_51EC10::GetPosition() { V3i_51D250 r; r.x = 0; return r; }
#ifdef U9_MODERN
int Inner_51EC10::SaveGame(int) { return 1; }
#else
void Inner_51EC10::SaveGame(int) {}
#endif
void Snd_51EC10::Update_5351B0() {}
void Snd_51EC10::SaveMusic(File_51D250 *) {}
void Mgr851334_51EC10::CollectTouchLists() {}
void Mgr851334_51EC10::Save_4AB100(File_51D250 *) {}
void Sub1_51EC10::Save_562F30() {}
void Sub2_51EC10::Save_433AF0() {}
NpcRec_51EC10 * Av_51EC10::Avatar_GetObject() { return 0; }
int Proc_51EC10::GetType() { return 0; }
int Proc_51EC10::GetName_5DDC60() { return 0; }
void Cat_51EC10::Save_4DC570(File_51D250 *) {}
void Gfx_51EC10::Save_5BDA10(File_51D250 *) {}
void M127c_51EC10::Save_574BC0(File_51D250 *) {}
void M98f320_51EC10::Save_4F3120(File_51D250 *) {}
void Sub3_51EC10::Save_5AE310(File_51D250 *) {}
R5c3fa0_51EC10 * M13259c4_51EC10::GetRoot() { return 0; }
void Spell_51EC10::Save_5EC9E0(File_51D250 *) {}
void M851340_51EC10::Save_4B6C10(File_51D250 *) {}
void M851344_51EC10::Save_4B74A0(File_51D250 *) {}
void Npcm_51EC10::Save_4F5930(File_51D250 *) {}
void __cdecl MonoConsole_Printf(char *, char *) {}
void __cdecl HandleTable_Save() {}
int __fastcall Armor_SaveLevels(File_51D250 *) { return 0; }
void __fastcall MovingSupport_SaveAll(File_51D250 *) {}
void __fastcall Books_SaveLastPages(File_51D250 *) {}
void __fastcall MessageGump_Show_41F450_3(const char *) {}
Proc_51EC10 *__fastcall ProcessTable_First(int) { return 0; }
Proc_51EC10 *__cdecl ProcessTable_Next() { return 0; }
Saver_51D250 *g_saver_51EC10;
char *g_p400_51EC10;
char *g_npc_51EC10;
Av_51EC10 *g_av_51EC10;
GT_51EC10 *g_gt_51EC10;
VO_51EC10 *g_vo_51EC10;
int g_tbl_51EC10[256];
int g_tblend_51EC10[256];
Snd_51EC10 *g_snd_51EC10;
Mgr851334_51EC10 *g_851334_51EC10;
M127c_51EC10 *g_127c_51EC10;
M98f320_51EC10 *g_98f320_51EC10;
M13259c4_51EC10 *g_13259c4_51EC10;
Spell_51EC10 *g_spell_51EC10;
M851340_51EC10 *g_851340_51EC10;
M851344_51EC10 *g_851344_51EC10;
Npcm_51EC10 *g_npcm_51EC10;
Cat_51EC10 g_cat_51EC10;
Gfx_51EC10 g_gfx_51EC10;
char g_con_51EC10;
Node_51D250 * Node_51D250::FirstChild() { return 0; }
Node_51D250 * Node_51D250::RemoveFromContainer(int, int) { return 0; }
void Slot_51D250::Release(int) {}
int Slot_51D250::acquire(Node_51D250 *) { return 0; }
void Slot_51D250::Destroy() {}
void Slot_51D250::AssertValid() {}
void Hero_51D250::SetYaw(float) {}
void Hero_51D250::SetPitch(float) {}
void Hero_51D250::SetRoll(float) {}
Node_51D250 * Av_51D250::Avatar_GetObject() { return 0; }
void Av_51D250::ChangeMap(int, int, int, V3_51D250 *, Quat_51D250 *, int) {}
void Npc_51D250::LearnSpell(int) {}
void Pnl_51D250::Reset_5AE270() {}
void Pnl_51D250::SetState(int) {}
Ui_51D250 * Om_51D250::GetRoot() { return 0; }
void Txt6_51D250::Clear() {}
char * Misc_51D250::Get() { return 0; }
Misc_51D250::~Misc_51D250() {}
Rec_51D250 *g_recs_51D250;
Av_51D250 *g_av_51D250;
Clk_51D250 *g_clk_51D250;
Npc_51D250 *g_npc_51D250;
Om_51D250 *g_om_51D250;
Txt6_51D250 *g_txt6_51D250;
Misc_51D250 *__fastcall MiscText_Get(int, const char *) { return 0; }
void __fastcall MessageGump_Show_41F450_2(const char *) {}
int __fastcall Map_GetManager_4DF250_6(int) { return 0; }
void __fastcall Avatar_WearArmorSet(int) {}
void __stdcall Books_ResetLastPages_42ECC0() {}
int g_new_51D250;
int g_1274_51D250;
int g_ae7c94_51D250;
V3i_51D250 NpcR_51D250::GetPosition() { V3i_51D250 r; r.x = 0; return r; }
Quat_51D250 NpcR_51D250::GetRotation() { Quat_51D250 r; return r; }
NpcR_51D250 * Av2_51D250::Avatar_GetObject() { return 0; }
void Snd_51D250::Update_5351B0() {}
Av2_51D250 *g_av2_51D250;
Snd_51D250 *g_snd_51D250;
Blob_51D250 *__fastcall SaveGame_MakeThumbnail(int, int, int) { return 0; }
char s_78F6D4_51D250[] = "";
char s_78F6F0_51D250[] = "start.dat";
char s_78F6FC_51D250[] = "";
char s_78F70C_51D250[] = "wb";
char s_78F710_51D250[] = "wb";
char s_78F714_51D250[] = "U9:008";
char s_78F71C_51D250[] = "processes.dat";
char s_78F72C_51D250[] = "processes.dat";
char s_78F73C_51D250[] = "rb";
char s_78F740_51D250[] = "processes.dat";
char s_78F750_51D250[] = "rb";
char s_78F754_51D250[] = "diary.txt";
char s_78F760_51D250[] = "nonfixed.%d";
char s_78F76C_51D250[] = "rb";
char s_78F770_51D250[] = "";
char s_78F780_51D250[] = "";
char s_78F79C_51D250[] = "start.dat";
char s_78F7A8_51D250[] = "";
char s_78F7B8_51D250[] = "";
char s_78F7D4_51D250[] = "start.dat";
char s_78F7E0_51D250[] = "wb";
char s_78F7E4_51D250[] = "start.dat";
char s_78F7F0_51D250[] = "U9.008";
char s_78F7F8_51D250[] = "";
char s_78F808_51D250[] = "rb";
char s_78F80C_51D250[] = "U9:008";
char s_78F814_51D250[] = "processes.dat";
char s_78F824_51D250[] = "wb";
char s_78F828_51D250[] = "processes.dat";
char s_78F838_51D250[] = "diary.txt";
char s_78F844_51D250[] = "wb";
char s_78F848_51D250[] = "diary.txt";
char s_78F854_51D250[] = "nonfixed.%d";
char s_78F860_51D250[] = "nonfixed.%d";
char s_78F86C_51D250[] = "wb";
char s_78F870_51D250[] = "processes.dat";
char s_78F880_51D250[] = "start.dat";
char s_78F88C_51D250[] = "start.dat";
char s_78F898_51D250[] = "processes.dat";
char s_78F8A8_51D250[] = "diary.txt";
char s_78F8B4_51D250[] = "nonfixed.%d";
char s_78F8C0_51D250[] = "New game";
char s_78F8CC_51D250[] = "";
char s_78F8D8_51D250[] = "";
char s_78F8F0_51D250[] = "start.dat";
char s_78F8FC_51D250[] = "start.dat";
char s_78F908_51D250[] = "rb";
char s_78F90C_51D250[] = "U9.008";
char s_78F914_51D250[] = "";
char s_78F924_51D250[] = "rb";
char s_78F928_51D250[] = "U9:008";
char s_78F930_51D250[] = "wb";
char s_78F934_51D250[] = "";
char s_78F948_51D250[] = "";
char s_AD1278_51D250[] = "";
