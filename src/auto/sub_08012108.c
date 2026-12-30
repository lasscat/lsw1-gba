#include "functions.h"

extern unsigned int gKeyState[];

void sub_08012108(unsigned int arg)
{
    gKeyState[0x14 / 4] = arg;
    gKeyState[0x1c / 4] = 0;
    gKeyState[0x18 / 4] = 0;
}
