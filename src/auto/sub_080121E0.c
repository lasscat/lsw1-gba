#include "functions.h"

extern unsigned int gKeyState[];

void sub_080121E0(unsigned int a, unsigned int b, unsigned int c, unsigned int d)
{
    unsigned int q;
    gKeyState[0x2c / 4] = b;
    gKeyState[0x30 / 4] = c;
    gKeyState[0x34 / 4] = d;
    gKeyState[0x14 / 4] = sub_0801346C(b + c - 1, c);
    gKeyState[0x18 / 4] = 0;
    q = sub_08013490(a, c, &gKeyState[0x28 / 4]);
    gKeyState[0x1c / 4] = q;
    if (q >= d) {
        unsigned int t = q + 1;
        gKeyState[0x18 / 4] = t - d;
        gKeyState[0x1c / 4] = d - 1;
    }
}
