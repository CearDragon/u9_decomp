#include "ui/BookGump_42BEA0.h"
void Cls_42BEA0::RenderPage(int, int, int, Surface_754348 *) {}
void Cls_42BEA0::GoToPage(int, int) {}
void Cls_42BEA0::RestoreTexture(Host_42BEA0 *, int *, int) {}
void Snd_42BEA0::PlayInterfaceTemplate(int, char, char, int *) {}
void Anim_42BEA0::PlayAnimation(int *) {}
void BMgr_42BEA0::FreeMemoryBitmap(PrC_42BEA0) {}
#include "ui/BookGump_423D90.h"
G2_423D90 *g_850228_423D90;
void K_423D90::ConfirmTrade() {}
void Scr_423D90::RemoveMenuModel(Obj1a0_423D90 *) {}
Mx_423D90::Mx_423D90() {}
void Mx_423D90::TransformPointTo(V3_423D90 *, V3_423D90 *) {}
Qq_423D90::Qq_423D90() {}
void Qq_423D90::SetFromEuler(int, int, float) {}
void Qq_423D90::ToMatrixTransposed_Copy2(Mx_423D90 *) {}
void P4_423D90::cross(V3_423D90 *, const V3_423D90 *) {}
void P4_423D90::SetFromPoints(const V3_423D90 *, const V3_423D90 *, const V3_423D90 *) {}
void *P4_423D90::IntersectLine(V3_423D90 *, V3_423D90 *, V3_423D90 *) { return 0; }
float V3_423D90::Dot(const V3_423D90 *) { return 0; }
float V3_423D90::GetLength() { return 0; }
void V3_423D90::nz() {}
void V3_423D90::Assign(const V3_423D90 *) {}
V3_423D90 *V3_423D90::Vector3(float, float, float) { return 0; }
V3_423D90 *V3_423D90::sub(V3_423D90 *, const V3_423D90 *) { return 0; }
V3_423D90 *V3_423D90::Times(V3_423D90 *, float) { return 0; }
W_423D90 *W_423D90::init0(float, float, float) { return 0; }
Pk_423D90 *Tab2_423D90::GetFace(int) { return 0; }
V3_423D90 *Tab2_423D90::GetFacePoint(int, int) { return 0; }
Rec_423D90 *Tab2_423D90::GetMaterialStates() { return 0; }
Th_423D90 *L_423D90::GetCurrent() { return 0; }
Th_423D90 *L_423D90::Next() { return 0; }
bool L_423D90::Reset() { return 0; }
#include "ui/BookGump_423330.h"
void BMgr_423330::FreeMemoryBitmap(PrC_423330) {}
void Conv_423330::RequestLoad(int) {}
void Conv_423330::SaveToSlot(int, int, int) {}
void Cam_423330::SetFieldOfView(float) {}
void Cam_423330::EndMenuScene() {}
void Cam_423330::RemoveMenuModel(Thing_423330 *) {}
void Cam_423330::SetMiddleClip(float) {}
void Cam_423330::SetFarClip(float) {}
void C8_423330::SetMode(int) {}
void Snd_423330::Update_5351B0() {}
void Snd_423330::SetMasterVolume(int, int) {}
void Snd_423330::SetMusicVolume(int, int) {}
void Snd_423330::SetSpeechVolume(int, int) {}
void Scr_423330::Trigger_RunScript(int, int, int) {}
void Base_423330::EndFullScreen() {}
int g_839260_423330[4];
int g_838fa8_423330[4];
int g_83d268_423330;
int g_787310_423330;
BMgr_423330 *g_bm_423330;
Conv_423330 *g_conv_423330;
Av_423330 *g_av_423330;
Snd_423330 *g_snd_423330;
Scr_423330 *g_scr_423330;
float g_kn1_423330 = -1.0f;
float g_k2000_423330 = 2000.0f;
float g_kn100_423330 = -100.0f;
float g_kh_423330 = 0.5f;
char g_ini_423330[4];
int g_far_423330;
int g_mid_423330;
int g_text_423330;
int g_audio_423330;
int g_replies_423330;
int g_cull_423330;
int g_culldist_423330;
int g_poof_423330;
int g_tree_423330;
int g_lightq_423330;
int g_water_423330;
unsigned g_skip_423330;
unsigned g_askip_423330;
unsigned g_movedelta_423330;
int g_nasound_423330;
int g_asound_423330;
int g_hires_423330;
unsigned g_851628_423330;
unsigned g_85162c_423330;
int g_85161c_423330;
int g_851640_423330;
float g_851634_423330;
char s_783e34_423330[] = "%d";
char s_783e38_423330[] = "MiddleClippingPlaneDistance";
char s_783e54_423330[] = "Performance";
char s_783e60_423330[] = "%d";
char s_783e64_423330[] = "FarClippingPlaneDistance";
char s_783e80_423330[] = "Performance";
char s_783e8c_423330[] = "1";
char s_783e90_423330[] = "0";
char s_783e94_423330[] = "EnableText";
char s_783ea0_423330[] = "Conversation";
char s_783eb0_423330[] = "1";
char s_783eb4_423330[] = "0";
char s_783eb8_423330[] = "EnableAudio";
char s_783ec4_423330[] = "Conversation";
char s_783ed4_423330[] = "1";
char s_783ed8_423330[] = "0";
char s_783edc_423330[] = "EnableConvoReplies";
char s_783ef0_423330[] = "Conversation";
char s_783f00_423330[] = "10";
char s_783f04_423330[] = "MaxObjCullSize";
char s_783f14_423330[] = "Performance";
char s_783f20_423330[] = "1000";
char s_783f28_423330[] = "CullStartDist";
char s_783f38_423330[] = "Performance";
char s_783f44_423330[] = "0";
char s_783f48_423330[] = "PoofFlames";
char s_783f54_423330[] = "Performance";
char s_783f60_423330[] = "0";
char s_783f64_423330[] = "TreeShadows";
char s_783f70_423330[] = "Lighting";
char s_783f7c_423330[] = "2";
char s_783f80_423330[] = "LightQuality";
char s_783f90_423330[] = "Lighting";
char s_783f9c_423330[] = "0";
char s_783fa0_423330[] = "WaterShading";
char s_783fb0_423330[] = "Lighting";
char s_783fbc_423330[] = "4";
char s_783fc0_423330[] = "SkipFrames";
char s_783fcc_423330[] = "Lighting";
char s_783fd8_423330[] = "4";
char s_783fdc_423330[] = "AvatarSkipFrames";
char s_783ff0_423330[] = "Lighting";
char s_783ffc_423330[] = "50";
char s_784000_423330[] = "MoveDelta";
char s_78400c_423330[] = "Lighting";
char s_784018_423330[] = "2";
char s_78401c_423330[] = "NASoundCount";
char s_78402c_423330[] = "Sound";
char s_784034_423330[] = "3";
char s_784038_423330[] = "ASoundCount";
char s_784044_423330[] = "Sound";
char s_78404c_423330[] = "0";
char s_784050_423330[] = "HiresSky";
char s_78405c_423330[] = "Performance";
char s_784068_423330[] = "10";
char s_78406c_423330[] = "MaxObjCullSize";
char s_78407c_423330[] = "Performance";
char s_784088_423330[] = "1000";
char s_784090_423330[] = "CullStartDist";
char s_7840a0_423330[] = "Performance";
char s_7840ac_423330[] = "0";
char s_7840b0_423330[] = "PoofFlames";
char s_7840bc_423330[] = "Performance";
char s_7840c8_423330[] = "0";
char s_7840cc_423330[] = "TreeShadows";
char s_7840d8_423330[] = "Lighting";
char s_7840e4_423330[] = "2";
char s_7840e8_423330[] = "LightQuality";
char s_7840f8_423330[] = "Lighting";
char s_784104_423330[] = "1";
char s_784108_423330[] = "WaterShading";
char s_784118_423330[] = "Lighting";
char s_784124_423330[] = "4";
char s_784128_423330[] = "SkipFrames";
char s_784134_423330[] = "Lighting";
char s_784140_423330[] = "4";
char s_784144_423330[] = "AvatarSkipFrames";
char s_784158_423330[] = "Lighting";
char s_784164_423330[] = "25";
char s_784168_423330[] = "MoveDelta";
char s_784174_423330[] = "Lighting";
char s_784180_423330[] = "2";
char s_784184_423330[] = "NASoundCount";
char s_784194_423330[] = "Sound";
char s_78419c_423330[] = "5";
char s_7841a0_423330[] = "ASoundCount";
char s_7841ac_423330[] = "Sound";
char s_7841b4_423330[] = "0";
char s_7841b8_423330[] = "HiresSky";
char s_7841c4_423330[] = "Performance";
char s_7841d0_423330[] = "10";
char s_7841d4_423330[] = "MaxObjCullSize";
char s_7841e4_423330[] = "Performance";
char s_7841f0_423330[] = "1000";
char s_7841f8_423330[] = "CullStartDist";
char s_784208_423330[] = "Performance";
char s_784214_423330[] = "1";
char s_784218_423330[] = "PoofFlames";
char s_784224_423330[] = "Performance";
char s_784230_423330[] = "1";
char s_784234_423330[] = "TreeShadows";
char s_784240_423330[] = "Lighting";
char s_78424c_423330[] = "2";
char s_784250_423330[] = "LightQuality";
char s_784260_423330[] = "Lighting";
char s_78426c_423330[] = "1";
char s_784270_423330[] = "WaterShading";
char s_784280_423330[] = "Lighting";
char s_78428c_423330[] = "2";
char s_784290_423330[] = "SkipFrames";
char s_78429c_423330[] = "Lighting";
char s_7842a8_423330[] = "2";
char s_7842ac_423330[] = "AvatarSkipFrames";
char s_7842c0_423330[] = "Lighting";
char s_7842cc_423330[] = "10";
char s_7842d0_423330[] = "MoveDelta";
char s_7842dc_423330[] = "Lighting";
char s_7842e8_423330[] = "3";
char s_7842ec_423330[] = "NASoundCount";
char s_7842fc_423330[] = "Sound";
char s_784304_423330[] = "7";
char s_784308_423330[] = "ASoundCount";
char s_784314_423330[] = "Sound";
char s_78431c_423330[] = "0";
char s_784320_423330[] = "HiresSky";
char s_78432c_423330[] = "Performance";
char s_784338_423330[] = "10";
char s_78433c_423330[] = "MaxObjCullSize";
char s_78434c_423330[] = "Performance";
char s_784358_423330[] = "1000";
char s_784360_423330[] = "CullStartDist";
char s_784370_423330[] = "Performance";
char s_78437c_423330[] = "1";
char s_784380_423330[] = "PoofFlames";
char s_78438c_423330[] = "Performance";
char s_784398_423330[] = "1";
char s_78439c_423330[] = "TreeShadows";
char s_7843a8_423330[] = "Lighting";
char s_7843b4_423330[] = "3";
char s_7843b8_423330[] = "LightQuality";
char s_7843c8_423330[] = "Lighting";
char s_7843d4_423330[] = "1";
char s_7843d8_423330[] = "WaterShading";
char s_7843e8_423330[] = "Lighting";
char s_7843f4_423330[] = "0";
char s_7843f8_423330[] = "SkipFrames";
char s_784404_423330[] = "Lighting";
char s_784410_423330[] = "0";
char s_784414_423330[] = "AvatarSkipFrames";
char s_784428_423330[] = "Lighting";
char s_784434_423330[] = "5";
char s_784438_423330[] = "MoveDelta";
char s_784444_423330[] = "Lighting";
char s_784450_423330[] = "4";
char s_784454_423330[] = "NASoundCount";
char s_784464_423330[] = "Sound";
char s_78446c_423330[] = "9";
char s_784470_423330[] = "ASoundCount";
char s_78447c_423330[] = "Sound";
char s_784484_423330[] = "1";
char s_784488_423330[] = "HiresSky";
char s_784494_423330[] = "Performance";
#include "ui/BookGump_422580.h"
Base_422580::Base_422580(Id_422580, Par_422580 *, int) {}
Base_422580::~Base_422580() {}
void Base_422580::MoveBy(int, int) {}
void Base_422580::TakeFullScreen() {}
Strm_422580::Strm_422580() {}
Strm_422580::~Strm_422580() {}
List_422580::~List_422580() {}
K_422580::~K_422580() {}
int *K_422580::GetModelTextures(Thing_422580 *) { return 0; }
void K_422580::ReplaceTexture(Thing_422580 *, int *, int, int) {}
void K_422580::GoToPage(int, int) {}
Anim_422580::Anim_422580() {}
void Anim_422580::EnablePosing() {}
void Anim_422580::Attach(Thing_422580 *, char, int, int) {}
void Anim_422580::SetIdleAnimation(int) {}
void Anim_422580::SetRunMask_5DDCE0(int) {}
Ax_422580::Ax_422580(int, int, int) {}
V3_422580::V3_422580(float, float, float) {}
Q_422580::Q_422580(const Ax_422580 &, float) {}
Thing_422580 *Fac_422580::Appearance_Load(short, int) { return 0; }
void Pc_422580::AvatarView_EndTargeting() {}
Npc_422580 *NpcMgr_422580::GetAI(int) { return 0; }
void C8_422580::SetMode(int) {}
int C8_422580::GetMode() { return 0; }
int Lk0_422580::FindByName(const char *, Snx_422580 *) { return 0; }
int Lk1_422580::FindByName(const char *, Item_422580 *) { return 0; }
void Snd_422580::Update_5351B0() {}
void Snd_422580::GetMasterVolume(unsigned char *) {}
void Snd_422580::GetMusicVolume(unsigned char *) {}
void Snd_422580::GetSpeechVolume(unsigned char *) {}
void Cam_422580::SetFieldOfView(float) {}
void Cam_422580::BeginMenuScene() {}
void Cam_422580::AddMenuModel(Thing_422580 *) {}
void Thing_422580::SetRotation(const Q_422580 &) {}
void Thing_422580::SetPosition(const V3_422580 &) {}
void Thing_422580::SetAlpha(int) {}
void Thing_422580::f5a9ce0(char) {}
void __cdecl AddWantedKeys(K_422580 *, int) {}
Death_422580 *g_death_422580;
NpcMgr_422580 *g_npcs_422580;
Av_422580 *g_av_422580;
Snd_422580 *g_snd_422580;
int g_787310_422580;
int g_sndon_422580;
int g_book1_422580;
int g_book4_422580;
int g_book2_422580;
int g_book0_422580;
Rec16_422580 *g_recs_422580;
Fac_422580 *g_fac_422580;
St_422580 g_st_422580;
int g_838fa8_422580[4];
int g_839260_422580[4];
Lk1_422580 *g_lk1_422580;
Lk0_422580 *g_lk0_422580;
char g_ini_422580[4];
char s_783c3c_422580[] = "MiddleClippingPlaneDistance";
char s_783c58_422580[] = "Performance";
char s_783c64_422580[] = "FarClippingPlaneDistance";
char s_783c80_422580[] = "Performance";
char s_783c8c_422580[] = "EnableText";
char s_783c98_422580[] = "Conversation";
char s_783ca8_422580[] = "EnableAudio";
char s_783cb4_422580[] = "Conversation";
char s_783cc4_422580[] = "EnableConvoReplies";
char s_783cd8_422580[] = "Conversation";
char s_783ce8_422580[] = "MaxObjCullSize";
char s_783cf8_422580[] = "Performance";
char s_783d04_422580[] = "CullStartDist";
char s_783d14_422580[] = "Performance";
char s_783d20_422580[] = "PoofFlames";
char s_783d2c_422580[] = "Performance";
char s_783d38_422580[] = "TreeShadows";
char s_783d44_422580[] = "Lighting";
char s_783d50_422580[] = "LightQuality";
char s_783d60_422580[] = "Lighting";
char s_783d6c_422580[] = "WaterShading";
char s_783d7c_422580[] = "Lighting";
char s_783d88_422580[] = "SkipFrames";
char s_783d94_422580[] = "Lighting";
char s_783da0_422580[] = "AvatarSkipFrames";
char s_783db4_422580[] = "Lighting";
char s_783dc0_422580[] = "ASoundCount";
char s_783dcc_422580[] = "Sound";
char s_783dd4_422580[] = "Interface Sounds";
char s_783de8_422580[] = "";
char s_783e00_422580[] = "";
char s_783e18_422580[] = "";
