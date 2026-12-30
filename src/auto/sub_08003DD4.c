#include "functions.h"

void sub_08003DD4(unsigned char *arg)
{
    *(unsigned short *)(arg + 0x4e) = 0;
    *(unsigned short *)(arg + 0x52) = 0;
    *(unsigned short *)(arg + 0x56) = 0;
}
