/* TextInputRequest: fun_00619fc0 (Z28r_sonnet) */
#include "ui/TextInputRequest.h"
// 619FC0 TextInputRequest::TextInputRequest: Constructor: prompt, expected text, state if right, state if wrong, longest input.
TextInputRequest::TextInputRequest(int a, int b, int c, int d, int e)
{
    m0c = a;
    m10 = b;
    m1c = c;
    m14 = d;
    m18 = e;
}
// 61A000 TextInputRequest::~TextInputRequest: Destructor: deletes prompt and expected text.
TextInputRequest::~TextInputRequest()
{
    if (m0c) {
        delete (Txt_T *)m0c;
        m0c = 0;
    }
    if (m10) {
        delete (Txt_T *)m10;
        m10 = 0;
    }
}
