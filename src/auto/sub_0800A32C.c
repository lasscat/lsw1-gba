#include "functions.h"
#include "globals.h"

void *memcpy(void *, const void *, unsigned int);

void sub_0800A32C(void)
{
    memcpy(gUnknown_03002EC4, gUnknown_03002F3C, 0x60);
    gUnknown_03002F28 = gUnknown_03002F38;
}
