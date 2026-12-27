// Bump-map texture stage holder at Dev+0xc (twins 494C10 / 494DE0: device interface 7 / 3)
struct Com7_494C10 { virtual void __stdcall v00(); virtual void __stdcall v04(); virtual void __stdcall v08(); virtual void __stdcall v0c();
  virtual void __stdcall v10(); virtual void __stdcall v14(); virtual void __stdcall v18(); virtual void __stdcall v1c();
  virtual void __stdcall v20(); virtual void __stdcall v24(); virtual void __stdcall v28(); virtual void __stdcall v2c();
  virtual void __stdcall v30(); virtual void __stdcall v34(); virtual void __stdcall v38(); virtual void __stdcall v3c();
  virtual void __stdcall v40(); virtual void __stdcall v44(); virtual void __stdcall v48(); virtual void __stdcall v4c();
  virtual void __stdcall v50(int, int); virtual void __stdcall v54(); virtual void __stdcall v58(int, int); };
struct Obj0c_494C10 {
#if U9_VER >= 107
    int m0, m4, m8; char pc[0xfd4 - 0xc]; char bfd4; char pfd5[0x13d8 - 0xfd5]; Com7_494C10 *m13d8;
#else       // 1.05: table of 64 values before m8
    int m0, m4; unsigned char tab[64]; int m8; char pc[0x1014 - 0x4c]; char bfd4; char pfd5[3]; Com7_494C10 *m13d8;
#endif
    void SetDevice(Com7_494C10 *);
    void SetDevice_494DE0(Com7_494C10 *);
};
