#include "functions.h"
#include "globals.h"

void sub_080040F0(void)
{
    sub_08004228();
    if (gUnknown_03002BC8[15]) {
        ((unsigned short *)gUnknown_03002BC8)[5] |= 8;
    }
}
