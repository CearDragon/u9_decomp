#ifndef O12E_56B400_H
#define O12E_56B400_H
struct Nd_56B400 { int a, b, c; Nd_56B400 *next; };
struct Ls_56B400 { char _0[0x34]; Nd_56B400 *head; ~Ls_56B400(); };
void operator delete(void *);
#endif
