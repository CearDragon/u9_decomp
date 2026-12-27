/* Area_420240: fun_00420670, fun_00420e70 (A9l_sonnet) */
#include "ui/BookGump_420240.h"
// 420670 BookTextEdit::GetType: Returns 10.
int BookTextEdit_420670::GetType() { return 10; }
// 420E70 BookTextEdit::OnChar: Inserts a character or deletes backwards; takes the character back when the text gets too many lines.
int BookTextEdit_420670::OnChar(Ev_420A20 *e)
{
    if (!(f34 && ((f58 + f20) & ~1) == f0c->f128))
        return 0;
    {
        int flag = 0;
        unsigned int c = e->key;
        if ((c >= 0x20 && c <= 0x7e) || (c >= 0xa1 && c <= 0xff) || c == 0xd) {
            if ((int)strlen(f3c) < f40) {
                flag = 1;
                char *p = f3c + f44;
                cpy_420E70(p + 1, p, strlen(f3c) - f44 + 1);
                f3c[f44] = e->key == 0xd ? '\n' : (char)e->key;
                f44++;
                char buf[8];
                SetupPageAreas(buf);
                Strm_420A20 s;
                int v = (int)f3c;
                s.f0 = 0xc;
                s.Paginate(buf, &v, 1, 0);
                if (s.CountLines() > f50) {
                    char *q = f3c + f44;
                    cpy_420E70(q - 1, q, strlen(f3c) - f44 + 1);
                    f44--;
                }
                f0c->f6c = 0;
                s.Paginate(buf, &v, 1, 0);
                if (s.f1c + 1 > f54) {
                    f0c->f13c += s.f1c - f54 + 1;
                    f54 = s.f1c + 1;
                }
                int x, y, z;
                s.GetCharPosition(f44, &x, &z, &y);
                f0c->f128 = (x + f20) & ~1;
            }
        } else if (c == 8) {
            if (f44 > 0) {
                flag = 1;
                char *q = f3c + f44;
                cpy_420E70(q - 1, q, strlen(f3c) - f44 + 1);
                f44--;
                f0c->f6c = 0;
            }
        }
        if (flag) {
            char buf[8];
            SetupPageAreas(buf);
            Strm_420A20 s;
            s.f0 = 0xc;
            int v = (int)f3c;
            s.Paginate(buf, &v, 1, 0);
            int x, y, z;
            s.GetCharPosition(f44, &x, &z, &y);
            f0c->f128 = (x + f20) & ~1;
        }
        return 1;
    }
}
struct Pt_420A20 { long x, y; Pt_420A20(long a, long b) { x = a; y = b; } };
extern "C" __declspec(dllimport) unsigned char __stdcall PtInRect(const void *, Pt_420A20);
// 420A20 BookTextEdit::OnKey: Cursor keys (with Ctrl by words), Home, End, Del, Enter and Esc; turns to the page of the cursor.
int BookTextEdit_420670::OnKey(Ev_420A20 *e)
{
    if (!f34)
        return 0;
    unsigned int fl = e->flags;
    if (!(fl & 0x20))
        return 0;
    int flag = 0;
    switch (e->key) {
    case 0xd:
        f34 = 0;
        f0c->f6c = 0;
        if (f60)
            f60->SaveGame(1);
        break;
    case 0x1b:
        f34 = 0;
        f0c->f6c = 0;
        break;
    case 0x21:
    case 0x22:
        return 0;
    case 0x25:
        if (f44 > 0) {
            flag = 1;
            f44--;
            if ((e->flags & 0x88) || (e->flags & 0x100)) {
                while (f44 > 0 && f3c[f44 - 1] != ' ')
                    f44--;
            }
            f0c->f6c = 0;
        }
        break;
    case 0x27:
        if (f44 < (int)strlen(f3c)) {
            flag = 1;
            f44++;
            if ((e->flags & 0x88) || (e->flags & 0x100)) {
                while (f44 < (int)strlen(f3c) && f3c[f44 - 1] != ' ')
                    f44++;
            }
            f0c->f6c = 0;
        }
        break;
    case 0x26:
    case 0x28: {
        char buf[8];
        SetupPageAreas(buf);
        Strm_420A20 s;
        s.f0 = 0xc;
        int v = (int)f3c;
        s.Paginate(buf, &v, 1, 0);
        int page, x, y;
        s.GetCharPosition(f44, &page, &x, &y);
        if (e->key == 0x26) {
            y -= 0x10;
            if (y < rc2[1]) {
                y = rc2[3] - 6;
                page--;
            }
        } else {
            y += 10;
            if (y + 6 > rc2[3]) {
                y = rc2[1];
                page++;
            }
        }
        if ((page == 0 && PtInRect(rc, Pt_420A20(x, y))) || (page > 0 && PtInRect(rc2, Pt_420A20(x, y)))) {
            int pos;
            if (s.GetCharAtPoint(page, x, y, &pos)) {
                f44 = pos;
                flag = 1;
                f0c->f6c = 0;
            }
        }
        break;
    }
    case 0x24:
        f44 = 0;
        flag = 1;
        f0c->f6c = 0;
        break;
    case 0x23:
        flag = 1;
        f44 = strlen(f3c);
        f0c->f6c = 0;
        break;
    case 0x2e:
        if (f44 < (int)strlen(f3c)) {
            flag = 1;
            char *q = f3c + f44;
            cpy_420E70(q, q + 1, strlen(f3c) - f44);
            f0c->f6c = 0;
        }
        break;
    default:
        if ((fl & 0xc8) || (fl & 0x700))
            return 0;
        break;
    }
    if (flag) {
        char buf[8];
        SetupPageAreas(buf);
        Strm_420A20 s;
        int v = (int)f3c;
        s.f0 = 0xc;
        s.Paginate(buf, &v, 1, 0);
        int x, y, z;
        s.GetCharPosition(f44, &x, &z, &y);
        f0c->f128 = (x + f20) & ~1;
    }
    return 1;
}
