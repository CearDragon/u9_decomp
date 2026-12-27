#include "physics/GroundQuery_56C4F0.h"
// ---- O10j 553960
#include "game/Game_553960.h"
Vid_553960j::~Vid_553960j() {}
LdA_553960j::~LdA_553960j() {}
LdB_553960j::~LdB_553960j() {}
Av_553960j::~Av_553960j() {}
int g_ae7c8c_553960j, g_ae7c94_553960j, g_1325a58_553960j, g_91aa18_553960j;
void *g_ae7ca8_553960j;
Vid_553960j *g_84f818_553960j;
LdA_553960j *g_98c750_553960j;
LdB_553960j *g_98c754_553960j;
Av_553960j *g_850228_553960j;
Gt_553960j *g_850240_553960j;
char g_s7931fc_553960j[] = "ASCENSION_RUNNING";
App_553960j g_App_553960j;
// ---- O10j 553B80
#include "game/Game_553B80.h"
LdA_553B80j::LdA_553B80j(int) {}
Vid_553B80j::Vid_553B80j() {}
char g_98f434_553B80j[260], g_84f4e0_553B80j[260], g_84f3d8_553B80j[260];
char g_runtime_553B80j[] = "RUNTIME", g_nonfixed_553B80j[] = "nonfixed.%d";
char *g_savegame_553B80j;
int g_850220_553B80j, g_98f88c_553B80j, g_98f8d8_553B80j, g_98fc1c_553B80j, g_ad1320_553B80j;
void *g_ae7c8c_553B80j;
LdA_553B80j *g_98c750_553B80j;
LdB_553B80j *g_98c754_553B80j;
Vid_553B80j *g_84f818_553B80j;
Tbl_553B80j *g_98f320_553B80j;
Bm_553B80j *g_84f7f4_553B80j;
App_553B80j g_App_553B80j;
extern "C" unsigned long __stdcall _imp__timeGetTime(void) { return 0; }   // import stand-in
// ---- O10j 553E70
#include "game/Game_553E70.h"
P8_553E70j &P8_553E70j::operator=(const P8_553E70j &) { return *this; }
Mgr2_553E70j::Mgr2_553E70j() {}
W_553E70j::W_553E70j() {}
Saver_553E70j *g_saver_553E70j;
Mgr2_553E70j *g_mgr_553E70j;
G_553E70j *g_83d3b0_553E70j;
Snd_553E70j *g_snd_553E70j;
ObjMgr_553E70j *g_objmgr_553E70j;
int g_ad1320_553E70j;
int g_98fdac_553E70j, g_98fdf8_553E70j, g_98fe44_553E70j, g_98fe90_553E70j, g_98fedc_553E70j, g_98ff28_553E70j, g_99000c_553E70j;
char g_99108c_553E70j[260], g_84f4e0_553E70j[260];
char g_s793224_553E70j[] = "start.dat", g_s793230_553E70j[] = "processes.dat", g_s793240_553E70j[] = "diary.txt", g_fmt_553E70j[] = "nonfixed.%d";
char *g_savegame_553E70j;
// ---- O10j 56DC60
#include "physics/CollisionSpace_56DC60.h"
V_56DC60::V_56DC60(const V_56DC60 &) {}
Out_56DC60 g_hit_56DC60;
int g_wth_56DC60;
float Ent_56DC60::CastSphereAgainstSelf(T_56DC60 *, V_56DC60 *, V_56DC60 *, float, int) { return 0; }
struct Vec3_56C4F0  Vec3_56C4F0::Plus(struct Vec3_56C4F0 const &) { return *(struct Vec3_56C4F0 *)0; }
struct Vec3_56C4F0  Vec3_56C4F0::Times(float) { return *(struct Vec3_56C4F0 *)0; }
float Plane_56E1E0::dist(struct Vec3_56C4F0 const *) { return 0; }
void  __fastcall Random_Below(int) {}
void Av_553960j::Destroy_5D5C60() {}
void  __stdcall Movie_StartPending_585540() {}
void  __cdecl Game_UpdateWorld() {}
void  __cdecl f576e40_553960j() {}
void Av_553960j::DrawFrame() {}
void Av_553960j::RunFrame(int) {}
int App_553960j::PumpMessages() { return 0; }
void App_553960j::OFC_Shutdown() {}
int  __fastcall Game_Start_553E70() { return 0; }
int  __fastcall Game_Init_553B80() { return 0; }
void  __fastcall Map_InitAll() {}
char *  __fastcall Path_Build(char *,char const *,char *,int) { return 0; }
void  __fastcall ClearMemoryBitmaps(struct Bm_553B80j *) {}
void Tbl_553B80j::Clear_4F2110() {}
void Vid_553B80j::SetUse16BitBitmaps(int) {}
void Vid_553B80j::set4(int) {}
int Vid_553B80j::Init_496300_2() { return 0; }
void App_553B80j::PumpMessages() {}
void App_553B80j::registerClasses(void *, int, int, int, int, int) {}
void LdB_553B80j::Init() {}
char *  __fastcall Path_Build_5DFEC0(char *,char const *,char *,int) { return 0; }
void Saver_553E70j::LoadFromSlot(int) {}
void Mgr2_553E70j::StartWorld() {}
void  __fastcall Movie_Play(int,void (__cdecl*)(void)) {}
void  __cdecl Game_IntroMovieEndCallback_553950() {}
void ObjMgr_553E70j::PushRoot(struct W_553E70j *) {}
void * ObjMgr_553E70j::GetRoot() { return 0; }
void Snd_553E70j::SetPaused(int) {}
char Snd_553E70j::Initialize(int) { return 0; }
void Snd_553E70j::SetSpeakerConfig(int, int) {}
void Snd_553E70j::SetOptions(int, int, int, int, int) {}
char Snd_553E70j::Shutdown() { return 0; }
int Mgr2_553E70j::Init_49D890(int, struct P8_553E70j *, float, int, int) { return 0; }
int Saver_553E70j::ReadHeader(int) { return 0; }
int  __fastcall CharacterFile_Load(char *) { return 0; }
int Q_56DC60::IsSolidItem() { return 0; }
// linkfix: unresolved, placeholder
struct Vec3_56C4F0 Vec3_56C4F0::operator-(struct Vec3_56C4F0 const &) { return *(struct Vec3_56C4F0 *)0; }
