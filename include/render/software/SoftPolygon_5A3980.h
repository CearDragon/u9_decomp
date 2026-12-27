#pragma once
#include "mesh/ModelTree_5A3980.h"
// gradient setup of one triangle (software rasterizer): methods of the span object E_5A3980.
// The four matrix floats are read as volatile (each use loads them), the rest is ordinary.
extern float g_f67c_5A3980;     // 0xAFC67C, written as int, read as float (same address as g_afc67c_5A3980)
#define M98_5A3980 (*(volatile float *)&g_afc398_5A3980)
#define M9C_5A3980 (*(volatile float *)&g_afc39c_5A3980)
#define MA0_5A3980 (*(volatile float *)&g_afc3a0_5A3980)
#define MA4_5A3980 (*(volatile float *)&g_afc3a4_5A3980)
struct Gr_5A3980 {
    float dx, dy;
    void set(float a, float b, float c) {
        float d1 = (b - a);
        float d2 = (c - a);
        dx = M98_5A3980 * d1 + MA0_5A3980 * d2;
        dy = M9C_5A3980 * d1 + MA4_5A3980 * d2;
    }
};
// float to fixed point: add the bias as double, take the low dword
static inline int fix_5A3980(double x, double b) {
    double t = b + x;
    g_12fc690_5A3980 = t;
    return *(int *)&g_12fc690_5A3980;
}
struct Tri_5A3980 : E_5A3980 {
    void SetupTexturePacked(float *, Vtx_5A3980 *, Vtx_5A3980 *, Vtx_5A3980 *);
};
extern void *g_t1336a5c_5A3740[];     // 0x1336A5C
extern void *g_t133695c_5A3740[];     // 0x133695C
