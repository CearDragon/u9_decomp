#include "ofc/OFC_5D9130.h"

// 5DB070 OFC_DrawOwnerItem: Finds the link of a picture button and draws it in its present state.
int __fastcall OFC_DrawOwnerItem(int i, int key, Ctx_5db070 *c)
{
    unsigned u;
    while (i >= 0) {
        if (g_5d_key[i] == key) goto found;
        i = g_5d_next[i];
    }
    return 0;
found:
    switch (g_5d_kind[i]) {
    case 0xc:
        OFC_DrawPictureButton(c->hdc, &c->rc, c->a10, i, 0);
        break;
    case 0xd:
        OFC_DrawPictureButton(c->hdc, &c->rc, c->a10, i, (*g_5d_ptr[i] & (1 << (int)g_5d_bitidx[i])) >> (int)g_5d_bitidx[i]);
        break;
    case 0x12:
        OFC_DrawPictureButton(c->hdc, &c->rc, c->a10, i, *g_5d_ptr[i]);
        break;
    case 0x14:
        OFC_DrawPictureCycleButton(c->hdc, &c->rc, c->a10, i, *g_5d_ptr[i]);
        break;
    case 0x10:
        u = (unsigned)g_5d_bitidx[i];
        if ((1 << u) & *g_5d_ptr[i]) u = 1;
        OFC_DrawPictureButton(c->hdc, &c->rc, u, i, 0);
        break;
    case 0xe:
        u = 0;
        {
            int *bi = g_5d_bitidx[i];
            int v = *g_5d_ptr[i];
            if (v >= 0 && v < g_5d_limit[i] && bi[v] == g_5d_key[i]) u = 1;
        }
        OFC_DrawPictureButton(c->hdc, &c->rc, u, i, 0);
        break;
    }
    return 1;
}
// 5D9F10 OFC_UpdateControls: Shows the values of all bound variables of a dialog.
void __fastcall OFC_UpdateControls(int a, int b, int c)
{
    while (c >= 0) {
        OFC_UpdateControl(a, b, c);
        c = g_5d_next[c];
    }
}

