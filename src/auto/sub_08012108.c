#include "functions.h"

extern unsigned int gUnknown_03003430[];

void sub_08012108(unsigned int arg)
{
    gUnknown_03003430[0x14 / 4] = arg;
    gUnknown_03003430[0x1c / 4] = 0;
    gUnknown_03003430[0x18 / 4] = 0;
}
