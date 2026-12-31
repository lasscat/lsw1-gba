#include "functions.h"

extern unsigned short gKeyState[];

void ReadKeys(void)
{
    unsigned short v0;
    unsigned short v1;
    unsigned short t;
    unsigned short a;
    unsigned short b;

    if (gKeyState[4] != 0) {
        sub_08011C8C();
    } else {
        v0 = gKeyState[0];
        gKeyState[1] = v0;
        v1 = *(volatile unsigned short *)0x04000130;
        v1 ^= 0x3FF;
        gKeyState[0] = v1;
        gKeyState[6] = v0;
        gKeyState[5] = v1;
        t = v1 ^ v0;
        a = t & v1;
        gKeyState[7] = a;
        b = v0 & t;
        gKeyState[8] = b;
        gKeyState[2] = a;
        gKeyState[3] = b;
    }
}
