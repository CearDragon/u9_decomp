#include "ui/TextLine_615DB0.h"
// 615DB0 TextLine::SetDisplayText: Converts the translated wide text to the code page of the system and makes it the displayed text.
void TextLine::SetDisplayText()
{
    if (hT(this)) {
        int n = wcsl_TL(m_p8);
        char *buf = new char[n + 1];
        const wchar_t *w = m_p8;
        if (!g_WCTMB_TL(0, 0, w, -1, buf, n + 1, 0, 0))
            g_GLE_TL();
        buf[n] = 0;
        delete m_p0;
        m_p0 = new char[strlen(buf) + 1];
        strcpy(m_p0, buf);
        delete buf;
    }
}
