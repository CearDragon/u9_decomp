#pragma once
#include "render/software/SoftPolygon_5A3980.h"
// mean of the three values a, b, c of a vertex (used by 5A3BC0 and 5A3E00)
static inline float avg_5A3BC0(V6_5A3980 *v) { return (v->a + v->b + v->c) * (1.0 / 3.0); }
struct Gs_5A3BC0 {
    float dx, dy;
    void set(float a, float b, float c) {
        float d1 = (b - a);
        float d2 = c - a;
        dx = M98_5A3980 * d1 + MA0_5A3980 * d2;
        dy = M9C_5A3980 * d1 + MA4_5A3980 * d2;
    }
};
