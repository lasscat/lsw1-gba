#include "functions.h"

struct Obj_0800CA0C
{
    unsigned char pad[0x58];
    unsigned int flags;
};

void sub_0800CA0C(void *p)
{
    unsigned char *r4 = p;
    unsigned int r2 = sub_08004A5C(r4[4], r4[5]);

    if (r2 != 0) {
        ((struct Obj_0800CA0C *)r2)->flags |= 2;
        sub_0800037C(r2);
    }
    sub_0800455C(r4[4], r4[5]);
}
