#pragma once
struct Joint_5A7640 {
    char _0[0x9c]; int f9c; char _a0[4]; int fa4; char _a8[0xc]; Joint_5A7640 *child; Joint_5A7640 *next;
};
struct Skel_5A7640 {
    char _0[0x174]; Joint_5A7640 *m174;
    Joint_5A7640 *FindElement(int, Joint_5A7640 *, int);
};
