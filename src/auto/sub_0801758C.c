#include "functions.h"

int sub_0801758C(unsigned short a)
{
    unsigned int v = Random();
    unsigned int r = ((v & 0x7FFF) * 101) >> 15;
    if (a < r)
        return 0;
    return 1;
}
