/* OFCWindow: fun_005d5500 (Z11e_sonnet) */
#include "ofc/OFCWindow_7542F8.h"
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
// 5DBF10 OFCCursorStack::OFCCursorStack: Constructor of an empty stack of mouse pointers.
C_007542F8::C_007542F8() { m2c = 0; m28 = 0; }
// 5DBF90 OFCCursorStack::~OFCCursorStack: Destructor: frees the stack.
C_007542F8::~C_007542F8() { while (m2c) pop(); }
// 5D64B0 OFCControlSet::OFCControlSet: Constructor: no controls and default place.
B_007542F8::B_007542F8()
{
    m8 = -1; m14 = 0; m18 = 5; m1c = 4; m20 = -1; m24 = 0x20; m4 = 0; m10 = 10;
    mc = (int *)operator new(0x28);
    m2c = 0;
    memset(mc, 0, 0x28);
    m34 = 0;
}
extern "C" {
__declspec(dllimport) int __stdcall DestroyWindow(int);
__declspec(dllimport) int __stdcall GetDC(int);
__declspec(dllimport) int __stdcall ReleaseDC(int, int);
__declspec(dllimport) int __stdcall DeleteObject(int);
__declspec(dllimport) int __stdcall SelectPalette(int, int, int);
__declspec(dllimport) int __stdcall RealizePalette(int);
__declspec(dllimport) int __stdcall SendMessageA(int, unsigned, int, int);
}
// 5D5C60 OFCWindow::Destroy: Destroys bars, palettes and the window.
void OFCWindow::Destroy_5D5C60()
{
    if (m_3c) {
        C_007542F8 *c = m_4c;
        m_3c = 0;
        while (c->m2c) c->pop();
        if (m_54) ((D_007542F8 *)m_54)->Destroy();
        if (m_50) ((D_007542F8 *)m_50)->Destroy();
        if (m_60) m_60->Destroy();
        if (m_64) m_64->Destroy();
        if (m_58) ((D_007542F8 *)m_58)->Destroy();
        if (m_5c) ((D_007542F8 *)m_5c)->Destroy();
        if (m_68) DestroyWindow(m_68);
        if (m_40 & 0x80) { int pal = m_a4; if (pal) {
            int h = hwnd;
            int dc = GetDC(h);
            DeleteObject(pal);
            SelectPalette(h, m_a8, 0);
            RealizePalette(dc);
            ReleaseDC(h, dc);
            m_a4 = 0;
        } }
        ClearHandles();
        if (m_40 & 0x10) SendMessageA(m_94, 0x221, hwnd, 0);
        else DestroyWindow(hwnd);
    }
}
