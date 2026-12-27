#include "input/KeyBinding.h"

extern "C" unsigned int strlen(const char *);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strlen, strcpy)
// 4D3520 KeyBinding::KeyBinding: Constructor from a key name. No direct callers.
KeyBinding::KeyBinding(char *s) {
    int n = strlen(s) + 1;
    if (n > 1) {
        m_str = (char *)operator new(n);
        strcpy(m_str, s);
        m_id = Key_ParseName(m_str);
    }
}

// 4D35E0 KeyBinding::KeyBinding: Constructor from a key code; makes the name from it. No direct callers.
KeyBinding::KeyBinding(unsigned short id) {
    m_id = id;
    m_str = Key_FormatName(id);
}
