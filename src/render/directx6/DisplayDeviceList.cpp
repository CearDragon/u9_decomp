#include "render/directx6/DisplayDeviceList.h"
#include "ai/AI_Flying_490D70.h"

/* D1e: DirectDraw / Direct3D device list, unused: 490DA0 490DB0 490F20 490F30 490F50 490F60 490F80 490FA0 */
// 490DA0 DisplayDevices_NoProgress: Empty progress function, used when none is given.
void __fastcall NoProgress_D1e(int) {}
// 490DB0 DisplayDeviceList::DisplayDeviceList: Constructor: lists all display and sound devices and reports the progress in numbers from 200 to 500. Unused.
List_D1eL::List_D1eL(Prog_D1eL p)
{
    if (p == 0)
        p = NoProgress_D1e;
    progress = p;
    count = 0;
    head = 0;
    count2 = 0;
    head2 = 0;
    progress(200);
    DirectDrawEnumerateExA(DisplayDevices_OnDisplay, this, 7);
    progress(300);
    enumTextures();
    progress(400);
    RateDisplays();
    DirectSoundEnumerateA(DisplayDevices_OnSound, this);
}
// 490F20 DisplayDeviceList::GetDisplayCount: Returns the number of 3D devices.
int List_D1eL::getCount() { return count; }
// 490F30 DisplayDeviceList::GetDisplay: Returns the 3D device with a number or null.
Node_D1eL *List_D1eL::GetDisplay(int i)
{
    if (i < count) {
        Node_D1eL *p = head;
        while (i > 0) { p = p->next; i--; }
        return p;
    }
    return 0;
}
// 490F50 DisplayDeviceList::GetSoundCount: Returns the number of sound devices.
int List_D1eL::getCount2() { return count2; }
// 490F60 DisplayDeviceList::GetSound: Returns the sound device with a number or null.
Snd_D1eL *List_D1eL::GetSound(int i)
{
    if (i < count2) {
        Snd_D1eL *p = head2;
        while (i > 0) { p = p->next; i--; }
        return p;
    }
    return 0;
}
// 490F80 DisplayDeviceList::EnumerateDisplays: Asks DirectDraw for all display devices; returns true if it worked.
bool List_D1eL::enumDisplays() { return DirectDrawEnumerateExA(DisplayDevices_OnDisplay, this, 7) == 0 ? true : false; }
// 490FA0 DisplayDeviceList::EnumerateSounds: Asks DirectSound for all sound devices; returns true if it worked.
bool List_D1eL::enumSounds() { return DirectSoundEnumerateA(DisplayDevices_OnSound, this) >= 0 ? true : false; }

