// vc5flags: /Ob2
/* Area_5A9D50: fun_005a9d50, fun_005a9d60, fun_005a9d70, fun_005a9d90, fun_005aa0e0, fun_005aaa50, fun_005aad10, fun_005aad60, fun_005ab650, fun_005ab910, fun_005ab9b0 (A16c_sonnet) */
#include "render/directx6/DirectX6TextureCache_5A9D50.h"
// ---- 5A9D50
// 5A9D50 not named: Empty function called while the camera turns flat elements.
void Tri_5A9D50::f5a9d50(int) {}

// ---- 5A9D60
// 5A9D60 not named: Empty function called while the camera turns flat elements.
void Tri_5A9D50::f5a9d60(int) {}

// ---- 5A9D70
// 5A9D70 not named: Empty function called while the camera turns flat elements.
void Tri_5A9D50::f5a9d70(int, int) {}

// ---- 5A9D90
// 5A9D90 ElementInstance::ReloadMarkerFaceColors: Copies one color per marker face from the source mesh to its three corners, for the node and the tree below.
void Node_5A9D50::ReloadMarkerFaceColors()
{
    Node_5A9D50 *n = this;
    do {
        for (Geo_5A9D50 *g = n->mac; g; g = g->GetCoarserLevel()) {
            char *data;
            if (g->m30->p == 0) data = g->m30->Load(); else data = g->m30->p;
            Src_5A9D50 *s = (Src_5A9D50 *)(g->m34 + data);
            Src_5A9D50 *sb = (Src_5A9D50 *)s->GetMarkerFaces();
            Dst_5A9D50 *d = g->GetMarkerFaces();
            for (int i = g->n; i > 0; i--) {
                char *dp = d->b;
                char c = sb->b[0x70];
                dp[0x3c] = c; dp[0x20] = c; dp[4] = c;
                c = sb->b[0x71];
                dp[0x3d] = c; dp[0x21] = c; dp[5] = c;
                c = sb->b[0x72];
                dp[0x3e] = c; dp[0x22] = c; dp[6] = c;
                d++; sb++;
            }
        }
        if (n->mb4) n->mb4->ReloadMarkerFaceColors();
        Node_5A9D50 *t = n->mb8;
        if (!t) break;
        n = t;
    } while (1);
}

// ---- 5AA0E0
Con_5AA0E0 g_con_5AA0E0;                // exit code 5AA100

// ---- 5AAA50
// 5AAA50 DirectX6TextureCache::InvalidateBitmap: Moves all surfaces of a changed bitmap to the spare lists.
void Cache_5AAA50::InvalidateBitmap(int id)
{
    int key = id & 0x3f;
    for (int i = 0; i < n; i++) {
        Ent_5AAA50 **bucket = tbl[i];
        Ent_5AAA50 *e = bucket[key];
        while (e) {
            Ent_5AAA50 *nx = e->next;
            if (e->id == id) {
                if (e->prev) {
                    e->prev->next = e->next;
                    if (e->next) e->next->prev = e->prev;
                } else {
                    bucket[key] = e->next;
                    if (e->next) e->next->prev = 0;
                }
                g_bm_5AAA50->GetHeader(id);
#if U9_VER >= 118
                Cell_5AAA50 *c = (Cell_5AAA50 *)this + (e->b0f * 9 + e->b10 + 5);
#else
                Cell_5AAA50 *c = &cells[e->b0f * 9 + e->b10];
#endif
                e->next = c->head;
                e->prev = 0;
                c->head = e;
                cells[e->b0f * 9 + e->b10].count++;
            }
            e = nx;
        }
    }
}

// ---- 5AAD10
// 5AAD10 DirectX6TextureCache::UpdateDebugScreen: Writes the numbers of the statistics page.
void Cache_5AAA50::UpdateDebugScreen()
{
    int y = 3;
    int *c = &cells[0].count;
    for (; y < 0x15; y += 2) {
        for (int x = 2; x < 0x4a; x += 8) {
            g_con_5AA0E0.GotoXY(x, y);
            MonoConsole_Printf(&g_con_5AA0E0, s_pct_5AAD10, *c);
            c += 3;
        }
    }
}

// ---- 5AAD60
Obj_5AAD60 g_obj_5AAD60;                // exit code 5AAD80

// ---- 5AB650
// 5AB650 DirectX7TextureCache::InvalidateBitmap: Moves all surfaces of a changed bitmap to the spare lists.
void Cache_5AB650::InvalidateBitmap(int id)
{
    int key = id & 0x3f;
    for (int i = 0; i < n; i++) {
        Ent_5AB650 **bucket = tbl[i];
        Ent_5AB650 *e = bucket[key];
        while (e) {
            Ent_5AB650 *nx = e->next;
            if (e->id == id) {
                if (e->prev) {
                    e->prev->next = e->next;
                    if (e->next) e->next->prev = e->prev;
                } else {
                    bucket[key] = e->next;
                    if (e->next) e->next->prev = 0;
                }
                g_bm_5AAA50->GetHeader(id);
                Cell_5AB650 *c = (Cell_5AB650 *)this + (e->b0f * 9 + e->b10 + 5);
                e->next = c->head;
                e->prev = 0;
                c->head = e;
                cells[e->b0f * 9 + e->b10].count++;
            }
            e = nx;
        }
    }
}

// ---- 5AB910
// 5AB910 DirectX7TextureCache::UpdateDebugScreen: Writes the numbers of the statistics page.
void Cache_5AB650::UpdateDebugScreen()
{
    int y = 3;
    int *c = &cells[0].count;
    for (; y < 0x15; y += 2) {
        for (int x = 2; x < 0x4a; x += 8) {
            g_obj_5AAD60.GotoXY(x, y);
            MonoConsole_Printf_4E5C40(&g_obj_5AAD60, s_pct_5AB910, *c);
            c += 3;
        }
    }
}

// ---- 5AB9B0
Obj_5AB9B0 g_obj_5AB9B0;                // exit code 5AB9D0
