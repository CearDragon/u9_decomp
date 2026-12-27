// vc5flags: /Oa
/* Pk_S3f: fun_005dde60 (S3f_sonnet) */
extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
void *__cdecl operator new(unsigned int);
void __cdecl operator delete(void *);
struct C_5DDF50 { int *d; int n; int cap; int step; int Contains_5DDF00(int); void Add_5DDE60(int); };
// 5DDE60 IntSet::Add: Adds a number if it is not in the set yet; grows by the step of 0x100.
void C_5DDF50::Add_5DDE60(int v)
{
    if (Contains_5DDF00(v)) return;
    int cnt = n;
    if (cnt + 1 >= cap) {
        cap += step;
        int *nd = (int *)operator new(cap * 4);
        int *od = d;
        memcpy(nd, od, cnt * 4);
        operator delete(od);
        d = nd;
    }
    d[n] = v;
    n++;
}
