#include "functions.h"

extern int *gUnknown_030034A4;
extern int gIntrFlags;

void Timer0Intr(void)
{
    gUnknown_030034A4[3]++;
    *(volatile unsigned short *)0x04000202 = 8;
    gIntrFlags |= 8;
}
