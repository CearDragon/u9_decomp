#pragma once
/* working name: owner of a heap pointer at +0xC */
struct Anon_5C5A70 {
    char _p0[0xc];
    void *mC;                // +0x0C freed with operator delete
    void f5C5A70();
};
