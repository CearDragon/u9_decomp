#pragma once
// unused members of the 3 x 4 matrix and of the pool allocator (4E23A0 .. 4E3440)
struct V3m_D2c { float x, y, z; V3m_D2c() {} V3m_D2c(const V3m_D2c &); };       // 0x5B3560
struct Mt_D2c {                         // rows of (rx ry rz t)
    float m[12];
    Mt_D2c() {}
    Mt_D2c(float a, float b, float c, float d, float e, float f, float g, float h, float i, float j, float k, float l)
    { m[0]=a; m[1]=b; m[2]=c; m[3]=d; m[4]=e; m[5]=f; m[6]=g; m[7]=h; m[8]=i; m[9]=j; m[10]=k; m[11]=l; }
    Mt_D2c transposed() const { Mt_D2c t = *this; t.m[1] = m[4]; t.m[2] = m[8]; t.m[4] = m[1]; t.m[6] = m[9]; t.m[8] = m[2]; t.m[9] = m[6]; return t; }
    V3m_D2c GetAxisX() const;
    V3m_D2c GetAxisY() const;
    V3m_D2c GetAxisZ() const;
    Mt_D2c GetInverse() const;
    Mt_D2c GetRotationInverse() const;
    float GetDeterminant() const;
    Mt_D2c GetTransposed() const;
};
struct Blk_D2c {
    void *vp;
    Blk_D2c *next, *prev;
    Blk_D2c *lnext, *lprev;
    int size, key;
    unsigned flags;
};
struct DL_D2c { void *vp; Blk_D2c *head, *tail; void Unlink_5E0D50_2(Blk_D2c *); };     // 0x5E0D50
struct Pool_D2c {
    Blk_D2c *buf;
    int total;
    DL_D2c list;
    Blk_D2c *freeHead, *cacheHead, *cacheTail;
    int maxFree;
    void RecomputeMaxFree();
    void MergeWithNext(Blk_D2c *);
    void TakeFromFreeList(Blk_D2c *);
};
