#define BLIT_754348
#include "render/Surface_754348.h"
#include "conversation/ConversationProcess_6163B0_2.h"
struct R16_6186A0;
R16_6186A0 *g_R16_6186A0;
void CvSlot4e30_S7c::AssertValid() {}
void *CvEnt::GetNpcRecord_4BF6A0() { return 0; }
int g_w_5E1730, g_w_5E19A0, g_w_5E3240, g_w_5E3480, g_dir_5E3480, g_y_5E3480;
unsigned char *g_p_5E1730, *g_p_5E19A0, *g_p_5E3240, *g_p_5E3480;
int g_r_5E1C70, g_l_5E1C70, g_bpp_5E1C70, g_w_5E1C70, g_w_5E2BA0, g_w_5E2600, g_bpp_5E2600;
unsigned char *g_p_5E1C70, *g_p_5E2BA0, *g_p_5E2600;
struct Rgb_5E3480 { unsigned char r, g, b; };
union Col_5E3480 { Rgb_5E3480 rgb; unsigned short w; unsigned char b[3]; };
Col_5E3480 g_c_5E3480;
struct Rgb_5E1C70 { unsigned char r, g, b; };
union Col_5E1C70 { Rgb_5E1C70 rgb; unsigned short w; unsigned char b[3]; };
Col_5E1C70 g_c_5E1C70;
// linkfix: unresolved, placeholder
Process_CP::~Process_CP() {}
void Process_CP::SetRunMask(int) {}
Process_CP::Process_CP() {}
Topics_S7c::Topics_S7c(int,struct Conv_Slot) {}
void MalchirConversationProcess::EnterConversationMode() {}
