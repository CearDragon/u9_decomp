#include "movement/SMmovSupportNode.h"
struct Poly_755160 { virtual ~Poly_755160(); };
// 62BF00 SMmovSupportNode::SMmovSupportNode: Constructor: an empty list node for a turning process.
SMmovSupportNode::SMmovSupportNode(int a) { m = a; }
// 62C3D0 SMmovSupportNode::~SMmovSupportNode: Destructor: deletes the turning process it owns.
SMmovSupportNode::~SMmovSupportNode()
{
    if (m)
        delete (Poly_755160 *)m;
}
