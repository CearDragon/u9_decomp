/* u9assert.h: the original's assert macro (user decision 2026-12-15, rules 99).
   VC5 has no __debugbreak; only __asm emits the 0xCC byte, and inline __asm also gives the ebp frame the originals have.
   The asm sits in a small inline helper (allowed by the asm rule); VC5 inlines it to the same bytes as a direct __asm int 3. */
#ifndef U9ASSERT_H
#define U9ASSERT_H
inline void u9_break() {
#ifdef U9_NO_MSASM
    __builtin_trap();
#else
    __asm int 3
#endif
}
#define ASSERT(x) do { if (!(x)) u9_break(); } while (0)
#endif
