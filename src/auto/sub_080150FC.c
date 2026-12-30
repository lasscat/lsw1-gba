#include "functions.h"

int sub_080150FC(int arg)
{
    int r1 = 0;
    unsigned int r0 = arg - 1;
    if (r0 <= 0x18)
        r1 = 1;
    return r1;
}
