#include "functions.h"

extern unsigned int gKeyState[];

unsigned int sub_08012310(unsigned int arg0, int arg1)
{
    unsigned int r4 = gKeyState[11];
    if (r4 != 0) {
        unsigned int b = gKeyState[12];
        if (r4 <= b) {
            sub_08011FC4((int *)&gKeyState[10], 0, r4 - 1, arg0, arg1);
        } else {
            unsigned int t1 = gKeyState[6] + gKeyState[7];
            unsigned int t2 = gKeyState[5] - 1;
            if (t1 < t2) {
                sub_08011FC4((int *)&gKeyState[10], 0, b - 1, arg0, arg1);
            } else {
                unsigned int v = r4 - t1 * b;
                sub_08011FC4((int *)&gKeyState[10], 0, v - 1, arg0, arg1);
            }
        }
    }
    return gKeyState[10];
}
