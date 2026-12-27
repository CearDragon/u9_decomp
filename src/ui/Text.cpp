#include "ui/Text_5443C0.h"
// 544EB0 TgaImage::SetImageType: Sets the type byte of the header.
void Cls_544EB0::SetImageType(char c) { m2 = c; }
// 544EC0 TgaImage::SetPixels: Takes over a pixel buffer.
void Cls_544EB0::SetPixels(int v) { m1c = v; }
// 5458A0 Text_FindLine: Looks a line up by its key and gives its number in text.flx; returns 1 if found.
char __fastcall Text_FindLine(const unsigned char *key, unsigned *out)
{
    if (g_TextDatCount != 0) {
        if (HashTable_Lookup(g_TextDatTable, g_TextDatCount, g_Crc32Table, key, out))
            return 1;
    }
    return 0;
}
// 5458D0 Text_GetLineLength: Gives the length in characters of a line of text.flx; returns 0 if there is none.
char __fastcall Text_GetLineLength(int key, unsigned *out)
{
    FlxRet_5443C0 r;
    r = g_FlxA->vf008(key);
    if (r.Null() || r.Bad()) { *out = 0; return 0; }
    *out = (unsigned)r.b >> 1;
    return 1;
}
// 545930 Text_ReadLine: Reads a line of text.flx into a buffer; returns 0 if there is none.
char __fastcall Text_ReadLine(int key, int p)
{
    FlxRet_5443C0 r;
    r = g_FlxA->vf008(key);
    if (r.Null() || r.Bad()) return 0;
    g_FlxA->vf010(key, p, -1, 0);
    return 1;
}
// 545990 MiscText_GetLength: Gives the length in characters of a text of misctext.flx; returns 0 if there is none.
char __fastcall MiscText_GetLength(int key, unsigned *out)
{
    FlxRet_5443C0 r;
    r = g_FlxB->vf008(key);
    if (r.Null() || r.Bad()) { *out = 0; return 0; }
    *out = (unsigned)r.b >> 1;
    return 1;
}
// 5459F0 MiscText_Read: Reads a text of misctext.flx into a buffer; returns 0 if there is none.
char __fastcall MiscText_Read(int key, int p)
{
    FlxRet_5443C0 r;
    r = g_FlxB->vf008(key);
    if (r.Null() || r.Bad()) return 0;
    g_FlxB->vf010(key, p, -1, 0);
    return 1;
}
// 5463D0 Item_CreateUnrotated: Creates an object of a type and frame at a point without rotation and returns it.
Ret_5443C0 __fastcall Item_CreateUnrotated(unsigned short a, short b, V3_5443C0 *pos, unsigned flags)
{
    return Item_CreateAt(a, b, pos, &g_Ident_5443C0, flags);
}
