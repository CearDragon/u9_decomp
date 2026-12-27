#ifndef C74FF90_H
#define C74FF90_H
#include "mesh/ModelNode.h"
class DoublyLinkedListNode { public: DoublyLinkedListNode() { x = 0; y = 0; } virtual ~DoublyLinkedListNode(); int x, y; };
class ElementInstance : public DoublyLinkedListNode {
public:
    ElementInstance();
    virtual ~ElementInstance();
    Hmtx_0074FF80 h0c, h3c, h6c;
    int m9c, ma0, ma4, ma8, mac, mb0, mb4, mb8, mbc, mc0, mc4, mc8;
    V3_0074FF80 vcc, vd8, ve4;
    X_0074FF80 xf0, x100;
    V3_0074FF80 v110;
    float m11c, m120;
    char m124;
    V3_0074FF80 v128, v134;
};
#endif
