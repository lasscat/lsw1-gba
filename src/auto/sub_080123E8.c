#include "functions.h"

extern unsigned int gIntrFlags;

void sub_080123E8(void)
{
    *(volatile unsigned short *)0x04000200 = 0x11;
    *(volatile unsigned short *)0x04000004 = 8;
    gIntrFlags &= ~1;
    *(volatile unsigned short *)0x04000208 = 1;
}
