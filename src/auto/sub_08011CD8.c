#include "functions.h"

extern unsigned short gKeyState[];

void sub_08011CD8(void)
{
    gKeyState[4] = 0;
    {
        int r0 = 0;
        unsigned short *r1;
        unsigned short r2 = 0;
        r1 = (unsigned short *)( (char *)gKeyState + 0x12 );
        do {
            *r1 = r2;
            r1--;
            r0--;
        } while (r0 >= 0);
    }
}
