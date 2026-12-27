#include "ui/TooltipGump.h"

static inline unsigned NextId_00742308() {
    unsigned v = (g_Ctr_00838F9C & 0xffff) | 0xf0000;
    *(unsigned short *)&g_Ctr_00838F9C += 1;
    return v;
}
// 41ACE0 TooltipGump::TooltipGump: Constructor: copies a text, measures it and moves the window to a point inside the screen.
TooltipGump::TooltipGump(int a, const char *s, int x, int y)
    : Base_00753EE0(Cfg_00753EE0(NextId_00742308(), 0), a, -2)
{
    f6c = f714cd0(s);
    S_00742308 t;
    t.MeasureText(&rc, f6c, -1);
    f70 = f6c;
    f74 = rc.l;
    f7c = 0;
    f78 = -rc.t;
    rc.b += f78;
    rc.t = 0;
    rc.MoveTo(x, y);
    int dx = 0, dy = 0;
    if (rc.l < 0)
        dx = -rc.l;
    else if (rc.r > 0x27f)
        dx = 0x27f - rc.r;
    if (rc.t < 0)
        dy = -rc.t;
    else if (rc.b > 0x1df)
        dy = 0x1df - rc.b;
    rc.Offset(dx, dy);
}

/* TooltipGump: fun_0041ae40 */
void __cdecl free(void *) throw();
// 41AE40 TooltipGump::~TooltipGump: Destructor: frees the text copy.
TooltipGump::~TooltipGump() {
    if (f6c) free(f6c);
}

// 41AE70 TooltipGump::Draw: Prints the text.
void TooltipGump::Draw(int, int x, int y)
{
    S_00742308 s(f7c, f74 + x, f78 + y);
    s.DrawText_5C5C00(f70, -1);
}
