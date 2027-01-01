/* sim.h: see sim.c */
extern int sim,sim_draw,sim_fillbyte; extern u32 sim_hash;
void sim_start(char **argv); void sim_writes(void); void sim_frame(void); void sim_pass(void); int sim_thread(void); void sim_enter(int i); void sim_leave(void); void sim_progress(void); int sim_wait(int (*ready)(void*),void *a,u32 ms); u32 sim_ticks(void); void sim_idle(void); void sim_mix(const void *p,u32 n);
void sim_sound(u32 ms); void sim_key(int v,int down); void sim_to(int,int); void sim_move(int dx,int dy); void sim_button(int b,int down);
#define SIM_DATE 1767225600                                                                       /* 2026-01-01: the date of the test clock, and of files younger than that */
void sim_fill(void); void sim_event(const char *f,...); void sim_events(u32 frame); void sim_events_open(void); void sim_events_close(void);
