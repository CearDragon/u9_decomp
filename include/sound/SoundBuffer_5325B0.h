#pragma once
struct Buf_533750 {
    virtual long __stdcall v000() = 0;
    virtual long __stdcall v004() = 0;
    virtual long __stdcall v008() = 0;
    virtual long __stdcall v00C() = 0;
    virtual long __stdcall v010() = 0;
    virtual long __stdcall v014() = 0;
    virtual long __stdcall v018() = 0;
    virtual long __stdcall v01C() = 0;
    virtual long __stdcall v020() = 0;
    virtual long __stdcall GetStatus(unsigned long *) = 0;
    virtual long __stdcall v028() = 0;
    virtual long __stdcall v02C() = 0;
    virtual long __stdcall v030() = 0;
    virtual long __stdcall SetPos(unsigned long) = 0;
    virtual long __stdcall v038() = 0;
    virtual long __stdcall v03C() = 0;
    virtual long __stdcall v040() = 0;
    virtual long __stdcall SetFreq(unsigned long) = 0;
    virtual long __stdcall Stop() = 0;
};

struct Snd_533750 {
    char _00[0xc];
    Buf_533750 *m0c;          // +0x0c
    char _10[0x34];
    int m44;                  // +0x44
    int m48, m4c;
    char _50[1];
    char m51;                 // +0x51
    char _52;
    char m53;                 // +0x53
    char m54, m55, m56;       // +0x54
    int Stop_533750();
    int SetPaused(char a);
    int SetFrequency(unsigned long hz);
    int state_5337B0() {
        if (!m53) return 2;
        unsigned long st;
        if (m0c->GetStatus(&st) < 0) return 1;
        if (!(st & 5)) return m55 != 0 ? 7 : 6;
        return 5;
    }
    int Play_5333E0(char);
};

