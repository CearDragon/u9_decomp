/* fun_00576020 (promote_one) */
#include "mesh/MeshInstance_576020.h"
// 576020 MeshInstance::~MeshInstance: Destructor: frees faces, points, material states, the next detail level and an owned mesh.
Y_576020::~Y_576020() {
    delete[] m1c;
    delete[] m20;
    delete[] m24;
    delete[] m28;
    if (m2c) delete m2c;
    if (m48) { delete m48; m48 = 0; }
#if U9_VER >= 107    // 1.05 never owns the mesh
    if ((char)(flags >> 5) & 1) {
#if U9_VER >= 118
        delete m38;
#else
        // 1.07 frees only the block itself (the volatile copy gives the original's instructions)
        void *volatile q = (void *)m38;
        ::operator delete(q);
#endif
        m38 = 0;
        flags &= ~0x20;
    }
#endif
}
