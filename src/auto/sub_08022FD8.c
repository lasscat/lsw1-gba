#include "functions.h"

void *sub_0801D0AC(const char *a);

void sub_08022FD8(int a0)
{
    int max = 0x7FFFFFFF;
    int v = 2;
    unsigned char *p;

    sub_0800EABC(2, 9, 0, -1);
    p = sub_0801D0AC(1);
    while (*p != 0) {
        v = sub_0800EE40(v, 0x78, a0, 0xea, &p, 1, &max);
        a0 += 8;
    }
    p = sub_0801D0AC(2);
    a0 += 8;
    while (*p != 0) {
        v = sub_0800EE40(v, 0x78, a0, 0xea, &p, 1, &max);
        a0 += 10;
    }
}
