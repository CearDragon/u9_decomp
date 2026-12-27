#include "ui/BookSaveButton_42C10D.h"
extern "C" unsigned int strlen(const char *);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strlen, strcpy)
void __cdecl FUN_007108e0(void *);
void *operator new(unsigned);
void operator delete(void *);
extern char s_label_C10[], s_over_C10[];
extern BookSaveButtond *g_save_C10;
#define PAR ((Par_C10 *)f0c)
struct BMgr { int LoadFrame(int, int); };
struct ObjG { void DrawSprite(int, int, int); };
extern BMgr *g_ActiveBitmapFlx_0084F7F4;
extern ObjG *g_objG;
extern int g_Lang_00742C10;
// 420110 BookSaveButton::GetType: Returns 6.
int BookSaveButtond::GetType() { return 6; }
// 41FC30 BookSaveButton::Draw: Draws the Load or the Save button in the language of the game.
void BookSaveButtond::Draw()
{
    int a[6];
    a[0] = 0x2a5; a[1] = 0x2a5; a[2] = 0x2a5;
    a[3] = 0x2a4; a[5] = 0x2a4; a[4] = 0x2a2;
    int id;
    if (f28 != 0)
        id = a[g_Lang_00742C10];
    else
        id = a[g_Lang_00742C10 + 3];
    int t = g_ActiveBitmapFlx_0084F7F4->LoadFrame(id, 0);
    g_objG->DrawSprite(t, rc.l - 0x12, rc.t - 0x11);
    operator delete((void *)t);
}
// 41FDD0 BookSaveButton::SaveGame: Asks for a name or for permission to overwrite when needed, then notes number and name and closes the book, which writes the game.
int BookSaveButtond::SaveGame(int a) {
    if (a) {
        if (*f2c == 0) {
            Misc_C10 *t = MiscText_Get(0xec, s_label_C10);
            char *txt = t->GetText();
            Par_C10 *p = PAR;
            if (!p->f1b0) {
                p->f1a4 = txt;
                p->f1b0 = new Dlg_C10d(g_ObjMgr_C10->GetRoot(), p->f1a4, 0, 0, 1);
                p->f1b0->f4c = 1;
            }
            delete t;
            return 0;
        }
        if (f24) {
            if (!PAR->f1b0) {
                g_save_C10 = this;
                Misc_C10 *t = MiscText_Get(0xeb, s_over_C10);
                char *txt = t->GetText();
                PAR->f1b0 = new Dlg_C10d(g_ObjMgr_C10->GetRoot(), txt, 0x20, 1, 1);
                delete t;
                PAR->f1b0->f4c = 1;
            }
            return 1;
        }
        PAR->l168.pushb(new BookSaveButtond(PAR, f20, Rc_00742C10d(0xc2, 0x98, 0xe8, 0xbd), f30));
    }
    PAR->f18c = 1;
    PAR->f17c = f30;
    if (PAR->f180) delete PAR->f180;
    PAR->f180 = new char[strlen(f2c) + 1];
    strcpy(PAR->f180, f2c);
    if (PAR->f184) {
        PAR->f134 = 1;
        g_a838fb0_00742C10 = 0x1f5;
        g_f838fc0_00742C10 = 1.0f;
        Par_C10 *p = PAR;
        if (p->f184) {
            if (p->f1c4 != 0xffff) {
                int tmp;
                g_SoundManager_00AD1324->PlayInterfaceTemplate(p->f1c4, p->f1c9, 0, &tmp);
            }
            p->f184->PlayAnimation(&g_a838fb0_00742C10);
        }
    } else {
        PAR->f80 = 1;
    }
    return 1;
}
