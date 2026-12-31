#include "functions.h"

extern unsigned short gKeyState[];

int sub_0801204C(int *counter, unsigned int limit, unsigned int value, unsigned int flag, int index)
{
    unsigned short *table = gKeyState;
    int offset = index * 2;
    unsigned short *p = (unsigned short *)((char *)table + 0xA);

    return sub_08011EC4(counter, limit, value, flag, *(unsigned short *)((char *)p + offset), 512, 256);
}