/* window library: button face drawing 5DA2C0 (packed image numbers) and 5DA6B0 (table) (O9g) */
/* the original had windows.h before these functions: register order needs about 150 or more names declared first */
typedef int td0; typedef int td1; typedef int td2; typedef int td3; typedef int td4; typedef int td5; typedef int td6; typedef int td7; typedef int td8; typedef int td9;
typedef int td10; typedef int td11; typedef int td12; typedef int td13; typedef int td14; typedef int td15; typedef int td16; typedef int td17; typedef int td18; typedef int td19;
typedef int td20; typedef int td21; typedef int td22; typedef int td23; typedef int td24; typedef int td25; typedef int td26; typedef int td27; typedef int td28; typedef int td29;
typedef int td30; typedef int td31; typedef int td32; typedef int td33; typedef int td34; typedef int td35; typedef int td36; typedef int td37; typedef int td38; typedef int td39;
typedef int td40; typedef int td41; typedef int td42; typedef int td43; typedef int td44; typedef int td45; typedef int td46; typedef int td47; typedef int td48; typedef int td49;
typedef int td50; typedef int td51; typedef int td52; typedef int td53; typedef int td54; typedef int td55; typedef int td56; typedef int td57; typedef int td58; typedef int td59;
typedef int td60; typedef int td61; typedef int td62; typedef int td63; typedef int td64; typedef int td65; typedef int td66; typedef int td67; typedef int td68; typedef int td69;
typedef int td70; typedef int td71; typedef int td72; typedef int td73; typedef int td74; typedef int td75; typedef int td76; typedef int td77; typedef int td78; typedef int td79;
typedef int td80; typedef int td81; typedef int td82; typedef int td83; typedef int td84; typedef int td85; typedef int td86; typedef int td87; typedef int td88; typedef int td89;
typedef int td90; typedef int td91; typedef int td92; typedef int td93; typedef int td94; typedef int td95; typedef int td96; typedef int td97; typedef int td98; typedef int td99;
typedef int td100; typedef int td101; typedef int td102; typedef int td103; typedef int td104; typedef int td105; typedef int td106; typedef int td107; typedef int td108; typedef int td109;
typedef int td110; typedef int td111; typedef int td112; typedef int td113; typedef int td114; typedef int td115; typedef int td116; typedef int td117; typedef int td118; typedef int td119;
typedef int td120; typedef int td121; typedef int td122; typedef int td123; typedef int td124; typedef int td125; typedef int td126; typedef int td127; typedef int td128; typedef int td129;
typedef int td130; typedef int td131; typedef int td132; typedef int td133; typedef int td134; typedef int td135; typedef int td136; typedef int td137; typedef int td138; typedef int td139;
typedef int td140; typedef int td141; typedef int td142; typedef int td143; typedef int td144; typedef int td145; typedef int td146; typedef int td147; typedef int td148; typedef int td149;
typedef int td150; typedef int td151; typedef int td152; typedef int td153; typedef int td154; typedef int td155; typedef int td156; typedef int td157; typedef int td158; typedef int td159;
typedef int td160; typedef int td161; typedef int td162; typedef int td163; typedef int td164; typedef int td165; typedef int td166; typedef int td167; typedef int td168; typedef int td169;
typedef int td170; typedef int td171; typedef int td172; typedef int td173; typedef int td174; typedef int td175; typedef int td176; typedef int td177; typedef int td178; typedef int td179;
typedef int td180; typedef int td181; typedef int td182; typedef int td183; typedef int td184; typedef int td185; typedef int td186; typedef int td187; typedef int td188; typedef int td189;
typedef int td190; typedef int td191; typedef int td192; typedef int td193; typedef int td194; typedef int td195; typedef int td196; typedef int td197; typedef int td198; typedef int td199;
void __fastcall OFC_DrawPictureButton(int hdc, Rect_5da6b0 *rc, unsigned fl, int a, int b)
{
    int dc;
    if ((dc = CreateCompatibleDC(hdc)) != 0) {
        int packed = ((int *)g_5d_ents)[a];   // bytes: image for b = 0, for b = 1, strip number, image for other b
        int off;
        if (b == 0) off = packed & 0xff;
        else if (b == 1) off = (packed >> 8) & 0xff;
        else off = (packed >> 24) & 0xff;
        int key = (packed >> 16) & 0xff;
        int n;
        for (n = 0; n < g_5d_cnt; n++)
            if (g_5d_keys[n] == key) break;
        if (n == g_5d_cnt) return;
        int x = rc->left;
        int y = rc->top;
        int h = rc->bottom - rc->top - 6;
        int bmp = g_5d_bmp[n];
        int sx = off * g_5d_wid[n];
        int w = g_5d_wid[n];
        x += 3; y += 3;
        if ((fl & 1) != 0) {
            FillRect(hdc, rc, GetStockObject(1));
            SelectObject(dc, bmp);
            BitBlt(hdc, x + 1, y + 1, w, h, dc, sx, 0, 0xcc0020);
            DeleteDC(dc);
            x -= 3; y -= 3; w += 5; h += 5;
            SelectObject(hdc, GetStockObject(7));
            MoveToEx(hdc, x + 1, y, 0);
            LineTo(hdc, x + w, y);
            MoveToEx(hdc, x + w, y + 1, 0);
            LineTo(hdc, x + w, y + h);
            MoveToEx(hdc, x + w - 1, y + h, 0);
            LineTo(hdc, x, y + h);
            MoveToEx(hdc, x, y + h - 1, 0);
            LineTo(hdc, x, y);
            SelectObject(hdc, g_5d_pen);
            MoveToEx(hdc, x + 1, y + h - 1, 0);
            LineTo(hdc, x + 1, y + 1);
            LineTo(hdc, x + w, y + 1);
        } else {
            SelectObject(dc, bmp);
            BitBlt(hdc, x, y, w, h, dc, sx, 0, 0xcc0020);
            DeleteDC(dc);
            x--; y--; w++; h++;
            SelectObject(hdc, GetStockObject(6));
            MoveToEx(hdc, x, y + h + 1, 0);
            LineTo(hdc, x, y);
            LineTo(hdc, x + w + 1, y);
            SelectObject(hdc, g_5d_pen);
            MoveToEx(hdc, x + w, y - 1, 0);
            LineTo(hdc, x + w, y + h);
            LineTo(hdc, x - 1, y + h);
            x--; y--; w += 2; h += 2;
            MoveToEx(hdc, x + w, y - 1, 0);
            LineTo(hdc, x + w, y + h);
            LineTo(hdc, x - 1, y + h);
            SelectObject(hdc, GetStockObject(6));
            MoveToEx(hdc, x, y + h - 1, 0);
            LineTo(hdc, x, y);
            LineTo(hdc, x + w, y);
            SelectObject(hdc, GetStockObject(7));
            x--; y--; w += 2; h += 2;
            MoveToEx(hdc, x + 1, y, 0);
            LineTo(hdc, x + w, y);
            MoveToEx(hdc, x + w, y + 1, 0);
            LineTo(hdc, x + w, y + h);
            MoveToEx(hdc, x + w - 1, y + h, 0);
            LineTo(hdc, x, y + h);
            MoveToEx(hdc, x, y + h - 1, 0);
            LineTo(hdc, x, y);
        }
    }
}

