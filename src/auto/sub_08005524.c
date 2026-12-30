#include "functions.h"

int sub_08005524(void)
{
    return (*(volatile unsigned short *)0x04000000) & 7;
}
