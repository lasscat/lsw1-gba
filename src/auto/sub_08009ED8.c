#include "functions.h"

extern void *gUnknown_03003190[];
void MemCopy(void *, int, int);
void sub_08009ED8(char *a)
{
    MemCopy(gUnknown_03003190[0], (int)a, 512);
    CpuFastSet(gUnknown_03003190[1], a, 256);
    a += 512;
    MemCopy(gUnknown_03003190[2], (int)a, 512);
    CpuFastSet(gUnknown_03003190[3], a, 256);
}
