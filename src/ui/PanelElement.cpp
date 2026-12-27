#define ID_007536A0_DEFAULT
/* Pk_S9c: fun_005d2c30, fun_005d2ca0 (S9c_sonnet) */
#include "ui/PanelElement.h"
void __cdecl FUN_007108e0(void *);
// 5D2C30 PanelElement::~PanelElement: Destructor: frees the picture.
PanelElement::~PanelElement() {
    if (o) FUN_007108e0(o);
}
// 5D2CA0 PanelElement::IsTransparentAt: Tests the picture at a point.
void PanelElement::IsTransparentAt(int a, int b, int c) {
  if (c == -1) o->IsTransparentAt(a, b, o->n - 1); else o->IsTransparentAt(a, b, c); }
#pragma optimize("a", on)
inline unsigned nx5D2BC0() { unsigned v = g_Id_01325A7C & 0xffff; (*(unsigned short *)&g_Id_01325A7C)++; return 0x130000 | v; }
inline Id_007536A0 mk5D2BC0(unsigned v) { Id_007536A0 t; t.a = v; t.b = ~v; t.f.b = 0; return t; }
// 5D2BC0 PanelElement::PanelElement: Constructor: base of the interface buttons and bars, keeps the element number.
PanelElement::PanelElement(Obj90_007536A0 *p, int x) : Gump(mk5D2BC0(nx5D2BC0()), p, -2) { o = 0; m_70 = x; }
#pragma optimize("", on)
