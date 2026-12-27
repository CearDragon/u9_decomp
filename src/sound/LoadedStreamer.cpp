

/* 0x0053F390, 133 B: record read from a stream (vftable 0x74DF50; Sonnet worker W18). The zeroing
   lives in the inline base ctor: zeroing in the derived ctor schedules differently. */
struct Stream {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void Paginate(void *ctx, void *dst, int size, int off);
};
void *operator new(unsigned int);
struct StreamRecBase {
    virtual ~StreamRecBase();
    char flag;
    int hdr[15];
    char *data;
    int unk;
    int size;
    StreamRecBase() { flag = 0; data = 0; unk = 0; size = 0; }
};
struct StreamRec : StreamRecBase {
    StreamRec(Stream *s, void *ctx);
};
// 53F390 LoadedStreamer::LoadedStreamer: Constructor: reads header and all data of a record into its own memory.
StreamRec::StreamRec(Stream *s, void *ctx) {
    s->Paginate(ctx, hdr, 0x3c, 0);
    size = hdr[10];
    data = (char *)operator new(hdr[10]);
    s->Paginate(ctx, data, size, 0x3c);
}

/* 0x0053F440, 77 B: StreamRec-family derived dtor freeing data (+0x44) (Sonnet worker W39). The base dtor is
   inline (empty); its out-of-line copy 0x53F2C0 is reached only by the funclet (stub row). Same layout as
   StreamRecBase in src/stream_rec.cpp, separate names to avoid a clash: unify later. */
void FUN_007108e0(void *);
struct SRBase39 {
    virtual ~SRBase39() {}
    char flag;
    int hdr[15];
    char *data;
};
struct SRec39 : SRBase39 {
    virtual ~SRec39();
};
// 53F440 LoadedStreamer::~LoadedStreamer: Frees the data.
SRec39::~SRec39() { FUN_007108e0(data); }
