#include "functions.h"

extern void *sub_0800E81C(int, int);

void sub_0800E508(int a, int b)
{
    void *r0 = sub_0800E81C(a, b);
    *(unsigned char *)(r0 + 3) |= 1;
}
