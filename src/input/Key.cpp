// vc5flags: /Od /Ox /Gy
/* Pk_S7b: fun_004d3640, fun_004d3e80 (S7b_sonnet) */
#include "input/KeyBinding.h"
#include "input/Key.h"
Base_007489E8::~Base_007489E8() {}
Base_007489E8::Base_007489E8() {}
// 4D3640 KeyBinding::~KeyBinding: Destructor: frees the key name.
KeyBinding::~KeyBinding() { delete m_str; }
unsigned short  __fastcall Key_ParseName(char *) { return 0; }
// 4D3E80 Key_FormatName: Turns a key code into a key name.
char * __fastcall Key_FormatName(unsigned short k)
{
    char buf[128] = {0};
    char found = 0;
    {
    char tmp[2];
    if (k & 0x400) strcat(buf, "CTRL+");
    if (k & 0x200) strcat(buf, "ALT+");
    if (k & 0x100) {
        int n = g_nshift_788DF8;
        for (int i = 0; i < n; i++) {
            if ((k & 0xff) == g_shift_788D50[i].code) { found = 1; tmp[0] = g_shift_788D50[i].c; tmp[1] = 0; }
        }
        if (!found) strcat(buf, "SHIFT+");
    }
    {
        int n = g_nkeys_7897A0;
        int i;
        for (i = 0; i < n; i++) {
            if ((k & 0xff) == g_keys_788E00[i].key) {
                if ((k & 0x800) && g_keys_788E00[i].f) strcat(buf, g_keys_788E00[i].name);
                else if (found) strcat(buf, tmp);
                else strcat(buf, g_keys_788E00[i].name);
                break;
            }
        }
    }
    }
    {
        int len = strlen(buf) + 1;
        if (len > 1) {
            char *p = (char *)operator new(len);
            strcpy(p, buf);
            return p;
        }
    }
    return 0;
}
