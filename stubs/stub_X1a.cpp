#include "render/directx7/DirectX7Rasterizer_595620_2.h"
// 595620
extern "C" const char s_fmt1_5952A0[44];
extern "C" const char s_fmt2_5952A0[44];
extern "C" const char s_pal_5952A0[28];
extern "C" const char s_chroma_5952A0[38];
extern "C" const char s_tex_5952A0[37];
extern "C" const char s_spec_5952A0[37];
extern "C" const char s_solid_5952A0[40];
extern "C" const char s_add_5952A0[40];
extern char **g_84f1c0_5952A0 ;
extern int g_990ae4 ;
extern char g_990c60[64];
extern char g_990d0c[64];
// 59B600
extern "C" char s_lockfail_59B7CC[32];
extern "C" char s_lockfail_59B7EC[32];
// 59C650
extern "C" char g_guid_752f68[16];
extern "C" char s_noopq_59[40];
extern "C" char s_nockey_59[44];
extern "C" char s_noalpha_59[44];
extern int g_99127c ;
// 599210
extern "C" int g_98c760_599210;
extern "C" int g_98c764_599210;
extern "C" char s_wire_599210[28];
extern "C" char s_wire2_599210[28];
// 5989E0
extern "C" int g_98c760_5989E0;
extern "C" int g_98c764_5989E0;
// X1a: 59BA30 59D840 59E100 (minimal declarations; only the mangled names matter)
struct BRec_X1a; struct BMgr_X1a { BRec_X1a *GetHeader(int); unsigned *LoadFrame(unsigned, int); };
BRec_X1a *BMgr_X1a::GetHeader(int) { return 0; }
unsigned *BMgr_X1a::LoadFrame(unsigned, int) { return 0; }
BMgr_X1a *g_ActiveBitmapFlx_0084F7F4 = 0;
struct DDS2_X1b;
struct DirectX7Rasterizer { DDS2_X1b *CreateDecompressedSurface(int, int); };
DDS2_X1b *DirectX7Rasterizer::CreateDecompressedSurface(int, int) { return 0; }
extern "C" {
char s_getdesc_59E100[49] = {1}, s_blt_59E100[26] = {1}, s_lsm_59E100[38] = {1}, s_ldm_59E100[43] = {1}, s_usm_59E100[40] = {1}, s_udm_59E100[45] = {1},
    s_gas_59E100[45] = {1}, s_gad_59E100[51] = {1}, s_blt1_59E100[45] = {1}, s_ls_59E100[38] = {1}, s_ld_59E100[43] = {1}, s_us_59E100[40] = {1}, s_ud_59E100[45] = {1};
}
