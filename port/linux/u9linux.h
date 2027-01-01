/* shared by the parts of the Linux loader */
#define _GNU_SOURCE
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include <stdint.h>
#include <stdarg.h>
#include <ctype.h>
#include <errno.h>
#include <pthread.h>
#include <time.h>
#include <unistd.h>
#include <sys/mman.h>
typedef uint32_t u32; typedef uint16_t u16; typedef uint8_t u8; typedef int32_t i32; typedef uint64_t u64;
#define W __attribute__((stdcall))
typedef struct { const char *dll,*name; void *f; } Export;
extern const Export k32[],u32x[],misc[],snd[],crt[];
void *resolve(const char *dll,const char *name);          /* 0 if not there */
void logf_(const char *f,...); extern int trace;
void enter_thread(void);                                  /* Windows thread data and x87 precision for the calling thread */
extern __thread u32 last_error,crt_seed;          /* crt_seed: msvcrt.c, for the standalone program */
void host_path(const char *win,char *out,int create);     /* C:\U9\static\x.flx or static\x.flx -> the real file, whatever its case */
extern u8 *image; extern u32 image_size;
u32 ticks(void);
#include "../glide/overlay.h"
#include "../glide/settings.h"
extern int screen_w,screen_h;
#include "sim.h"
#define STACK_AT 0x20000u          /* the stack of the main thread: main.c */
#define STACK_SIZE 0x3c0000u
