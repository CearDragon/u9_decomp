/* MoongateInputRequest: fun_0065ba40, fun_0065ba80 */
#include "usecode/MoongateInputRequest.h"
// 65BA40 MoongateInputRequest::MoongateInputRequest: Constructor: stores the question and the script steps for unknown word, closed gate and open gate.
MoongateInputRequest::MoongateInputRequest(int a, int b, int c, int d, int e) { m0 = a; m1 = b; m2 = c; m3 = d; m4 = e; }
// 65BA80 MoongateInputRequest::~MoongateInputRequest: Destructor: deletes the text line of the question.
MoongateInputRequest::~MoongateInputRequest()
{
    Obj615c00 *p = (Obj615c00 *)m0;
    if (p) {
        p->~Obj615c00();
        operator delete(p);
        m0 = 0;
    }
}
