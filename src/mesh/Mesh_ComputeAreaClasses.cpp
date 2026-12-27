/* fun_00578240 (promote_one) */
#include "mesh/Mesh_578240.h"
inline Elem7c_577630* Mesh_577630::p50() { if (o50) return (Elem7c_577630*)((char*)this + o50); return 0; }
inline Elem7c_577630* Mesh_577630::p54() { if (o54) return (Elem7c_577630*)((char*)this + o54); return 0; }
// 578240 Mesh::ComputeAreaClasses: Computes area and size flags of all faces and marker faces.
void Mesh_577630::run240() {
    int i;
    Elem7c_577630* e = p50();
    for (i = 0; i < n38; i++)
        e[i].ComputeAreaClass();
    e = p54();
    for (i = 0; i < n3c; i++)
        e[i].ComputeAreaClass();
}
