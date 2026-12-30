#include "functions.h"

void *sub_0801D0AC(const char *a);

extern const unsigned int gUnknown_0804EB08;

void sub_08027A6C(void)
{
    int max = 0x7FFFFFFF;
    int v;
    unsigned char *p;

    sub_0800E9B4(gUnknown_0804EB08);
    sub_0800EABC(0, 9, 0, -1);
    p = sub_0801D0AC((const char *)0x34);
    v = sub_0800ECF4(0xC8, 0x42, 0xCD, 0x91, 0x78, &p, 0);
    p = sub_0801D0AC((const char *)0x37);
    v = sub_0800EE40(v, 0x4E, 0x109, 0x46, &p, 1, &max);
    p = sub_0801D0AC((const char *)0x38);
    sub_0800EE40(v, 0xA8, 0x109, 0x46, &p, 1, &max);
}
