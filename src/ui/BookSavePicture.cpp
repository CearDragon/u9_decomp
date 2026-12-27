/* BookSavePicture: fun_0041f850, fun_0041f9b0, fun_0041fa30 (Z24z_sonnet) */
#include "ui/BookSavePicture.h"
// 41F9B0 BookSavePicture::GetType: Returns 9.
int BookSavePicture::GetType() { return 9; }
// 41F850 BookSavePicture::BookSavePicture: Constructor: picture and name of a saved game; the picture is given or loaded later from the save number.
#if U9_VER >= 107
BookSavePicture::BookSavePicture(Own_00742BC8 *o, int id, int x, int y, Blob_00742BE8 *b, const char *s, int mode)
#else
BookSavePicture::BookSavePicture(Own_00742BC8 *o, int id, int x, int y, Blob_00742BE8 *b, const char *s)      // 1.05: the picture is always given, nothing is loaded later
#endif
    : BookElement(o, id)
{
    f24 = 0;
#if U9_VER >= 107
    if (b && mode == -1)
#else
    if (b)
#endif
    {
        if (g_G4970_007539B0->f8 != 0)
            f24 = g_ActiveBitmapFlx_0084F7F4->ConvertPaletteTo1555(b);
        else {
            f24 = (char *)operator new(BlobSz_00742BE8(b));
            memcpy(f24, b, BlobSz_00742BE8(b));
        }
    }
    rc.l = x;
    rc.r = x;
    rc.t = y;
    rc.b = y;
#if U9_VER >= 107
    f28 = mode;
#endif
    f2c[0] = 0;
    if (s) strcpy(f2c, s);
}
// 41F9C0 BookSavePicture::~BookSavePicture: Destructor: frees the picture.
BookSavePicture::~BookSavePicture() {
    if (f24) { delete f24; f24 = 0; }
}
// 41FA30 BookSavePicture::Draw: Loads the picture if needed, draws it with the frame and prints the name under it.
void BookSavePicture::vf010()
{
#if U9_VER >= 107
    if (f24 == 0 && f28 != 0) {
        Blob_00742BE8 *b;
        if (f28 != -1 && g_saver_00742BE8->ReadHeader(f28))
            b = g_saver_00742BE8->f54;
        if (b) {
            if (g_G4970_007539B0->f8 != 0)
                f24 = g_ActiveBitmapFlx_0084F7F4->ConvertPaletteTo1555(b);
            else {
                f24 = (char *)operator new(BlobSz_00742BE8(b));
                memcpy(f24, b, BlobSz_00742BE8(b));
            }
        }
    }
#endif
    if (f24)
        g_objG->DrawSprite(DataPtr_00742BE8(f24), rc.l, rc.t);
    int t = g_ActiveBitmapFlx_0084F7F4->LoadFrame(0x249, 0);
    g_objG->DrawSprite(t, rc.l, rc.t);
    operator delete((void *)t);
    if (f2c[0]) {
        R_00742CF8 r;
        r.l = 0x28; r.t = 0xcd; r.r = 0xd7; r.b = 0xf9;
        r.c0 = 0; r.c1 = -1; r.c2 = 1;
        P_00742CF8 p(&r, 1);
        Strm_00742C30 s;
        s.f0 = 0xc;
        int v = (int)f2c;
        s.Paginate(&p, &v, 1, 0);
        s.Rewind();
        s.DrawPage(0);
    }
}
