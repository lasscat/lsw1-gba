#include "functions.h"

struct unk {
    unsigned char b0;
    unsigned char b1;
    unsigned char b2;
    unsigned char b3;
    void *ptr[10];
};

void sub_0804173C(struct unk *p)
{
    p->b1 = 8;
    p->b0 = 4;
}
