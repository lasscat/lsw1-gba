#include "functions.h"

struct DataElem095C {
    unsigned int val;
    unsigned char filler[8];
};

struct Unk095C {
    unsigned char unk00[0xBC];
    unsigned short flags;
    unsigned char unkBE[7];
    unsigned char bytes[7];
    struct DataElem095C items[2];
};

void sub_0800095C(struct Unk095C *p, unsigned int index, unsigned int value, unsigned char byteVal)
{
    unsigned char *q;
    p->flags |= 0x40;
    p->items[index].val = value;
    q = (unsigned char *)p + 12 * index;
    q[0xc5] = byteVal;
}
