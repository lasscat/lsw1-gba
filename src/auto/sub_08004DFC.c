#include "functions.h"

void sub_08004DFC(unsigned char *src, unsigned char *dst, unsigned char n)
{
    unsigned char i;
    dst += 8;
    for (i = 0; i < n; i++)
        *dst++ = *src++;
}
