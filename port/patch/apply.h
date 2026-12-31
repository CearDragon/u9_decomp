/* apply.h: puts our changes on the player's own u9.exe, in memory. Used by the patch program for Windows (u9patch.c) and by the Linux loader (linux/main.c); u9patch.py does the same.
   The patch file (make_patch.py): "U9PATCH1", size and SHA-256 of the program it is for, size and SHA-256 of the result, number of pieces; then for each piece: place, length, bytes. Numbers: 4 bytes, lowest first.
   After that, for each other program the patch also takes (1.19f, which is GOG's without GOG's edits): "U9ALSO01", size and SHA-256 of that program, SHA-256 of its result, number of pieces and the pieces, put on after those above.
   Only bytes that differ are in it. Nothing is done unless the program is exactly the right one, and nothing is given back unless the result is exactly right. */
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
static void sha256(const uint8_t *p,uint32_t n,uint8_t *out)
{
    static const uint32_t K[64]={0x428a2f98,0x71374491,0xb5c0fbcf,0xe9b5dba5,0x3956c25b,0x59f111f1,0x923f82a4,0xab1c5ed5,0xd807aa98,0x12835b01,0x243185be,0x550c7dc3,0x72be5d74,0x80deb1fe,0x9bdc06a7,0xc19bf174,
        0xe49b69c1,0xefbe4786,0x0fc19dc6,0x240ca1cc,0x2de92c6f,0x4a7484aa,0x5cb0a9dc,0x76f988da,0x983e5152,0xa831c66d,0xb00327c8,0xbf597fc7,0xc6e00bf3,0xd5a79147,0x06ca6351,0x14292967,
        0x27b70a85,0x2e1b2138,0x4d2c6dfc,0x53380d13,0x650a7354,0x766a0abb,0x81c2c92e,0x92722c85,0xa2bfe8a1,0xa81a664b,0xc24b8b70,0xc76c51a3,0xd192e819,0xd6990624,0xf40e3585,0x106aa070,
        0x19a4c116,0x1e376c08,0x2748774c,0x34b0bcb5,0x391c0cb3,0x4ed8aa4a,0x5b9cca4f,0x682e6ff3,0x748f82ee,0x78a5636f,0x84c87814,0x8cc70208,0x90befffa,0xa4506ceb,0xbef9a3f7,0xc67178f2};
    uint32_t h[8]={0x6a09e667,0xbb67ae85,0x3c6ef372,0xa54ff53a,0x510e527f,0x9b05688c,0x1f83d9ab,0x5be0cd19},w[64],v[8],at,i; uint8_t b[64];
#define ROR(x,k) ((x)>>(k)|(x)<<(32-(k)))
    for(at=0;at<n+9;at+=64){                                            /* n is a file of a few MB: the length fits in 32 bits */
        for(i=0;i<64;i++) b[i]=at+i<n?p[at+i]:at+i==n?0x80:0;
        if(at+64>=n+9){ uint64_t bits=(uint64_t)n*8; for(i=0;i<8;i++) b[63-i]=(uint8_t)(bits>>8*i); }
        for(i=0;i<16;i++) w[i]=(uint32_t)b[4*i]<<24|b[4*i+1]<<16|b[4*i+2]<<8|b[4*i+3];
        for(;i<64;i++) w[i]=w[i-16]+(ROR(w[i-15],7)^ROR(w[i-15],18)^w[i-15]>>3)+w[i-7]+(ROR(w[i-2],17)^ROR(w[i-2],19)^w[i-2]>>10);
        memcpy(v,h,32);
        for(i=0;i<64;i++){ uint32_t a=v[7]+(ROR(v[4],6)^ROR(v[4],11)^ROR(v[4],25))+((v[4]&v[5])^(~v[4]&v[6]))+K[i]+w[i],c=(ROR(v[0],2)^ROR(v[0],13)^ROR(v[0],22))+((v[0]&v[1])^(v[0]&v[2])^(v[1]&v[2])); memmove(v+1,v,28); v[4]+=a; v[0]=a+c; }
        for(i=0;i<8;i++) h[i]+=v[i];
    }
    for(i=0;i<32;i++) out[i]=(uint8_t)(h[i/4]>>(24-8*(i%4)));
#undef ROR
}
static uint32_t u9p_num(const uint8_t *p){ return p[0]|p[1]<<8|p[2]<<16|(uint32_t)p[3]<<24; }
static int u9p_is_patch(const uint8_t *p,uint32_t n){ return n>=84&&!memcmp(p,"U9PATCH1",8); }
static int u9p_pieces(uint8_t *o,uint32_t size,const uint8_t *p,uint32_t pn,uint32_t *at,uint32_t k,int use)
{
    for(;k;k--){ uint32_t a,l; if(pn-*at<8) return 0; a=u9p_num(p+*at); l=u9p_num(p+*at+4); *at+=8; if(l>pn-*at||a>size||l>size-a) return 0; if(use) memcpy(o+a,p+*at,l); *at+=l; } return 1;
}
/* 0 = done, *out is new memory; else what is wrong */
static const char *u9p_apply(const uint8_t *src,uint32_t n,const uint8_t *p,uint32_t pn,uint8_t **out,uint32_t *on)
{
    static const char bad[]="The patch file is damaged. Please download it again."; uint8_t s[32],*o; const uint8_t *want; uint32_t at=84,size; int found;
    if(!u9p_is_patch(p,pn)) return bad;
    size=u9p_num(p+44); sha256(src,n,s); want=p+48;
    if(n==size&&!memcmp(s,want,32)) return "This program has the changes already.";
    if(size<n||size>64u<<20||!(o=(uint8_t*)calloc(1,size))) return bad;
    memcpy(o,src,n); found=n==u9p_num(p+8)&&!memcmp(s,p+12,32);
    if(!u9p_pieces(o,size,p,pn,&at,u9p_num(p+80),1)){ free(o); return bad; }
    while(at<pn){                                                        /* the other programs */
        const uint8_t *q=p+at; int this_; if(pn-at<80||memcmp(q,"U9ALSO01",8)){ free(o); return bad; }
        if(n==size&&!memcmp(s,q+44,32)){ free(o); return "This program has the changes already."; }
        this_=!found&&n==u9p_num(q+8)&&!memcmp(s,q+12,32); at+=80; if(!u9p_pieces(o,size,p,pn,&at,u9p_num(q+76),this_)){ free(o); return bad; } if(this_){ found=1; want=q+44; }
    }
    if(!found){ free(o); return "This u9.exe is not one the patch is made for. It has to be the version that GOG sells, or the unofficial version 1.19f, unchanged."; }
    sha256(o,size,s); if(memcmp(s,want,32)){ free(o); return bad; }
    *out=o; *on=size; return 0;
}
