/* 4AEC60, 4AEE30: types for these two functions (run O11h) */
#pragma once
struct Dat_4AEC60 { char _0[0x7a]; unsigned char t; unsigned char s; };
struct Rec_4AEC60 { char _0[0x5c]; Dat_4AEC60 *d; };
struct Cont_4AEC60 { char _0[0xc]; int count; Rec_4AEC60 *GetMarkerFace(int); };
struct Obj_4AEC60 { char _0[0xa8]; Cont_4AEC60 *c; };
struct List_4AEC60 { void Reset(); Obj_4AEC60 *GetCurrent(); Obj_4AEC60 *Next(); };
struct Holder_4AEC60 { char _0[0xc]; List_4AEC60 list; };
struct Hit_4AEC60 {
    int idx, type; Obj_4AEC60 *obj; Rec_4AEC60 *item;
    Hit_4AEC60() { idx = -1; type = -1; obj = 0; item = 0; }
};
extern int g_t_4AEC60, g_s_4AEC60;      // 0x851338, 0x85133C
