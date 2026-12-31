#include "functions.h"

extern unsigned char gUnknown_03006698[];
extern void *sub_08047910(void *dest, unsigned char value, unsigned int size);

void sub_0801C5EC(void)
{
    sub_08047910(gUnknown_03006698, 0, 0x78);
}
