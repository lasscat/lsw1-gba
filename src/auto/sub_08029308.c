#include "functions.h"

extern unsigned char gUnknown_0300368C[];

void sub_08029308(void *arg0)
{
    unsigned char *p = gUnknown_0300368C;
    *(void **)(p + 0x14) = arg0;
}
