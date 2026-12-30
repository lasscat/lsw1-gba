#include "functions.h"

extern unsigned int gUnknown_030049F0[];

void sub_0801B844(unsigned int a, unsigned int b)
{
    int i = 0xB8;
    unsigned int *p;
    p = &gUnknown_030049F0[i];
    p[0] = a;
    p[1] = b;
    i += 2;
    p = &gUnknown_030049F0[i];
    p[0] = a;
    p[1] = b;
    i += 2;
    p = &gUnknown_030049F0[i];
    p[0] = a;
    p[1] = b;
    i += 2;
    p = &gUnknown_030049F0[i];
    p[0] = a;
    p[1] = b;
}
