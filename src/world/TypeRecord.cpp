// vc5flags: /Og-
#include "world/Type.h"

// 5534C0 TypeRecord::Set: Fills one 16-byte type record from its fields and clears the last byte.
void Type_5532E0::Set_5534C0(short a, char b, char c, char d, char e) {
    m4 = a; ma = b; mb = c; mc = d; md = e; me = 0;
}

// 553510 TypeRecord::CallHandler: Calls a function pointer reached through the record's first field if flag 2 of the last byte is set, else returns 0.
int Type_5532E0::CallHandler(int a, int b, int c, int d, int e) {
    if (me & 2) {
        int (__fastcall **p)(int, int, int, int, int) = (int (__fastcall **)(int, int, int, int, int))(*(int *)this + 0x10);
        return (*p)(a, b, c, d, e);
    }
    return 0;
}
