extern "C" int sprintf(char *, const char *, ...);
extern "C" int (__stdcall *g_Imp740140)(void);
extern int (__stdcall *g_Wpps_0074AFF0)(const char *, const char *, const char *, const char *);
extern char g_fmt_0074AFF0[], g_ini_0074AFF0[];
class ConfigInt {
public:
    virtual void Write();
    ConfigInt();
    int m4;
    char sec[0x20];
    char key[0x20];
    int val;
};
