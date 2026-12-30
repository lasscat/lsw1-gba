#include "functions.h"

short sub_080174FC(unsigned short x)
{
    unsigned int r = Random() & 0x7FFF;
    int s = (short)x;
    return (short)((r * (s * 2 + 1) >> 15) - s);
}
