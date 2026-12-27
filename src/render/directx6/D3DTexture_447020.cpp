/* D1e: D3DTextr_* of the DirectX 6 SDK sample framework, unused: 447020 447060 4470A0 4470D0 447190 447240 447320 447350 4473C0 */
#include "render/directx6/D3DTexture_447020.h"
static TexCont_D1e *g_head_D1e;
inline TexCont_D1e *Find_D1e(const char *name)
{
    for (TexCont_D1e *t = g_head_D1e; t; t = t->next)
        if (lstrcmpiA(name, t->name) == 0)
            return t;
    return 0;
}
// 447020 D3DTexture_GetSurface: Returns the surface of a named texture, or 0.
Surf_D1e *__fastcall D3DTexture_GetSurface(const char *name)
{
    TexCont_D1e *t = Find_D1e(name);
    return t ? t->surf : 0;
}
// 447060 D3DTexture_GetTexture: Returns the texture interface of a named texture, or 0.
Tex_D1e *__fastcall D3DTexture_GetTexture(const char *name)
{
    TexCont_D1e *t = Find_D1e(name);
    return t ? t->tex : 0;
}
// 4470A0 D3DTexture_SetPath: Sets the folder for texture files.
void __fastcall D3DTexture_SetPath(const char *path)
{
    if (path == 0)
        path = g_empty_D1e;
    strcpy(g_path_D1e, path);
}
// 4470D0 D3DTexture_CreateFromFile: Loads a texture file and adds it to the list.
int __fastcall D3DTexture_CreateFromFile(const char *name, int flags)
{
    int hbm;
    if (Find_D1e(name))
        return 0;
    if (D3DTexture_LoadImage(name, &hbm) < 0)
        return 0x80004005;
    TexCont_D1e *t = new TexCont_D1e;
    if (t == 0) {
        DeleteObject(hbm);
        return 0x8007000e;
    }
    memset(t, 0, sizeof(TexCont_D1e));
    lstrcpyA(t->name, name);
    t->hbm = hbm;
    t->flags = flags;
    if (g_head_D1e)
        g_head_D1e->prev = t;
    t->next = g_head_D1e;
    g_head_D1e = t;
    return 0;
}
int __fastcall D3DTexture_Invalidate(const char *name);
inline int Inval_D1e(const char *name)
{
    TexCont_D1e *t = Find_D1e(name);
    if (t == 0)
        return 0x887600ff;
    if (t->tex) { t->tex->Release(); t->tex = 0; }
    if (t->surf) { t->surf->Release(); t->surf = 0; }
    return 0;
}
inline int Restore_D1e(const char *name, int dev, int x)
{
    TexCont_D1e *t = Find_D1e(name);
    if (t == 0)
        return 0x887600ff;
    Inval_D1e(name);
    return D3DTexture_CreateSurface(t, dev, x);
}
// 447190 D3DTexture_Restore: Creates the surface of one texture again.
int __fastcall D3DTexture_Restore(const char *name, int dev, int x)
{
    return Restore_D1e(name, dev, x);
}
// 447240 D3DTexture_RestoreAll: Creates the surfaces of all textures again.
int __fastcall D3DTexture_RestoreAll(int dev, int x)
{
    for (TexCont_D1e *t = g_head_D1e; t; t = t->next)
        Restore_D1e(t->name, dev, x);
    return 0;
}
// 447320 D3DTexture_ReloadLost: Restores all lost surfaces and copies the images into them again.
int __fastcall D3DTexture_ReloadLost()
{
    for (TexCont_D1e *t = g_head_D1e; t; t = t->next) {
        if (t->surf) {
            t->surf->Restore();
            D3DTexture_CopyBitmapToSurface(t);
        }
    }
    return 0;
}
int __fastcall D3DTexture_Invalidate(const char *name)
{
    return Inval_D1e(name);
}
// 4473C0 D3DTexture_InvalidateAll: Releases the surfaces of all textures, keeps the images.
int __fastcall D3DTexture_InvalidateAll()
{
    for (TexCont_D1e *t = g_head_D1e; t; t = t->next) {
        if (t->tex) { t->tex->Release(); t->tex = 0; }
        if (t->surf) { t->surf->Release(); t->surf = 0; }
    }
    return 0;
}