/* D5a: 490FC0, unused: finds a texture surface size per 3D device, then lists its texture formats */
#if U9_VER >= 107
#define NEXT_DEVICE continue
#else       // 1.05 gives up at the first device that does not open
#define NEXT_DEVICE return 0
#endif
#define MODES_D1e (Mode_D1eL **p = &n->modes; (m = *p) != 0; p = &m->next)   // the load belongs to the loop test, not to the block before
// 490FC0 DisplayDeviceList::FindTextureFormats: Opens each 3D device for a test and notes which texture formats it knows; always returns 1.
char List_D1eL::enumTextures()
{
    for (Node_D1eL *n = head; n; n = n->next) {
        DD_D1eL *dd1;
        DD_D1eL *dd;
        D3D_D1eL *d3d;
        Surf_D1eL *surf;
        Dev_D1eL *dev;
        Dsd_D1eL sd;
        if (DirectDrawCreate(n->guid, &dd1, 0))
            NEXT_DEVICE;
        int hr = dd1->QueryInterface(g_iid4_D1e, &dd);
        dd1->Release();
        if (hr)
            NEXT_DEVICE;
        if (dd->QueryInterface(g_iid3_D1e, &d3d)) {
            dd->Release();
            NEXT_DEVICE;
        }
        int r = dd->SetCooperativeLevel(0, 8);
        if (r) {
            d3d->Release();
            dd->Release();
            NEXT_DEVICE;
        }
        memset(&sd, 0, sizeof(sd));
        sd.size = sizeof(sd);
#if U9_VER >= 105
        sd.flags = 1;
        sd.caps = 0x2200;
#else       // 1.03 tests with a surface of its own, later versions with the visible one
        sd.flags = 0x1007;
        sd.caps = 0x2000;
#endif
        Mode_D1eL *m;
        for MODES_D1e {
            sd.w = m->w;
            sd.h = m->h;
            memcpy(&sd.pf, &m->pf, m->pf.size);
            r = dd->CreateSurface(&sd, &surf, 0);
            if (r == 0)
                break;
        }
        if (r) {
            dd->Release();
            d3d->Release();
            NEXT_DEVICE;
        }
        if (d3d->CreateDevice(n->devGuid, surf, &dev, 0)) {
            surf->Release();
            d3d->Release();
            dd->Release();
            NEXT_DEVICE;
        }
        hr = dev->EnumTextureFormats(DisplayDevices_OnTextureFormat, n);
        dev->Release();
        surf->Release();
        d3d->Release();
        dd->Release();
#if U9_VER >= 107
        if (hr == 0 && !(n->f40 & 2))
            n->m34 = 0;
#else
        if (hr)
            return 0;
        if (!(n->f40 & 2))
            n->m34 = 0;
#endif
    }
    return 1;
}

#if U9_VER >= 107
// 4911A0 DisplayDeviceList::RateDisplays: Marks each device as usable or not from its texture formats.
char List_490E20::RateDisplays() {
    Node_490E20 *p = m8;
    for (int i = 0; i < m4; i++) {
 p->b50 = 1;
 if (p->m30 == 0 && !(p->f40 & 2)) p->b50 = 0;
 if (!(p->f40 & 0x1d)) p->b50 = 0;
 if (p->m30 == 0 && p->m34 == 0) p->b50 = 0;
 else { if (p->m30 != 0 && p->m34 != 0) p->m30 = 2; }
 p = p->next;
 }
 return 0;
}
#else
inline void DeleteDisplay_105(Node_490E20 *p)
{
    Node_490E20 *m = p->p4c;
    for (int k = 0; k < p->m48; k++) {
        p->p4c = m->next;
        m->next = 0;
        delete m;
        m = p->p4c;
    }
    p->m48 = 0;
    p->next = 0;
    delete p;
}
inline Node_490E20 *GetDisplay_105(List_490E20 *l, int i)
{
    if (i < l->m4) {
        Node_490E20 *p = l->m8;
        while (i > 0) { p = p->next; i--; }
        return p;
    }
    return 0;
}
// 1.05 490330 DisplayDeviceList::RateDisplays: Takes the devices that cannot be used out of the list.
char List_490E20::RateDisplays()
{
    Node_490E20 *p = m8;
    for (int i = 0; i < m4; i++) {
        char ok = 1;
        if (p->m30 == 0 && !(p->f40 & 2)) ok = 0;
#if U9_VER >= 105
        if (!(p->f40 & 0x1d)) ok = 0;
#else
        if (!(p->f40 & 0x15)) ok = 0;
#endif
        if (p->m30 == 0 && p->m34 == 0) ok = 0;
        else if (p->m30 != 0 && p->m34 != 0) p->m34 = 2;
        if (!ok) {
            if (i == 0) {
                m8 = p->next;
                DeleteDisplay_105(p);
                p = m8;
                i--;
                m4--;
            } else {
                Node_490E20 *q = GetDisplay_105(this, i - 1);
                q->next = p->next;
                DeleteDisplay_105(p);
                p = q->next;
                i--;
                m4--;
            }
        } else
            p = p->next;
    }
    return 0;
}
#endif
