#include "ui/InterfacePanel_5AEA40.h"
// P4 stubs for 5AEC30 (link only; addresses come from the rows file)
// real body in a promoted source: Bag_5AEC30 * __stdcall Gold_GetPileAmount(ElemSlot) { return 0; }
Tab_5AEC30 *g_Tab_AE7C84;
unsigned char g_vol0_79E864, g_vol1_79E865, g_vol2_79E866;
void Tab_5AEC30::GetVolume_553850(unsigned short, int *) {}
void  __fastcall BookGump_OpenNote_42ECF0(int) {}
unsigned short Bag_5AEC30::Gold_GetPileType() { return 0; }
void Win_5AEC30::Flash(int, int) {}
// linkfix: unresolved, placeholder
struct Bag_5AEC30 * __stdcall Gold_GetPileAmount(struct ElemSlot) { return *(struct Bag_5AEC30 * *)0; }
