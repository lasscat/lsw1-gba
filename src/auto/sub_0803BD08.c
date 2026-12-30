#include "functions.h"

struct Obj {
    unsigned char _00[0xE0];
    unsigned char bE0;
};

void sub_0803BD08(struct Obj *p)
{
    sub_0803BD34(p, p->bE0);
}
