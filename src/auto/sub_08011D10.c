#include "functions.h"

extern unsigned short gKeyState[];

void sub_08011D10(void)
{
    unsigned short *p = gKeyState;
    unsigned short *q;
    int i;
    unsigned short v;
    p[4] = 1;
    v = 1;
    i = 0;
    q = p + 9;
    do {
        *q = v;
        q--;
        i--;
    } while (i >= 0);
}
