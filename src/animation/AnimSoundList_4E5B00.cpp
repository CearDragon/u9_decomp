#include "world/Map_4DF250.h"

// 4E5B00 MonoConsole::Clear: Fills the screen with blanks.
void Panel_4E5B00::Clear_4E5B00()
{
    if (m0) {
        memset(m20, 0, sizeof(m20));
        if (m4 && m0) {
            if (!mfc0) {
                int *d = (int *)0xb0000; memcpy(d, m20, sizeof(m20));
            } else {
                unsigned long n;
                DeviceIoControl(g_hDev_4E5B00, 0x81002048, m18, 0xfa8, 0, 0, &n, 0);
            }
        }
        GotoXY(0, 0);
    }
}

void *operator new(unsigned);
// 4E62F0 AnimSoundList::AddByName: Adds a sound for an animation event by its name.
void List_4E62F0::AddByName(int key, int b, int id, const char *name, int a5, int a6, int c)
{
    int found = 1;
    Node_4E62F0 *n = find(key, c);
    if (!n) {
        found = 0;
        n = free;
        if (n)
            free = n->next;
        else
            n = new Node_4E62F0;
    }
    n->c = c;
    n->key = key;
    n->b = b;
    n->s.set(id);
    strcpy(n->name, name);
    n->term = 0;
    n->m94 = a5;
    n->m90 = a6;
    if (!found) {
        n->count = 1;
        n->next = head;
        head = n;
    } else {
        n->count++;
    }
}

