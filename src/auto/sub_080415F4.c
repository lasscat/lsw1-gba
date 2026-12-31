#include "functions.h"

struct S415F4 {
    unsigned char f0;
    unsigned char f1;
};

void sub_080415F4(struct S415F4 *p)
{
    p->f1 = 8;
    p->f0 = 4;
}
