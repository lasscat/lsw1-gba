#include "functions.h"

extern unsigned char *gUnknown_03002BBC;

void *sub_08047910(void *dest, unsigned char val, unsigned int len);

void sub_080006B0(void)
{
    sub_08047910(gUnknown_03002BBC, 0, 0x34);
}
