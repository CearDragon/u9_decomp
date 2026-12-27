#include "ui/Books.h"
#include "game/GameTime.h"

// 42E3C0 Books_Open: Opens the file with the book texts and forgets the last pages of all books.
void __fastcall Books_Open() {
    if (g_p83d270) delete g_p83d270;
    S_42E3C0 *s = new S_42E3C0;
    if (!s->vf004(Path_Build(g_o84f4e0, g_p78684c, g_p7869f0, 0), 0x80000000, -1, 1)) {
        delete s;
        s = 0;
    }
    g_p83d270 = s;
    for (int i = 0; i < 0x1002; i++) g_a839260[i] = 0;
    g_838fac = 0;
    g_838fa8 = 0;
    g_781764 = -1;
}

// 42ECC0 Books_ResetLastPages: Forgets the last page of every book and the day of the last diary entry.
void __stdcall Books_ResetLastPages() {
    memset(g_839260, 0, sizeof(g_839260));
    g_838fac = 0; g_838fa8 = 0; g_781764 = -1;
}
