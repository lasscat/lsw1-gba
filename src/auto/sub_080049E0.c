#include "functions.h"

extern unsigned int gUnknown_03002BF8;

unsigned short sub_080049E0(unsigned char a)
{
    unsigned int base = gUnknown_03002BF8;
    unsigned int off = a * 2;
    unsigned int t = base + 2;
    unsigned short h;
    unsigned int p;

    t += off;
    h = *(unsigned short *)t;
    p = base + h;
    return *(unsigned short *)p;
}
