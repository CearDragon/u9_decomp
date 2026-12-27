#include "render/Camera_560FD0.h"
static inline Node_560FD0 *nx_561B60(Root_560FD0 *l, Node_560FD0 *p) { return p == 0 ? l->head : p->next; }
static inline bool ok_561B60(Node_560FD0 *p) { return p != 0; }
// 561B60 Camera::DrawStrikeZones: Debug lines: circles of all strike zones.
void C_560FD0::DrawStrikeZones() {
    Hv3_560FD0 arr[16];
    Hv3_560FD0 a, b, t;
    Node_560FD0 *it = 0;
    int i;
    while (ok_561B60(it = nx_561B60(g_98f328_560FD0, it))) {
        a = *(Hv3_560FD0 *)it->pos;
        for (i = 0; i < 16; i++) {
            t = g_ae8fe8_560FD0[i].Times(it->pos->f0c).Plus(a);
            arr[i] = t;
        }
        Col_560FD0 c(0xffff00ff);
        for (i = 1; i < 16; i++)
            dev->v70(&arr[i - 1], &arr[i], c, 0);
        dev->v70(&arr[15], &arr[0], c, 0);
    }
}
