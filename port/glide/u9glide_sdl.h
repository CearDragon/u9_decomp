/* window functions that the Linux loader provides (port/linux/user.c) */
int plat_open(int w,int h); void plat_close(void); void plat_size(int *w,int *h); void plat_swap(int interval); void *plat_getproc(const char *name);
