#include "mesh/MeshInstance_5762F0.h"
typedef int zp0;
typedef int zp1;
typedef int zp2;
typedef int zp3;
typedef int zp4;
typedef int zp5;
typedef int zp6;
typedef int zp7;
typedef int zp8;
typedef int zp9;
typedef int zp10;
typedef int zp11;
typedef int zp12;
typedef int zp13;
typedef int zp14;
typedef int zp15;
typedef int zp16;
typedef int zp17;
typedef int zp18;
typedef int zp19;
#if U9_VER < 118    // one more padding symbol keeps the operand order of 1.07
typedef int zpv1;
#endif
#if U9_VER >= 107
void Anim_5762F0::InitFromMesh(DatD_5762F0 *d, unsigned own_)
#else    // 1.05 never owns the mesh
void Anim_5762F0::InitFromMesh(DatD_5762F0 *d)
#endif
{
    memset(this, 0, sizeof(*this));
#if U9_VER >= 107
    if (own) {
#if U9_VER >= 118
        delete m38;
        m38 = 0;
#else
        // 1.07 frees only the block itself (the volatile copy gives the original's instructions)
        void *volatile q = (void *)m38;
        operator delete(q);
#endif
    }
    own = own_;
#endif
    m38 = d;
    m3c = 0;
    ref.SetResource((Res_576360 *)&m38, 0);
    BuildArrays();
}
