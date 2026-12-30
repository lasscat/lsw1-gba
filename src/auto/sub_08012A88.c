#include "functions.h"

unsigned short sub_08012A88(void)
{
    return (*(volatile unsigned short *)0x04000000) & 0x80;
}
