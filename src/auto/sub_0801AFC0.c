#include "functions.h"

extern unsigned char gUnknown_03004E10;

void sub_0801AFC0(void)
{
    unsigned char tmp = gUnknown_03004E10;
    tmp |= 4;
    gUnknown_03004E10 = tmp;
}
