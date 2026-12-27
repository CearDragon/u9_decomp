#include "ui/JournalButton_753328.h"
#include "ui/JournalButton_5C52C0.h"
#include "combat/WeaponClass.h"

#pragma optimize("a", on)
// 5C5210 JournalButton::JournalButton: Constructor: journal button of the interface with its two flash animations.
JournalButton::JournalButton(int a, int b, int c) : Base_00753D00(a, 8) {
    Obj5E *r = g_ActiveBitmapFlx_0084F7F4->LoadBitmap(0x20e);
    f6c = r;
    f74 = g_ActiveBitmapFlx_0084F7F4->LoadBitmap(0x2b8);
    int *p;
    if (r == 0)
        p = 0;
    else
        p = (int *)((char *)r + r->e[0].off);
    f34 = p[1] + b;
    f30 = c;
    f2c = b;
    f38 = p[2] + c;
    f78 = 0;
    f79 = 0;
}
#pragma optimize("", on)

/* twin of 004263B0 (auto_twin.py) */
// 5C52C0 JournalButton::~JournalButton: Destructor: frees the second animation and the base part.
K5C52C0::~K5C52C0() { FUN_007108e0((void *)At_(f24, 80)); }

// 5C5320 JournalButton::NeedsRedraw: Returns 1 while the button flashes.
int JournalButton::NeedsRedraw() { return f78 != 0; }

// 5C5440 JournalButton::OnMouse: A click opens the journal or closes it if it is open.
int JournalButton::OnMouse(int *a) {
    if (!f78 && (a[0] - 2) == 0) {
        if (!vf044(a[1] - f2c, a[2] - f30, f6c->n - 1)) {
            if (FindOpenJournal())
                CloseJournal();
            else
                OpenJournal();
            return 1;
        }
    }
    return 0;
}

// 5C5570 JournalButton::CloseJournal: Closes the journal if it is open.
void Cls_5C5570::CloseJournal()
{
    Tg_5C5570 *t = FindOpenJournal();
    if (t) t->v19();
}
