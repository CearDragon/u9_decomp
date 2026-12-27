#include "ui/BookSlider.h"
// 42A550 BookSlider::GetType: Returns 5.
int BookSlider::GetType() { return 5; }
// 42A4D0 BookSlider::BookSlider: Constructor: slider at a height for a value 0 to 1; the mode names the volume it controls.
BookSlider::BookSlider(Own_00742BC8 *o, int id, int y, float *p, int mode)
    : BookElement(o, id)
{
    f2c = mode;
    f24 = p;
    f28 = *p;
    rc.l = 0x34;
    rc.r = 0xcf;
    rc.t = y + 7;
    rc.b = y + 0x16;
}
// 421420 BookSlider::Draw: Draws the bar and the knob.
void BookSlider::vf010()
{
    int a = (int)(60.0f - f28 * -139.0f);
    int b = g_ActiveBitmapFlx_0084F7F4->LoadFrame(0x29b, 0);
    int c = g_ActiveBitmapFlx_0084F7F4->LoadFrame(0x29c, 0);
    g_objG->DrawSprite(b, 0x2d, rc.t - 7);
    g_objG->DrawSprite(c, a - 8, rc.t);
    operator delete((void *)b);
    operator delete((void *)c);
}
// 4212B0 BookSlider::OnMouse: Drags the slider between 0 and 1; sound sliders are heard at once, the value is stored on release.
int BookSlider::vf004(Ev_00742DF0 *e, int x, int y)
{
    Par_00742DF0 *par = (Par_00742DF0 *)f0c;
    int t;
    if (par->f174 != this && !g_PtInRect(&rc, x, y))
        goto fail;
    t = e->type;
    if (t != 0x20 && t != 2 && t != 0x10000) {
fail:
        return 0;
    }
    if (x >= rc.l - 0x10 && x <= rc.r + 0x10 && y >= rc.t - 0x10 && y <= rc.b + 0x10) {
        if (x < 0x3c) x = 0x3c;
        if (x > 0xc7) x = 0xc7;
        f28 = (float)(x - 0x3c) * 0.0071942448f;
        if (e->type == 0x20)
            ((Par_00742DF0 *)f0c)->f174 = this;
    } else {
        f28 = *f24;
    }
    if (e->type == 2) {
        *f24 = f28;
        if (((Par_00742DF0 *)f0c)->f174 == this)
            ((Par_00742DF0 *)f0c)->f174 = 0;
    }
    switch (f2c) {
    case 3:
        g_Snd_00742DF0->SetSpeechVolume((int)(0.5f - f28 * -100.0f), 1);
        return 1;
    case 2:
        g_Snd_00742DF0->SetMusicVolume((int)(0.5f - f28 * -100.0f), 1);
        return 1;
    case 1:
        g_Snd_00742DF0->SetMasterVolume((int)(0.5f - f28 * -100.0f), 1);
        break;
    }
    return 1;
}
