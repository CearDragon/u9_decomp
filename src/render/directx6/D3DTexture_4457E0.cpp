/* sprite list: 4457E0 447400 (O10c) */
#include "render/directx6/D3DTexture_4457E0.h"
static Node_O10c *g_head_O10c;
// 4457E0 DestroyGlobal_D3DTextureList: Frees the SDK texture list at the end of the program.
void DestroyGlobal_D3DTextureList(void)
{
    if (g_head_O10c) {
        delete g_head_O10c;
        g_head_O10c = 0;
    }
}
inline Node_O10c *find_O10c(const char *name)
{
    for (Node_O10c *n = g_head_O10c; n; n = n->next)
        if (lstrcmpiA(name, n->name) == 0)
            return n;
    return 0;
}
// 447400 D3DTexture_Destroy: Removes one texture from the list; returns 0 or an error if it is not there.
int __fastcall D3DTexture_Destroy(const char *name)
{
    Node_O10c *n = find_O10c(name);
    if (n == 0)
        return 0x887600ff;
    if (n->prev)
        n->prev->next = n->next;
    else
        g_head_O10c = n->next;
    n->next = 0;
    delete n;
    return 0;
}
