/* fun_00561d00 (promote_one) */
#include "render/Camera_561D00.h"
struct Pt6 { float a, b, c, d, e, f; };
// 561D00 Camera::ProjectVertices: Projects vertices that are already in camera space.
void C_560FD0::ProjectVertices(int a) {
    int n = *(int *)(a + 0x10);
    Pt6 *p = (Pt6 *)((C_00576280 *)a)->get_field_24();
    while (n--) {
        p->e = p->b;
        p->d = p->a * f8 / p->b + fa4;
        p->f = fa8 - p->c * fc / p->b;
        p++;
    }
}
