#include "functions.h"

extern unsigned int gUnknown_030031C4;

void sub_0800BE30(void *arg0)
{
    unsigned char v = ((unsigned char *)arg0)[4];
    if (v != 0)
    {
        gUnknown_030031C4 = 1;
    }
    else
    {
        gUnknown_030031C4 = v;
    }
}
