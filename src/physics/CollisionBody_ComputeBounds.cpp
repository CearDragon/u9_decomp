#include "physics/Triangle_565D70.h"
extern "C" void *memset(void *, int, unsigned);
extern "C" void *memcpy(void *, const void *, unsigned);
extern "C" int memcmp(const void *, const void *, unsigned);
#pragma intrinsic(memset, memcpy, memcmp)
struct Mat_565E10 { float m[12]; };
static inline int idx_565E10(Hnd_569390 *h) { if (h->v == 0) return h->slow(); return h->v; }
#define IDX(h) idx_565E10(h)
struct Box_565E10 { char _0[0x18]; Vec_569140 lo, hi; };
struct Hn_565E10 { Hnd_569390 *h; char *b; Box_565E10 *g() { return (Box_565E10 *)(b + idx_565E10(h)); } };
inline Vec_569140 *box_565E10(Hnd_569390 *h, char *b, int o) { return (Vec_569140 *)(b + idx_565E10(h) + o); }
// 565E10 CollisionBody::ComputeBounds: Computes the box of the body at a position from its shape and rotation.
void Body_565D70::ComputeBounds(Vec_569140 *pos)
{
    if (f4c & 0x10)
        return;
    if (m68 == 0) {
        for (int i = 0; i < 6; i++) bx[i] = 0.0f;
    } else if (f4c & 4) {
        Vec_569140 v(0.0f, 0.0f, 0.0f);
        if (p50) {
            *(int *)&f104 = p50->fcc;
            v.Assign(&(p50->vbc - *pos));
        }
        float r = f104;
        bx[0] = v.x - r - 1.0f;
        bx[1] = v.y - r - 1.0f;
        bx[2] = v.x + r - -1.0f;
        bx[3] = v.y + r - -1.0f;
        bx[4] = v.z;
        if (p50) {
            f108 = p50->fc8 - -5.0f;
        }
        bx[5] = f108 + v.z;
    } else if (f4c & 8) {
        float rad = *(float *)(m58 + IDX(m54) + 0x14);
        p50->UpdateRootMatrix();
        p50->UpdateMatrices();
        Vec_569140 c(*(Vec_569140 *)(m58 + IDX(m54) + 8));
        Vec_569140 t;
        ((Hmtx_569140 *)((char *)m68 + 0xc))->xf(&c, &t);
        Vec_569140 d(t);
        Vec_569140 v = d - *m68->GetWorldPosition();
        bx[0] = v.x - rad - 1.0f;
        bx[1] = v.y - rad - 1.0f;
        bx[2] = v.x + rad - -1.0f;
        bx[3] = v.y + rad - -1.0f;
        bx[4] = v.z - rad - 1.0f;
        bx[5] = v.z + rad - -1.0f;
    } else {
        m68->TransformPoints();
        Mat_565E10 M = *(Mat_565E10 *)((char *)m68 + 0xc);
        M.m[11] = 0.0f;
        M.m[7] = 0.0f;
        M.m[3] = 0.0f;
        if (memcmp(&M, m88, sizeof(M)) != 0) {
            memcpy(m88, &M, sizeof(M));
            Vec_569140 c;
            ((Hmtx_569140 *)&M)->xf((Vec_569140 *)(m58 + IDX(m54) + 0x18), &c);
            bx[0] = c.x;
            bx[1] = c.y;
            bx[2] = bx[0];
            bx[3] = bx[1];
            bx[4] = c.z;
            bx[5] = bx[4];
            Vec_569140 e = ((Hn_565E10 *)&m54)->g()->hi - ((Hn_565E10 *)&m54)->g()->lo;
            float ax[3][3];
            ax[0][0] = e.x * M.m[0];
            ax[0][1] = e.x * M.m[4];
            ax[0][2] = e.x * M.m[8];
            ax[1][0] = e.y * M.m[1];
            ax[1][1] = e.y * M.m[5];
            ax[1][2] = e.y * M.m[9];
            ax[2][0] = e.z * M.m[2];
            ax[2][1] = e.z * M.m[6];
            ax[2][2] = e.z * M.m[10];
            for (int i = 0; i < 3; i++) {
                if (ax[i][0] < 0.0f) bx[0] += ax[i][0]; else bx[2] += ax[i][0];
                if (ax[i][1] < 0.0f) bx[1] += ax[i][1]; else bx[3] += ax[i][1];
                if (ax[i][2] < 0.0f) bx[4] += ax[i][2]; else bx[5] += ax[i][2];
            }
            bx[0] -= 1.0f;
            bx[1] -= 1.0f;
            bx[2] -= -1.0f;
            bx[3] -= -1.0f;
        }
    }
    int x0 = (int)(bx[0] + pos->x) - 1;
    int x1 = (int)(bx[2] + pos->x) + 1;
    int y0 = (int)(bx[1] + pos->y) - 1;
    int y1 = (int)(bx[3] + pos->y) + 1;
    *(int *)&_pb[0] = (int)(bx[4] + pos->z) - 1;
    *(int *)&_pb[4] = (int)(bx[5] + pos->z) + 1;
    parts[0].x = x0 * 2 + 1;
    parts[1].x = y0 * 2 + 1;
    parts[2].x = x1 * 2;
    parts[3].x = y1 * 2;
}
