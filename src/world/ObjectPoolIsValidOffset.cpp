// vc5flags: /Od
/* Pk_S10b: fun_004c6230 (S10b_sonnet) */
// 4C6230 ObjectPool_IsValidOffset: Returns whether an offset lies inside the 12 MB area of a pool.
int __fastcall ObjectPool_IsValidOffset(int x)
{
    if (x >= 0 && x < 0x40000000)
        return 1;
    return 0;
}
