#include "ui/WaitDialog.h"
// 440080 WaitDialog::OnCommand: Cancel button: sets the stop flag of the caller and closes the window. Unused.
int WaitBox_D1b::OnCommand(int, int id, int, int)
{
    switch (id) {
    case 2:
        *stop = 1;
        Destroy_5D5C60();
        break;
    }
    return 0;
}
// 4400A0 WaitDialog::Cancel: Sets the stop flag of the caller. Unused.
void WaitBox_D1b::Cancel_4400A0() { *stop = 1; }
// 4400B0 WaitDialog::Open: Opens a small window with a text and a Cancel button; returns 1 if it could be made. Unused.
int WaitBox_D1b::Open_4400B0(int *flag, int text)
{
    stop = flag;
    m84 = 0;
    m88 = 0;
    m8c = 0x160;
    m90 = 0x112;
    if (!CreateMdiChild(s_Waiting_D1b, 0, 0, 4, -1, 0)) return 0;
    c4.UseDialogFont();
    c4.AddButton(s_Cancel_D1b, 2, 0x3e, 0x65, 0x32, 0xe);
    c4.AddText(text, 0, 7, 8, 0x87, 0x20, -1);
    c4.FocusFirst();
    return 1;
}
