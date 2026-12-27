#ifndef REGION_431F80_H
#define REGION_431F80_H
/* MicroTalk decoder state */
struct Mt_43A410 {
    char _0[0x114];
    float rc[12];       /* 0x114: reflection coefficients */
    float h[12];        /* 0x144: synthesis history */
    char _174[0x510];
    float out[432];     /* 0x684 */
};
#endif
