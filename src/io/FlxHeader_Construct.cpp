extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
struct M_007405D8 {
    M_007405D8();
    char p[0x80];
};
// 5DFDE0 FlxHeader::FlxHeader: Fills a new archive header: title filled with 0x1A, version 2 and count -1.
M_007405D8::M_007405D8() {
    memset(p, 0, 0x80);
    memset(p, 0x1a, 0x4c);
    *(int *)(p + 0x54) = 2;
    *(int *)(p + 0x50) = -1;
}
