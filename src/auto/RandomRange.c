#include "functions.h"

int RandomRange(int a, int b)
{
    int r;
    if (a == b)
        return a;
    r = Random();
    r &= 0x7FFF;
    r = (b - a + 1) * r >> 15;
    return a + r;
}
