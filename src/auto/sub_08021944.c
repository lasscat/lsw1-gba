#include "functions.h"

extern void sub_080004C0(void *);
extern void gUnknown_030024EC;

void sub_08021944(void)
{
    sub_08018840(0x3F, 2);
    sub_080004C0(&gUnknown_030024EC);
    sub_0801C1D8();
    sub_0801C3BC();
}
