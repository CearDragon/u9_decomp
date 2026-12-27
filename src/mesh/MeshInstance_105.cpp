// A function of the mesh instance that only 1.05 has.
#include "mesh/MeshInstance_5762F0.h"
#if U9_VER < 107
// 1.05 574390 MeshInstance::SetMesh: Puts another mesh into the instance, without a new build of its arrays. Never called.
void Anim_5762F0::SetMesh_105(DatD_5762F0 *d)
{
    m38 = d;
    m3c = 0;
    ref.SetResource((Res_576360 *)&m38, 0);
}
#endif
