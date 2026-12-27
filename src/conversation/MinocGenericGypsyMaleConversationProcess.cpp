/* Family of 0x6CDAE0 (344 B): 2 members byte-matched from one template
 * (famgen.py; template 6CDAE0.cpp). Shared declarations first. */
struct NpcRecord { char b[316]; };
extern NpcRecord *g_NpcTable;
extern char g_B9flag;
struct CB9 { int chk1(); int chk2(); int q(int); int *GetNpcText(NpcRecord *, const char *, int, int);
  void line2(int *, int, int, int, int, char); void StartStep(); char _p[0x218]; int a218; };
int __fastcall Random_Below(int);
extern "C" const char s_80170c[];
extern "C" const char s_801724[];
#define FAMIMM(off, v, s) (v)

extern "C" const char sa_6CDAE0[] = "";
extern "C" const char sb_6CDAE0[] = "";
extern "C" const char sc_6CDAE0[] = "";
extern "C" const char sd_6CDAE0[] = "";
struct C6CDAE0 : CB9 { void Run_6CDAE0(); };
#define SAY(str) line2(GetNpcText(g_NpcTable + 0xaa, str, -1, 0), -1, 0, 0, 1, g_B9flag)
// 6CDAE0 MinocGenericGypsyMaleConversationProcess::Run: Slot 004: conversation of MinocGenericGypsyMale as a state machine with 2 states.
void C6CDAE0::Run_6CDAE0() {
    if (chk1()) return;
    if (chk2()) return;
    switch (a218) {
    case 1:
    {
        if (!q(0xec)) {
            switch (Random_Below(3)) {
            case 0: SAY(sc_6CDAE0); break;
            case 1: SAY(sb_6CDAE0); break;
            default: SAY(sa_6CDAE0); break;
            }
        } else {
            switch (Random_Below(3)) {
            case 0: SAY(s_80170c); break;
            case 1: SAY(s_801724); break;
            default: SAY(sd_6CDAE0); break;
            }
        }
    }
    default: break;
    }
    a218 = 0;
    StartStep();
}

extern "C" const char sa_6CDE80[] = "";
extern "C" const char sb_6CDE80[] = "";
extern "C" const char sc_6CDE80[30] = "";   // full row size: a shorter object let float constants land in its row range (S5 post)
extern "C" const char sd_6CDE80[] = "";
struct C6CDE80 : CB9 { void Run_6CDE80(); };
#define SAY(str) line2(GetNpcText(g_NpcTable + 0xa9, str, -1, 0), -1, 0, 0, 1, g_B9flag)
// 6CDE80 MinocGenericGypsyFemaleConversationProcess::Run: Slot 004: conversation of MinocGenericGypsyFemale as a state machine with 2 states.
void C6CDE80::Run_6CDE80() {
    if (chk1()) return;
    if (chk2()) return;
    switch (a218) {
    case 1:
    {
        if (!q(0xec)) {
            switch (Random_Below(3)) {
            case 0: SAY(sc_6CDE80); break;
            case 1: SAY(sb_6CDE80); break;
            default: SAY(sa_6CDE80); break;
            }
        } else {
            switch (Random_Below(3)) {
            case 0: SAY(s_80170c); break;
            case 1: SAY(s_801724); break;
            default: SAY(sd_6CDE80); break;
            }
        }
    }
    default: break;
    }
    a218 = 0;
    StartStep();
}
