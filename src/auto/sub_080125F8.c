#include "functions.h"

extern unsigned int gIntrFlags;

void sub_080125F8(void)
{
    gIntrFlags &= -2;
    VBlankIntrWait();
}
