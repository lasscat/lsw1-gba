#include "functions.h"

extern unsigned char gUnknown_03003250[];

void sub_0800EB54(void *arg)
{
    void *p = gUnknown_03003250;
    *(void **)(p + 0x18) = arg;
}