// 5DA6B0 OFC_DrawPictureCycleButton: Draws a button that steps through several pictures.
void __fastcall OFC_DrawPictureCycleButton(int hdc, Rect_5da6b0 *rc, unsigned fl, int a, int b)
{
    int dc;
    if ((dc = CreateCompatibleDC(hdc)) != 0) {
        Ent_5da6b0 *e = g_5d_ents[a];
        int key = e[b].key;
        int off = e[b].off;
        int n;
        for (n = 0; n < g_5d_cnt; n++)
            if (g_5d_keys[n] == key) break;
        if (n == g_5d_cnt) return;
        int x = rc->left;
        int y = rc->top;
        int h = rc->bottom - rc->top - 6;
        int bmp = g_5d_bmp[n];
        int sx = off * g_5d_wid[n];
        int w = g_5d_wid[n];
        x += 3; y += 3;
        if ((fl & 1) != 0) {
            FillRect(hdc, rc, GetStockObject(1));
            SelectObject(dc, bmp);
            BitBlt(hdc, x + 1, y + 1, w, h, dc, sx, 0, 0xcc0020);
            DeleteDC(dc);
            x -= 3; y -= 3; w += 5; h += 5;
            SelectObject(hdc, GetStockObject(7));
            MoveToEx(hdc, x + 1, y, 0);
            LineTo(hdc, x + w, y);
            MoveToEx(hdc, x + w, y + 1, 0);
            LineTo(hdc, x + w, y + h);
            MoveToEx(hdc, x + w - 1, y + h, 0);
            LineTo(hdc, x, y + h);
            MoveToEx(hdc, x, y + h - 1, 0);
            LineTo(hdc, x, y);
            SelectObject(hdc, g_5d_pen);
            MoveToEx(hdc, x + 1, y + h - 1, 0);
            LineTo(hdc, x + 1, y + 1);
            LineTo(hdc, x + w, y + 1);
        } else {
            SelectObject(dc, bmp);
            BitBlt(hdc, x, y, w, h, dc, sx, 0, 0xcc0020);
            DeleteDC(dc);
            x--; y--; w++; h++;
            SelectObject(hdc, GetStockObject(6));
            MoveToEx(hdc, x, y + h + 1, 0);
            LineTo(hdc, x, y);
            LineTo(hdc, x + w + 1, y);
            SelectObject(hdc, g_5d_pen);
            MoveToEx(hdc, x + w, y - 1, 0);
            LineTo(hdc, x + w, y + h);
            LineTo(hdc, x - 1, y + h);
            x--; y--; w += 2; h += 2;
            MoveToEx(hdc, x + w, y - 1, 0);
            LineTo(hdc, x + w, y + h);
            LineTo(hdc, x - 1, y + h);
            SelectObject(hdc, GetStockObject(6));
            MoveToEx(hdc, x, y + h - 1, 0);
            LineTo(hdc, x, y);
            LineTo(hdc, x + w, y);
            SelectObject(hdc, GetStockObject(7));
            x--; y--; w += 2; h += 2;
            MoveToEx(hdc, x + 1, y, 0);
            LineTo(hdc, x + w, y);
            MoveToEx(hdc, x + w, y + 1, 0);
            LineTo(hdc, x + w, y + h);
            MoveToEx(hdc, x + w - 1, y + h, 0);
            LineTo(hdc, x, y + h);
            MoveToEx(hdc, x, y + h - 1, 0);
            LineTo(hdc, x, y);
        }
    }
}
