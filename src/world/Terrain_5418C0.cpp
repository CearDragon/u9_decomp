#include "world/TerrainRenderer_5418C0.h"
#include "world/Terrain_543800.h"

/* unused parts of the terrain renderer */
// 5418C0 Terrain_FindNearestCorner: Returns the grid corner of a cell that is nearest to a point. Unused.
void Terrain_D2gd::Terrain_FindNearestCorner(float x, float y, float *xs, float *ys, int cx, int cy, int *ox, int *oy)
{
    double best = 2147483647.0;
    for (int i = 0; i < 4; i++) {
        float dx = xs[i] - x;
        if (dx < 0.0f) dx = -dx;
        float dy = ys[i] - y;
        if (dy < 0.0f) dy = -dy;
        double d = dx + dy;
        if (d < best) {
            best = d;
            *ox = cx;
            *oy = cy;
            if (i == 1 || i == 2) ++*ox;
            if (i == 2 || i == 3) ++*oy;
        }
    }
}
// 541970 TerrainRenderer::SetMaterial: Sends a material with texture, mode and opacity to the rasterizer. Unused.
void Terrain_D2gd::SetMaterial(unsigned short tex, unsigned char mode, unsigned short wa, unsigned char blend)
{
    Mat_D2gd m;
    m.tex = tex;
    m.w4 = 0;
    m.w8 = 0;
    m.wa = wa;
    m.bc = blend;
    m.bd = blend;
    m.be = 0;
    m.bf = 0;
    m.b10 = mode;
    m.b11 = 0;
    m.b12 = 0;
    m.b13 = 0;
    m.f14 = 0;
    m320->dev->setMat(&m);
}
// 541DD0 View_ProjectPoint: Projects a point onto the screen; returns 0 if the scale is negative or above 10. Unused.
int __fastcall View_ProjectPoint(V3_D2gd *p, View_D2gd *v)
{
    float s = v->f8 / p->z;
    if (s > 10.0f || s < 0.0f) return 0;
    float t = v->fc / p->z;
    float cx = v->centre.x, cy = v->centre.y;
    float a = p->x - cx, b = p->y - cy;
    a *= s;
    b *= t;
    p->x = a + cx;
    p->y = b + cy;
    return 1;
}
// 543510 TerrainRenderer::GetSmoothedHeight: Returns the average ground height around a cell, near cells count more. Unused.
float Terrain_D2gd::GetSmoothedHeight(int x, int y, int radius, int step)
{
    if (step == 0) step = 1;
    int r = radius / step * step;
    int x0 = x - r, x1 = x + r;
    int y0 = y - r, y1 = y + r;
    float sum = 0.0f, wsum = 0.0f;
    for (int yy = y0; yy <= y1; yy += step) {
        for (int xx = x0; xx <= x1; xx += step) {
            float m = radius + 1.0f;
            int dy = abs(yy - y);
            unsigned short *h = m32c->GetCell(xx, yy);
            int dx = abs(xx - x);
            float w = (m - (float)sqrt(dx * dx + dy * dy)) / m;
            sum += (*h & 0xfff) * 4 * w;
            wsum += w;
        }
    }
    return sum / wsum;
}
// 543630 Ring_RemoveNode: Takes a node out of a double linked ring. Unused.
void Ring_D2gd::Ring_RemoveNode(Ring_D2gd **head)
{
    Ring_D2gd *c = *head;
    while (c && c != this) { c = c->next; if (c == *head) c = 0; }
    if (*head == this) *head = next != this ? next : 0;
    prev->next = next;
    next->prev = prev;
    prev = 0;
    next = 0;
}
// 543C00 Glide_GetTextureFormat16_Copy2: Same as 543BB0, but kind 3 gives intensity 8. Unused.
int __fastcall Glide_GetTextureFormat16_Copy2(int bpp) { switch (bpp) { case 1: return 11; case 2: return 13; case 3: return 3; } return 10; }
// 543C30 Glide_GetTextureFormat8_Copy2: Same as 543BE0, but kind 3 gives intensity 8. Unused.
int __fastcall Glide_GetTextureFormat8_Copy2(int bpp) { switch (bpp) { case 2: return 4; case 3: return 3; } return 5; }

// 543800 Terrain_SortFaces: Fills the four face orders of a square ground mesh (for the four view directions) and the edge flags of its triangles.
void __stdcall Terrain_SortFaces(Mesh_543800x *m)
{
    int s;
    for (s = 1; s < 8; s++)
        if (s * s * 2 == m->n) break;
    int i, j, k;
    unsigned short *p = m->GetSortedFaces(0);
    *p++ = 0xffff;
    for (i = 0; i < s; i++)
        for (j = 0; j < s; j++) {
            unsigned short v = (j * s + i) * 2;
            *p++ = v;
            *p++ = v + 1;
        }
    *p = 0xffff;
    p = m->GetSortedFaces(1);
    *p++ = 0xffff;
    for (k = 0; k < m->n; k++)
        *p++ = k;
    *p = 0xffff;
    int n = m->n;
    p = m->GetSortedFaces(2) + n + 1;
    *p-- = 0xffff;
    for (i = 0; i < s; i++)
        for (j = 0; j < s; j++) {
            unsigned short v = (j * s + i) * 2;
            *p-- = v;
            *p-- = v + 1;
        }
    *p = 0xffff;
    n = m->n;
    p = m->GetSortedFaces(3) + n + 1;
    *p-- = 0xffff;
    for (k = 0; k < m->n; k++)
        *p-- = k;
    *p = 0xffff;
    Tri_543800 *t = m->GetFaces();
    for (k = 0; k < m->n; k += 2) {
        t->set(2, 1, 1);
        t++;
        t->set2(0, 2, 1);
        t++;
    }
}
