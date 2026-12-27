// texture manager 41D0C0: 41D360 (whole texture), 41D930 / 41D9E0 (mip data); run O11f. Include after Area_41C850.h.
#pragma once
extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
void *operator new(unsigned);
void operator delete(void *);
struct MipRef_41D360 { int off, size; };
struct Mip_41D360 { unsigned flags; int w, h; };
struct TexHd_41D360 {                 // file header of a texture, 0x10 B + 8 B per mip
    unsigned short w; unsigned char lv, b3;
    unsigned short h, s6;
    int n;
    unsigned f0 : 12, logW : 4, logH : 4, f20 : 4, last : 8;
    MipRef_41D360 e[1];
};
struct Rec_41D360 {                   // 0x30 B, TexMgr + 0x36c
    char p0[8]; unsigned char lv; char p9; char wide; char pb[4]; char ok; char p10[4]; int w, h;
    char p1c[0x2c - 0x1c]; unsigned short cnt; char ok2; char q;
};
struct TexMgrR_41D360 { char p0[0x36c]; Rec_41D360 r[1]; };
struct Dd_41D360 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44();
#if U9_VER >= 118    // 1.18 added the slot at 0x48 (DrawMesh)
    virtual void v48();
#endif
    virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0();
    virtual Mip_41D360 *vfC4(int, int);
};
extern Dd_41D360 *g_dd_41D360;
struct TexMgrX_41D360 : public TexMgr_41D0C0 { void *LoadBitmap(int id); };
