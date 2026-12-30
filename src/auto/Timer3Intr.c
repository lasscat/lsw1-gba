#include "functions.h"

extern int *gUnknown_030034A4;
extern unsigned int gIntrFlags;

void Timer3Intr(void)
{
    gUnknown_030034A4[6]++;
    *(volatile unsigned short *)0x04000202 = 0x40;
    gIntrFlags |= 0x40;
}
