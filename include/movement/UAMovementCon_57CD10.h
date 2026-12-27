#pragma once
struct V3_N3fc {
    float x, y, z;
    V3_N3fc() {}
    V3_N3fc &operator=(const V3_N3fc &);
};
struct Hit_N3fc { float a, b; V3_N3fc v; float c; unsigned short d, e; Hit_N3fc() { a = -1.0f; } };
struct Map_N3fc { void WrapPosition(V3_N3fc *, V3_N3fc *); };
struct World_N3fc { char _p[0x64]; Map_N3fc *map; };
struct Hnd_N3fc { char _p[0x14]; unsigned char fl14; };
struct Rec_N3fc { int a, b; Hnd_N3fc *id; };
struct ElemSlot_N3fc { int v; void AssertValid(); };
extern Rec_N3fc *g_Recs_N3fc;
extern World_N3fc *g_World_N3fc;
extern int g_7944e8_N3fc;
extern char g_buf_N3fc[];
extern char g_tp_N3fc[];
extern char g_log_N3fc[];
extern char g_mode_N3fc[];
extern char g_s_N3fc[];
extern char g_nonsolid_N3fc[], g_nocoll_N3fc[], g_fall_N3fc[], g_slide_N3fc[], g_high_N3fc[], g_noground_N3fc[], g_obj_N3fc[], g_ok4_N3fc[], g_ok_N3fc[];
extern "C" int __cdecl sprintf_N3fc(char *, const char *, ...);
extern "C" void *f711870(const char *, const char *);
extern "C" int __cdecl f712c50(void *, const char *, ...);
extern "C" int f711600(void *);
extern "C" double atan(double);
#pragma intrinsic(atan)
