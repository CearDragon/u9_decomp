/* D1f: DirectDraw / Direct3D / DirectSound device enumeration (491210 491350 491690 491770 4918D0 4919E0 491B00 491BD0) */
#include "render/directx6/DisplayDevices.h"
long __stdcall DisplayDevices_OnDevice(Guid_D1f *g, char *desc, char *name, D3Desc_D1f *hal, D3Desc_D1f *hel, void *ctx);
long __stdcall DisplayDevices_OnMode(Desc7_D1f *d, void *ctx);
char __fastcall DirectSound_HasEax(DSound_D1f *ds);
// 491210 DisplayDevices_OnDisplay: Callback for one display: opens Direct3D on it and adds its 3D devices to the list.
int __stdcall DisplayDevices_OnDisplay(Guid_D1f *guid, char *desc, char *name, DevList_D1f *list, void *)
{
    Unk_D1f *dd;
    DDraw_D1f *dd4;
    D3D_D1f *d3d;
    if (DirectDrawCreate(guid, &dd, 0) == 0) {
        long hr = dd->QueryInterface(g_iid_7531a8_D1f, (void **)&dd4);
        dd->Release();
        if (hr == 0) {
            if (dd4->QueryInterface(g_iid_752f98_D1f, (void **)&d3d) != 0) {
                dd4->Release();
                return 1;
            }
            list->progress(100);
            Enum_D1f e;
            e.desc = desc;
            e.name = name;
            e.dd = dd4;
            if (guid) e.guid = *guid;
            else memset(&e.guid, 0, sizeof(e.guid));
            e.list = 0;
            d3d->EnumDevices(DisplayDevices_OnDevice, &e);
            d3d->Release();
            dd4->Release();
            e.dd = 0;
            while (e.list) {
                Dev_D1f *n = e.list;
                e.list = n->next;
                n->next = list->m8;
                list->m8 = n;
                list->m4++;
            }
        }
    }
    return 1;
}
// 491350 DisplayDevices_OnDevice: Callback for one 3D device: makes an entry with name, identifiers as text, depth formats and modes; software devices are left out.
long __stdcall DisplayDevices_OnDevice(Guid_D1f *g, char *, char *, D3Desc_D1f *hal, D3Desc_D1f *hel, void *ctx)
{
    char buf[256];
    Enum_D1f *e = (Enum_D1f *)ctx;
    if (!g || !hal || !hel || !e) return 0;
    if (eqGuid_D1f(*g, g_iid_752f28_D1f)) return 1;
    if (hal->colour == 0) return 1;
    Dev_D1f *n = new Dev_D1f;
    if (!n) return 0;
    memset(n, 0, sizeof(Dev_D1f));
    n->next = e->list;
    e->list = n;
    n->name = new char[strlen(e->desc) + 1];
    if (!n->name) {
        e->list = n->next;
        n->next = 0;
        delete n;
        return 0;
    }
    sprintf(n->name, s_786434_D1f, e->desc);
    n->drv = e->guid;
    n->dev = *g;
    sprintf(buf, s_786438_D1f, n->drv.d1, n->drv.d2, n->drv.d3, n->drv.d4[0], n->drv.d4[1], n->drv.d4[2],
        n->drv.d4[3], n->drv.d4[4], n->drv.d4[5], n->drv.d4[6], n->drv.d4[7]);
    n->p28 = new char[strlen(buf) + 1];
    strcpy(n->p28, buf);
    sprintf(buf, s_786464_D1f, n->dev.d1, n->dev.d2, n->dev.d3, n->dev.d4[0], n->dev.d4[1], n->dev.d4[2],
        n->dev.d4[3], n->dev.d4[4], n->dev.d4[5], n->dev.d4[6], n->dev.d4[7]);
    n->p2c = new char[strlen(buf) + 1];
    strcpy(n->p2c, buf);
    n->m44 = hal->depth;
    n->m3c = 1;
    if (hal->f4 & 0xc) n->m40 |= 0x20;
    e->dd->EnumDisplayModes(0, 0, n, DisplayDevices_OnMode);
#if U9_VER >= 107
    if (n->m4c == 0) {
        n->m4c = new Mode_D1f;
        if (n->m4c) {
            n->m48++;
            n->m4c->next = 0;
            n->m4c->w = 640;
            n->m4c->h = 480;
            n->m4c->bpp = 16;
            memset(&n->m4c->pf, 0, sizeof(Pf_D1f));
            n->m4c->pf.size = sizeof(Pf_D1f);
            n->m4c->pf.flags = 0x40;
            n->m4c->pf.bits = 16;
            n->m4c->pf.r = 0xf800;
            n->m4c->pf.g = 0x7e0;
            n->m4c->pf.b = 0x1f;
        }
    }
#else       // a device without a usable mode is left out
    if (n->m4c == 0) {
        e->list = n->next;
        n->next = 0;
        delete n;
        return 1;
    }
#endif
    return 1;
}
long __stdcall DisplayDevices_OnMode(Desc7_D1f *d, void *ctx)
{
    Dev_D1f *n = (Dev_D1f *)ctx;
    unsigned bpp = d->pf.bits;
    if (bpp == 8 && !(n->m44 & 0x800)) return 1;
    if (bpp == 16 && !(n->m44 & 0x400)) return 1;
    if (bpp == 24 && !(n->m44 & 0x200)) return 1;
    if (bpp == 32 && !(n->m44 & 0x100)) return 1;
    if (d->w < 640 || d->h < 480 || bpp < 16) return 1;
    Mode_D1f *m = new Mode_D1f;
    if (!m) return 1;
    n->m48++;
    m->next = 0;
    m->w = d->w;
    m->h = d->h;
    m->bpp = bpp;
    memcpy(&m->pf, &d->pf, d->pf.size);
    Mode_D1f *p = n->m4c;
    if (p) {
        while (p->next) p = p->next;
        p->next = m;
    } else
        n->m4c = m;
    return 1;
}
// 491770 DisplayDevices_OnTextureFormat: Callback for one texture format: sets a flag for each known kind (565, 1555, 4444, 8888, 88, palette).
long __stdcall DisplayDevices_OnTextureFormat(Pf_D1f *f, Dev_D1f *n)
{
    if (f->flags & 0x20) {
        n->m30 = 1;
        n->m40 |= 1;
    } else if ((f->flags & 3) && f->bits == 8)
        n->m40 |= 1;
    else if (f->bits == 16) {
        if (f->r == 0xf800 && f->g == 0x7e0 && f->b == 0x1f) n->m34 = 1;
        else if (f->a == 0x8000 && f->r == 0x7c00 && f->g == 0x3e0 && f->b == 0x1f) n->m40 |= 2;
        else if (f->a == 0xf000 && f->r == 0xf00 && f->g == 0xf0 && f->b == 0xf) n->m40 |= 8;
        else if (f->a == 0xff000000 && f->r == 0xff0000 && f->g == 0xff00 && f->b == 0xff) n->m40 |= 0x10;
        else if (f->r == 0xff && f->a == 0xff00) n->m40 |= 4;
        else if (f->r == 0xff00 && f->a == 0xff) n->m40 |= 4;
    } else if (f->bits == 32) {
        if (f->a == 0xff000000 && f->r == 0xff0000 && f->g == 0xff00 && f->b == 0xff) n->m40 |= 0x10;
    }
    return 1;
}
// 4918D0 DisplayDevices_OnSound: Callback for one sound device: adds an entry with name, voices and memory, and whether EAX works.
int __stdcall DisplayDevices_OnSound(Guid_D1f *guid, char *desc, char *, DevList_D1f *list)
{
    DSound_D1f *ds;
    Caps_D1f caps;
    if (DirectSoundCreate(guid, &ds, 0) >= 0) {
        list->progress(500);
        if (!guid) {
            ds->Release();
            return 1;
        }
        memset(&caps, 0, sizeof(caps));
        caps.size = sizeof(caps);
        if (ds->GetCaps(&caps) >= 0) {
            SndDev_D1f *n = new SndDev_D1f;
            n->name = f714cd0_D1f(desc);
            n->guid = *guid;
            n->m18 = caps.m2c;
            n->m1c = caps.m44;
            n->b20 = DirectSound_HasEax(ds);
            n->next = 0;
            if (list->m10) {
                SndDev_D1f *p = list->m10;
                while (p->next) p = p->next;
                p->next = n;
            } else
                list->m10 = n;
            list->mc++;
        }
        ds->Release();
    }
    return 1;
}
char __fastcall DirectSound_HasEax(DSound_D1f *ds)
{
    char ok = 0;
    Unk_D1f *buf = 0;
    Unk_D1f *b3d = 0;
    PropSet_D1f *ps = 0;
    WaveF_D1f wf;
    BufDesc_D1f bd;
    unsigned long sup;
    memset(&bd, 0, sizeof(bd));
    wf.tag = 1;
    wf.ch = 2;
    wf.rate = 44100;
    wf.bytes = 176400;
    wf.align = 4;
    wf.bits = 16;
    wf.cb = 0;
    bd.size = sizeof(bd);
    bd.flags = 0x12;
    bd.bytes = 0x80;
    bd.wf = &wf;
    if (ds->CreateSoundBuffer(&bd, &buf, 0) >= 0 && buf->QueryInterface(g_iid_751ec8_D1f, (void **)&b3d) >= 0 &&
        b3d->QueryInterface(g_iid_751e88_D1f, (void **)&ps) >= 0) {
        sup = 0;
        if (ps->QuerySupport(g_iid_75c618_D1f, 0, &sup) >= 0 && (sup & 3) == 3) ok = 1;
    }
    if (ps) ps->Release();
    if (b3d) b3d->Release();
    if (buf) buf->Release();
    return ok;
}
// 491B00 DisplayDeviceList::CopyDisplayName: Returns a new copy of the name of the display with an identifier, or null.
char *DevList_D1f::CopyDisplayName(Guid_D1f *g)
{
    Dev_D1f *p = m8;
    if (p) {
        while (!sameGuid_D1f(p->drv, *g)) {
            p = p->next;
            if (!p) return 0;
        }
        int n = strlen(p->name) + 1;
        char *s = new char[n];
        if (s) {
            memcpy(s, p->name, n);
            return s;
        }
    }
    return 0;
}
// 491BD0 DisplayDeviceList::FindDisplay: Returns the entry of the display with an identifier, or null.
Dev_D1f *DevList_D1f::FindDisplay(Guid_D1f *g)
{
    for (Dev_D1f *p = m8; p; p = p->next)
        if (sameGuid_D1f(p->drv, *g)) return p;
    return 0;
}
