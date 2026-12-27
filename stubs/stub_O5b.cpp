#include "ui/ItemGump_5CD330.h"
/* O5b stubs */
#define CLS753D60_FULL
#include "ui/ListBox_753D60.h"
ListBox::~ListBox() {}
struct Gfx_5CF6F0; Gfx_5CF6F0 *g_Gfx_5CF6F0;
unsigned long (__stdcall *g_GetTickCount_3A40)(void);
extern float g_f200_3A40; float g_f200_3A40 = 200.0f;
struct HNpc_3A40; struct Rect4; struct ObjG;
struct Obj_5D0DD0 { HNpc_3A40 *GetNpcRecord_4BF6A0(); };
HNpc_3A40 *Obj_5D0DD0::GetNpcRecord_4BF6A0() { return 0; }
struct SurfV_5D0DD0 { void DrawSprite(int, int, int); void Blit(ObjG *, int, int, Rect4 *); };
void SurfV_5D0DD0::DrawSprite(int, int, int) {}
void SurfV_5D0DD0::Blit(ObjG *, int, int, Rect4 *) {}
void Obj_5CD330::ObjectGump_CloseForObject() {}
void Sub50_5CD330::BringToFront() {}
void Obj_5CD330::GetInventoryPosition(int *, int *) {}
void ItemGump_5CD330::ReturnToSource() {}
int Base_5CD330::OnMouse(struct Msg_5CD330 *) { return 0; }
// linkfix: unresolved, placeholder
void __stdcall ContainerGump_CloseForObject(struct SlotI_5CD330) {}
