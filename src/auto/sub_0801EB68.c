#include "functions.h"

struct Sub0801EB68Inner {
    int unk0;
    int unk4;
    int unk8;
    unsigned char unkC[16];
};

struct Sub0801EB68Outer {
    unsigned char unk0[4];
    struct Sub0801EB68Inner inners[2];
};

extern struct Sub0801EB68Outer gUnknown_03006924[];

void sub_0801EB68(int a, int b, int c, int d)
{
    struct Sub0801EB68Outer *o = &gUnknown_03006924[a];
    struct Sub0801EB68Inner *p = &o->inners[b];
    p->unk4 = c;
    p->unk8 = d;
}