// ---- O5h: the sound source itself (532970 / 5333E0), all its small members inline
struct V3_532970 { float x, y, z; };
struct Cone_532970 { int a, b; char c; char pad[3]; int d, e; };          // inside, outside angle, outside volume, max, min distance
struct Wfx_532970 { unsigned short tag, ch; unsigned rate, avg; unsigned short align, bits, cb; };
struct Desc_532970 { unsigned size, flags, bytes, res; Wfx_532970 *wfx;
#if U9_VER >= 118
    int guid[4];                // DirectSound 7 field; 1.07 uses the short structure
#endif
};
struct Caps_532970 { unsigned size, flags, bytes, rate, cpu; };
struct Snd8_532970;
struct Notify_532970 {                                                    // IDirectSoundNotify
    virtual long __stdcall v00(const void *, void *) = 0;
    virtual long __stdcall v04() = 0;
    virtual long __stdcall v08() = 0;
    virtual long __stdcall v0c(unsigned, void *) = 0;
};
struct Buf_532970 {                                                       // IDirectSoundBuffer
    virtual long __stdcall v00(const void *, void *) = 0;
    virtual long __stdcall v04() = 0;
    virtual long __stdcall v08() = 0;
    virtual long __stdcall v0c(void *) = 0;                               // GetCaps
    virtual long __stdcall v10() = 0;
    virtual long __stdcall v14(void *, unsigned, unsigned *) = 0;         // GetFormat
    virtual long __stdcall v18(long *) = 0;                               // GetVolume
    virtual long __stdcall v1c() = 0;
    virtual long __stdcall v20(unsigned long *) = 0;                      // GetFrequency
    virtual long __stdcall v24() = 0;
    virtual long __stdcall v28() = 0;
    virtual long __stdcall v2c() = 0;
    virtual long __stdcall v30(unsigned, unsigned, unsigned) = 0;         // Play
    virtual long __stdcall v34() = 0;
    virtual long __stdcall v38() = 0;
    virtual long __stdcall v3c(int) = 0;                                  // SetVolume
    virtual long __stdcall v40() = 0;
    virtual long __stdcall v44(unsigned long) = 0;                        // SetFrequency
};
struct Buf3_532970 {                                                      // IDirectSound3DBuffer
    virtual long __stdcall v00(const void *, void *) = 0;
    virtual long __stdcall v04() = 0;
    virtual long __stdcall v08() = 0;
    virtual long __stdcall v0c() = 0;
    virtual long __stdcall v10() = 0;
    virtual long __stdcall v14(V3_532970 *) = 0;                          // GetConeOrientation
    virtual long __stdcall v18() = 0;
    virtual long __stdcall v1c() = 0;
    virtual long __stdcall v20() = 0;
    virtual long __stdcall v24() = 0;
    virtual long __stdcall v28(V3_532970 *) = 0;                          // GetPosition
    virtual long __stdcall v2c(V3_532970 *) = 0;                          // GetVelocity
    virtual long __stdcall v30() = 0;
    virtual long __stdcall v34() = 0;
    virtual long __stdcall v38(int, int, int, unsigned) = 0;              // SetConeOrientation
    virtual long __stdcall v3c() = 0;
    virtual long __stdcall v40() = 0;
    virtual long __stdcall v44() = 0;
    virtual long __stdcall v48() = 0;
    virtual long __stdcall v4c() = 0;
    virtual long __stdcall v50(int, int, int, unsigned) = 0;              // SetVelocity
};
struct Lsn_532970 {                                                       // IDirectSound3DListener
    virtual long __stdcall v00() = 0; virtual long __stdcall v04() = 0; virtual long __stdcall v08() = 0;
    virtual long __stdcall v0c() = 0; virtual long __stdcall v10() = 0; virtual long __stdcall v14() = 0;
    virtual long __stdcall v18() = 0; virtual long __stdcall v1c() = 0; virtual long __stdcall v20() = 0;
    virtual long __stdcall v24() = 0; virtual long __stdcall v28() = 0; virtual long __stdcall v2c() = 0;
    virtual long __stdcall v30() = 0; virtual long __stdcall v34() = 0; virtual long __stdcall v38() = 0;
    virtual long __stdcall v3c() = 0; virtual long __stdcall v40() = 0;
    virtual long __stdcall v44() = 0;                                     // CommitDeferredSettings
};
struct Ds_532970 {                                                        // IDirectSound
    virtual long __stdcall v00() = 0;
    virtual long __stdcall v04() = 0;
    virtual long __stdcall v08() = 0;
    virtual long __stdcall v0c(void *, Buf_532970 **, void *) = 0;        // CreateSoundBuffer
};
struct Info_532970 { char _00[0x2c]; unsigned rate; unsigned short bits; char _32[2]; unsigned short ch; };
struct Dev_532970 {
    virtual void v00() = 0;
    virtual char v04() = 0;
    virtual void v08() = 0;
    Info_532970 *GetHeader();                                                  // 0x53EEB0
};
struct Codec_532970 {
    virtual ~Codec_532970();
    virtual void v04() = 0;
    virtual void v08() = 0;
    virtual void v0c() = 0;
    virtual void v10(int, unsigned *, char *) = 0;
    Dev_532970 *GetStream();                                                // 0x439650
};
Codec_532970 *__fastcall SpeechCodec_Create(Dev_532970 *);                    // 0x4394A0
int __fastcall Volume_PercentToDecibels_53B4B0(unsigned char);                             // 0x53B4B0
char __fastcall Volume_DecibelsToPercent_53B530(long);                                     // 0x53B530
struct Mark_532970 { unsigned off; void *ev; };
extern unsigned long g_99026C;
extern int g_9901D4_532970;
extern char g_iid_751e88[], g_iid_751e98_532970[], g_iid_751ec8[];
#define MN_532970(a,b) ((a) < (b) ? (a) : (b))
#define MX_532970(a,b) ((a) > (b) ? (a) : (b))
struct Snd8_532970 {
    int m00;
    Ds_532970 *m04;
    Lsn_532970 *m08;
    Buf_532970 *m0c;
    Buf3_532970 *m10;
    Notify_532970 *m14;
    void *m18;
    V3_532970 pos;            // +0x1c
    Dev_532970 *m28;
    Codec_532970 *m2c;
    unsigned m30;
    Mark_532970 *m34;
    void **m38;
    unsigned m3c;
    int m40, m44, m48, m4c;
    char m50, m51, m52, m53, m54, m55, m56;
    void Destroy_532890();
    int Create_532970(Buf_532970 *, Dev_532970 *, char, V3_532970, V3_532970, V3_532970, Cone_532970, unsigned char, unsigned long);
    int FillRange(int, int, unsigned, int *, int *);
    int Play_5333E0(char);
    int SetPosition(V3_532970, char, char, int);
    int SetCone(Cone_532970, int);
    int GetCone(Cone_532970 *);
    int getVol(char *out) {
        if (!m53) return 2;
        long v;
        long hr = m0c->v18(&v);
        if (hr < 0) return 1;
        *out = Volume_DecibelsToPercent_53B530(v);
        return 0;
    }
    int getFreq(unsigned long *out) {
        if (!m53) return 2;
        long hr = m0c->v20(out);
        if (hr < 0) return 1;
        return 0;
    }
    int getPos(V3_532970 *out) {
        if (!m53) return 2;
        if (!m51) {
            *out = pos;
        } else {
            long hr = m10->v28(out);
            if (hr < 0) return 1;
        }
        out->x = out->x * 64.0f;
        out->y = out->y * 64.0f;
        out->z = out->z * 64.0f;
        return 0;
    }
    int getDir(V3_532970 *out) {
        if (!m53) return 2;
        if (!m51) return 3;
        long hr = m10->v14(out);
        if (hr < 0) return 1;
        return 0;
    }
    int getVel(V3_532970 *out) {
        if (!m53) return 2;
        if (!m51) return 3;
        long hr = m10->v2c(out);
        if (hr < 0) return 1;
        return 0;
    }
    int setVol(unsigned char v) {
        if (!m53) return 2;
        int k = Volume_PercentToDecibels_53B4B0(v);
        long hr = m0c->v3c(k);
        if (hr < 0) return 1;
        return 0;
    }
    int setFreq(unsigned long hz) {
        if (!m53) return 2;
        if (m51) {
            unsigned long b = g_99026C;
            if (hz >= 0x5622) hz = MX_532970(hz, b + 0x5622);
            if (hz <= 0x5622) hz = MN_532970(hz, 0x5622 - b);
        }
        long hr = m0c->v44(hz);
        if (hr < 0) return 1;
        return 0;
    }
    int setDir(V3_532970 &v, unsigned mode) {
        if (!m53) return 2;
        if (!m51) return 3;
        long hr = m10->v38(*(int *)&v.x, *(int *)&v.y, *(int *)&v.z, mode);
        if (hr < 0) return 1;
        return 0;
    }
    int setVel(V3_532970 &v, unsigned mode) {
        if (!m53) return 2;
        if (!m51) return 3;
        long hr = m10->v50(*(int *)&v.x, *(int *)&v.y, *(int *)&v.z, mode);
        if (hr < 0) return 1;
        return 0;
    }
    int commit() {
        if (!m53) return 2;
        long hr = m08->v44();
        if (hr < 0) return 1;
        return 0;
    }
};
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
extern "C" __declspec(dllimport) void *__stdcall CreateEventA(void *, int, int, const char *);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void *);
