#include "functions.h"

void sub_08003DA4(void *r0)
{
    void *r2;
    r2 = r0;
    *(unsigned short *)((unsigned char *)r0 + 0x4C) = 0;
    *(unsigned short *)((unsigned char *)r0 + 0x50) = 0;
    *(unsigned short *)((unsigned char *)r0 + 0x54) = 0;
}
