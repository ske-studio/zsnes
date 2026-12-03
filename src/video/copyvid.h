#ifndef COPYVID_H
#define COPYVID_H

extern void DOSClearScreen();
#ifdef __OS32__
#include "../types.h"
extern void ResetTripleBuf(void);
void os32_palette_select(u1 index);
void os32_palette_rgb(u1 r, u1 g, u1 b);
void os32_palette_save(u1 *rgb);
void os32_palette_restore(const u1 *rgb);
void os32_wait_vsync(void);
#endif

#endif
