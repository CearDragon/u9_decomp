// vc5flags: /Od /Ox /Gy
/* Pk_O10h: fun_005d7f00 (O10h_sonnet) */
extern "C" {
__declspec(dllimport) int __stdcall GetWindow(int, unsigned);
__declspec(dllimport) int __stdcall SendMessageA(int, unsigned, int, int);
__declspec(dllimport) int __stdcall ShowWindow(int, int);
}
// 005D7F00: asks every child window to close; shows the parent again when one refuses
// 5D7F00 OFC_CloseMdiChildren: Closes all document windows of a frame.
void __fastcall OFC_CloseMdiChildren(int parent) {
    int w = GetWindow(parent, 5);
    while (w) {
        while (w) {
            if (!GetWindow(w, 4)) break;
            w = GetWindow(w, 2);
        }
        if (!w) return;
        if (SendMessageA(w, 0x11, 0, 0) == 0) { ShowWindow(parent, 5); return; }
        SendMessageA(parent, 0x221, w, 0);
        w = GetWindow(parent, 5);
    }
}
