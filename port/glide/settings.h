/* settings.h: keys, cheats and settings of the game for the menu (overlay.cpp). Works on the game's own command list and table of options, at their fixed addresses in the clang build. */
#ifndef U9_SETTINGS_H
#define U9_SETTINGS_H
#ifdef __cplusplus
extern "C" {
#endif
/* commands: the list of the game itself (KeyCommandList, 84F80C) */
struct set_cmd { const char *name; int group; unsigned short key[8]; int keys; int works; };      /* works: a function belongs to it; key: only those the player can change */
int  set_cmds(struct set_cmd *out,int max);                               /* 0: the game is not that far yet */
const char *set_keyname(unsigned short code,char *out);                   /* "Ctrl+M"; 0: the game has no name for it */
unsigned short set_keycode(int vk,int ext,int shift,int ctrl,int alt);    /* as KeyCommandList::Dispatch builds it */
const char *set_keybad(unsigned short code);                              /* why this key cannot be used; 0: it can */
int  set_keyowner(unsigned short code,char *name);                        /* 1: name = the command that has the key */
int  set_key(const char *cmd,unsigned short old,unsigned short code);     /* old 0: one more key; code 0: take old away. Another command loses the key. Saves. 1: done and saved */
int  set_keys_original(void);                                             /* Default.kmp again */
/* cheats: any command, done in the next message loop, only in the world */
int  set_world(void);                                                     /* 1: the Avatar stands in the world and no book or talk is open */
void set_do(const char *cmd); int set_waiting(const char *cmd); void set_forget(void);
void set_step(void);                                                      /* called by the message loop */
int  set_state(const char *cmd);                                          /* 1 on, 0 off, -1 has no state */
/* functions of the makers without a name in the list of the game: they are entered there under these names. page 0: this and that, 1: spells without a choice of target, 2: for looking into the program */
struct set_spicy { const char *name,*text,*more,*risk; unsigned fn; int page; };
extern const struct set_spicy set_spice[]; extern const int set_spicen;
/* settings: the table of the game (Options, 78B538) */
struct set_opt { const char *sec,*key,*page,*label,*text; int kind,min,max; int when; };          /* kind 0 tick, 1 number, 2 hundredths of a decimal number, 3 choice (text of the choices in label2) ; when 0 at once, 1 next load, 2 after a restart */
extern const struct set_opt set_opts[]; extern const int set_optn;
/* resolution. glide_: u9glide.c. The number of points can change while the game runs; the size the game itself thinks in is read once, at the start */
int  glide_scale(int n);                                                  /* 1 to 4 times the size of the game; tells what it is now, 0 only asks */
void glide_size(int *w,int *h);
int  set_scale_saved(void); int set_scale_save(int n);                    /* Options.ini, [Video] PictureScale: our own line, the game does not know it */
void set_screen_get(int *w,int *h); int set_screen_put(int w,int h);      /* Options.ini, for the next start; only sizes that the game knows */
int  set_get(int i); int set_put(int i,int v);                            /* 1: applied and saved */
int overlay_clang(void);                                                 /* overlay.cpp: 0 = the original program, which stays as it is */
/* the platform's side: the real name of a file of the game */
void overlay_path(const char *win,char *out);
#ifdef __cplusplus
}
#endif
#endif
