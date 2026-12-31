#include "functions.h"

void sub_0803AAAC(void *arg0)
{
    unsigned int *p = (unsigned int *)arg0;
    p[0x16] = (p[0x16] & 0xFFFFFFFE) | 0x82;
}
