// Saver_51EC10.h : objects the full save (0x51EC10) calls
#ifndef SAVER_51EC10_H
#define SAVER_51EC10_H
#include "game/SaveGame_51D250.h"
struct NpcRec_51EC10 { V3i_51D250 GetPosition(); };
#ifdef U9_MODERN
struct Inner_51EC10 { int SaveGame(int); };
#else
struct Inner_51EC10 { void SaveGame(int); };
#endif
struct Obj_51EC10 { char pad[0xd0]; Inner_51EC10 *in; };
struct GT_51EC10 { virtual void v0() = 0; virtual void v1() = 0; virtual void v2(File_51D250 *) = 0; };
struct VO_51EC10 { virtual void v0() = 0; virtual void v1() = 0; virtual void v2(File_51D250 *) = 0; };
struct Snd_51EC10 { void Update_5351B0(); void SaveMusic(File_51D250 *); };
struct Mgr851334_51EC10 { void CollectTouchLists(); void Save_4AB100(File_51D250 *); };
struct Sub1_51EC10 { void Save_562F30(); };
struct Sub2_51EC10 { void Save_433AF0(); };
struct Av_51EC10 { char pad[0xbc]; Sub1_51EC10 *s1; Sub2_51EC10 *s2; NpcRec_51EC10 *Avatar_GetObject(); };
struct Proc_51EC10 {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2(File_51D250 *) = 0;
    int GetType(); int GetName_5DDC60();
};
struct Cat_51EC10 { void Save_4DC570(File_51D250 *); };
struct Gfx_51EC10 { void Save_5BDA10(File_51D250 *); };
struct M127c_51EC10 { void Save_574BC0(File_51D250 *); };
struct M98f320_51EC10 { void Save_4F3120(File_51D250 *); };
struct Sub3_51EC10 { void Save_5AE310(File_51D250 *); };
struct R5c3fa0_51EC10 { char pad[0xd8]; Sub3_51EC10 *s3; };
struct M13259c4_51EC10 { R5c3fa0_51EC10 *GetRoot(); };
struct Spell_51EC10 { void Save_5EC9E0(File_51D250 *); };
struct M851340_51EC10 { void Save_4B6C10(File_51D250 *); };
struct M851344_51EC10 { void Save_4B74A0(File_51D250 *); };
struct Npcm_51EC10 { void Save_4F5930(File_51D250 *); };

void __cdecl MonoConsole_Printf(char *, char *);
void __cdecl HandleTable_Save();
int __fastcall Armor_SaveLevels(File_51D250 *);
void __fastcall MovingSupport_SaveAll(File_51D250 *);
void __fastcall Books_SaveLastPages(File_51D250 *);
void __fastcall MessageGump_Show_41F450_3(const char *);
Proc_51EC10 *__fastcall ProcessTable_First(int);
Proc_51EC10 *__cdecl ProcessTable_Next();
extern Saver_51D250 *g_saver_51EC10;
extern char *g_p400_51EC10;
extern char *g_npc_51EC10;
extern Av_51EC10 *g_av_51EC10;
extern GT_51EC10 *g_gt_51EC10;
extern VO_51EC10 *g_vo_51EC10;
extern int g_tbl_51EC10[256];
extern int g_tblend_51EC10[];                    // 0x91AED8, end of the table
extern Snd_51EC10 *g_snd_51EC10;
extern Mgr851334_51EC10 *g_851334_51EC10;
extern M127c_51EC10 *g_127c_51EC10;
extern M98f320_51EC10 *g_98f320_51EC10;
extern M13259c4_51EC10 *g_13259c4_51EC10;
extern Spell_51EC10 *g_spell_51EC10;
extern M851340_51EC10 *g_851340_51EC10;
extern M851344_51EC10 *g_851344_51EC10;
extern Npcm_51EC10 *g_npcm_51EC10;
extern Cat_51EC10 g_cat_51EC10;
extern Gfx_51EC10 g_gfx_51EC10;
extern char g_con_51EC10;
#endif
