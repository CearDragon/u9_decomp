/* ModalDialog: fun_00440150, fun_004401b0, fun_004401c0, fun_005928e0, fun_005d6350 (Z15d_sonnet) */
#include "ui/ModalDialog_744088.h"
// 4401B0 ModalDialog::OnMessage: Window message handler of the base class; does nothing, returns 0.
int ModalDialog::vf000(int, int, int, int) { return 0; }
// 4401C0 ModalDialog::OnCommand: Command handler of the base class; does nothing, returns 0.
int ModalDialog::vf004(int, int, int, int) { return 0; }
// 5D6350 ModalDialog::ModalDialog: Clears the window handle and state.
ModalDialog::ModalDialog() { m_3c = 0; m_44 = 0; hwnd = 0; m_48 = 0; m_5c = 0x7fff; }
// 440150 ModalDialog::~ModalDialog: Closes the dialog if it is still open.
ModalDialog::~ModalDialog() { CloseIfOpen(); }
// 5928E0 ModalDialog::~ModalDialog_Copy2: Closes the dialog if it is still open (second copy of the same code).
ModalDialog_B::~ModalDialog_B() { CloseIfOpen(); }
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);
// 5D6430 ModalDialog::CloseIfOpen: Sends Cancel to the dialog if it is open and clears the state.
void ModalDialog::CloseIfOpen() {
    if (m_3c) {
        SendMessageA(hwnd, 0x111, 2, 0);
        ClearHandles();
    }
}
