/* overlay.h: the menu over the game (Ctrl+F11): switches of the corrected faults, keys, cheats and settings. Drawn with Dear ImGui by the renderer; the game stands still while it is open. */
#ifdef __cplusplus
extern "C" {
#endif
extern volatile int overlay_wanted;                                      /* set by the key; the next grBufferSwap opens the menu */
void overlay_run(void (*picture)(int *w,int *h),void (*swap)(void));     /* picture: draws the last frame of the game and tells the size of the window; returns when the menu is closed */
/* the platform's side: takes the waiting input and hands it on with the functions below; 0 = the program is to end */
int  overlay_input(void);
void overlay_mode(int open);                                             /* at the start and the end: keeps the place of the mouse for the game */
void overlay_key(int vk,int down,int ext);   /* ext: the key of the arrows, not of the number pad */
 void overlay_mouse(int x,int y); void overlay_button(int b,int down); void overlay_wheel(float d);
unsigned overlay_ms(void); unsigned char *overlay_image(void);           /* clock; the program in memory (0x400000) */
#ifdef _WIN32
void overlay_window(void *hwnd);                                         /* the window of the game: takes the key from its messages */
#endif
#ifdef __cplusplus
}
#endif
