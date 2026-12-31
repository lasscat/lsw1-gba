#include "functions.h"

struct unk
{
    unsigned char unk00[0x58];
    unsigned int flags;
    unsigned char unk5C[0x40];
    unsigned int unk9C;
    unsigned char unkA0[0x41];
    unsigned char unkE1;
    unsigned char unkE2;
    unsigned char unkE3;
    unsigned char unkE4[0x14];
    unsigned char unkF8;
};

extern void sub_080020FC(struct unk *obj, int val);

void sub_08036748(struct unk *r0)
{
    r0->unkE1 = 0x30;
    sub_080020FC(r0, 0);
}
