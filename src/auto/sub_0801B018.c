#include "functions.h"

extern unsigned char gUnknown_03004E10;

void sub_0801B018(void)
{
    unsigned char val = gUnknown_03004E10 | 8;
    gUnknown_03004E10 = val;
}
