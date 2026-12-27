#include "process/Misc_74F2C0.h"
// 579210 MeshNormalList::MeshNormalList: Constructor of an empty list of normals of one point.
MeshNormalList::MeshNormalList() {}
MeshNormalList::~MeshNormalList() {}
void useZ(MeshNormalList *p) { delete [] p; }
MeshNormalList *mkZ(int n) { return new MeshNormalList[n]; }
