#ifndef C745888_H
#define C745888_H
struct SinkVt_00745888 { void (__stdcall *f[32])(void *, int, int); };
struct Sink_00745888 { SinkVt_00745888 *vt; };
class Fog_745768 {
public:
    Fog_745768(int);
    virtual ~Fog_745768();
};
class TableFog : public Fog_745768 {
public:
    int m_4;
    int m_8;
    char _pad0c[0xfd4 - 0xc];
    char m_fd4;
    char _padfd5[0x13d8 - 0xfd5];
    TableFog(int);
    virtual ~TableFog();
};
class DirectX7Fog : public TableFog {
public:
    Sink_00745888 *m_13d8;
    DirectX7Fog(int);
    virtual ~DirectX7Fog();
    virtual void SetColor(int);
    virtual void v008();
    virtual void v00C();
    virtual void v010();
    virtual void v014();
    virtual void Enable(int);
    virtual void Disable();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02C();
    virtual void v030();
    virtual void Resume();
};
#endif
