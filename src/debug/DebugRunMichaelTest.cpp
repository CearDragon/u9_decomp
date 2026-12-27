// vc5flags: /Od /Ox /Gy
/* Pk_D2c: fun_004e5000 (D2c_sonnet) */
/* D2c: debug keys "michael_test1" .. "michael_test8", unused: 4E5000 (near miss: mov ecx,14 stands before mov edi / mov esi) */
#include "debug/Debug_4E5000.h"
extern "C" int __cdecl strcmp(const char *, const char *);
#pragma intrinsic(strcmp)
#define TEST_D2c(s, n) if (strcmp(name, s) == 0) new Test_D2c(n);
// 4E5000 Debug_RunMichaelTest: Key function for the names michael_test1 to michael_test8: starts one of eight tests. Not connected.
void __fastcall Debug_RunMichaelTest(const char *name, Ev_D2ct ev) {
    if (ev.flags & 0x20) {
        TEST_D2c("michael_test1", 1)
        TEST_D2c("michael_test2", 2)
        TEST_D2c("michael_test3", 3)
        TEST_D2c("michael_test4", 4)
        TEST_D2c("michael_test5", 5)
        TEST_D2c("michael_test6", 6)
        TEST_D2c("michael_test7", 7)
        TEST_D2c("michael_test8", 8)
    }
}
