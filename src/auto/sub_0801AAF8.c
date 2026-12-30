#include "functions.h"

extern unsigned int *gUnknown_03004E5C;
extern unsigned int gUnknown_03004E34[];
extern unsigned char gUnknown_03004E10;

void sub_0801AAF8(unsigned int *arg0)
{
    unsigned int *p;

    gUnknown_03004E5C = p = (unsigned int *)sub_08013538(sub_0800DF9C(arg0));
    gUnknown_03004E34[2] = (unsigned int)p + 4;
    sub_0800DFFC(arg0, p);
    gUnknown_03004E10 &= 0xFA;
}
