extern int g_5d_next[];   // 0x1327648
void __fastcall OFC_UpdateControl(int, int, int);
void __fastcall OFC_UpdateControls(int a, int b, int c);
struct Rect_5da6b0 { int left, top, right, bottom; };
struct Ctx_5db070 { char _p[0x10]; unsigned a10; int a14; int hdc; Rect_5da6b0 rc; };
extern int g_5d_kind[];      // 0x1326380
extern int g_5d_key[];       // 0x1327008
extern int *g_5d_bitidx[];   // 0x1328420
extern int g_5d_limit[];     // 0x1328a60
extern int *g_5d_ptr[];      // 0x13290f0
void __fastcall OFC_DrawPictureButton(int hdc, Rect_5da6b0 *rc, unsigned u, int i, int v);
int __fastcall OFC_DrawOwnerItem(int i, int key, Ctx_5db070 *c);
struct Ent_5da6b0 { int key; int off; };
extern Ent_5da6b0 *g_5d_ents[];   // 0x1327dd8
extern int g_5d_cnt;              // 0x13297f8
extern int g_5d_keys[];           // 0x1329780
extern int g_5d_bmp[];            // 0x1329758
extern int g_5d_wid[];            // 0x1329730
extern int g_5d_pen;              // 0x1325ab8
extern "C" {
__declspec(dllimport) int __stdcall CreateCompatibleDC(int);
__declspec(dllimport) int __stdcall GetStockObject(int);
__declspec(dllimport) int __stdcall FillRect(int, void *, int);
__declspec(dllimport) int __stdcall SelectObject(int, int);
__declspec(dllimport) int __stdcall BitBlt(int, int, int, int, int, int, int, int, unsigned);
__declspec(dllimport) int __stdcall DeleteDC(int);
__declspec(dllimport) int __stdcall MoveToEx(int, int, int, void *);
__declspec(dllimport) int __stdcall LineTo(int, int, int);
}
void __fastcall OFC_DrawPictureCycleButton(int hdc, Rect_5da6b0 *rc, unsigned fl, int a, int b);
