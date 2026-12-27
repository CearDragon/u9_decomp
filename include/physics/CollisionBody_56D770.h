#pragma once
struct Thing_56E380 {
#if U9_VER >= 118    // 1.18 added a member to the body at 0x64
    char _0[0x7c];
#else
    char _0[0x78];
#endif
    struct Ref_56E380 *m7c;
    void ReleaseHandle();
};
