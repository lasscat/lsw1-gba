#include "functions.h"

void sub_08012B0C(void)
{
    *(volatile unsigned short *)0x04000000 |= 0x80;
}
