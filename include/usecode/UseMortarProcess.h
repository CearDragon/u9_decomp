#ifndef UMP_H
#define UMP_H
#include "usecode/UseValveProcess.h"
struct Obj615c00 {
    char *p0; char _p[0xa8];
    ~Obj615c00();
    char *GetText();
};
Obj615c00 * __fastcall MiscText_Get(int, const char *);
struct Inner { void AvatarView_StartTargeting(int, int, int); };
struct Mgr_UMP { char _p[0xc0]; Inner *c0; };
extern Mgr_UMP *g_Mgr_UMP;
extern char g_strUMP_name[];
extern char g_strUMP_text[];
extern char g_strUMP_empty[];
void __fastcall Subtitle_ShowReplacing(void *, const char *, char *, int, int);
struct VObj_UMP { virtual void a(); virtual void vf004(); };
class UseMortarProcess : public Base_UseValveProcess {
public:
    UseMortarProcess(int *);
    virtual ~UseMortarProcess();
    virtual void Run();
    char _e0[0x168 - 0xe0];
    int m168;
};
#endif
