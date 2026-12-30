#include "functions.h"

void sub_0800561C(unsigned short mask)
{
    *(volatile unsigned short *)0x04000000 &= ~mask;
}
