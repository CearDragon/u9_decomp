/* ModelNode: fun_005a5690 (Z24x_sonnet) */
#include "mesh/ModelNode.h"
// 5A5690 ModelNode::ModelNode: Constructor: no name, parent, child, sibling or mesh; offset 0, scale 1.
ModelNode::ModelNode() {
    m_18 = 0; m_1c = 0; m_20 = 0; m_24 = 0; m_28 = 0; m_2c = 0;
    m_10 = 0; m_14 = 0; m_0c = 0;
    v40 = V3_0074FF80(0, 0, 0);
    v34 = V3_0074FF80(1.0f, 1.0f, 1.0f);
}
void operator delete(void *);
struct Nd_5A5760 { char f; char _1[0x33]; Nd_5A5760 *next; ~Nd_5A5760(); };
// 5A5760 ModelNode::~ModelNode: Destructor: frees name, parent name and the list of meshes.
ModelNode::~ModelNode() {
    delete (char *)m_10;
    delete (char *)m_14;
    Nd_5A5760 *p = (Nd_5A5760 *)m_20;
    while (p) {
        char f = p->f;
        Nd_5A5760 *n = p->next;
        if (f & 1) delete p; else operator delete(p);
        p = n;
    }
}
