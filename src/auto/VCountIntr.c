#include "functions.h"

extern int *gUnknown_030034A4;
extern unsigned int gIntrFlags;

void VCountIntr(void)
{
    void (*f)(void) = (void (*)(void))gUnknown_030034A4[2];

    if (f)
        f();
    gUnknown_030034A4[10]++;
    *(volatile unsigned short *)0x04000202 = 4;
    gIntrFlags |= 4;
}
