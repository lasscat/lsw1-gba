#include "functions.h"

struct S1731C {
    int unk0[7];
    int unk1C;
};

extern int gUnknown_0300496C;
extern int gUnknown_03004974;
extern int gUnknown_0300497C;
extern int gUnknown_03004978;
extern struct S1731C *gUnknown_030034A4;
extern unsigned short gKeyState[];

void sub_0801731C(void)
{
    gUnknown_0300496C = -1;
    gUnknown_03004974 = -1;
    gUnknown_0300497C += (gUnknown_030034A4->unk1C << 4) + (gKeyState[0] << 2);
    if (gUnknown_0300497C == 0)
        gUnknown_0300497C = sub_08047C5C(Random(), 0xFFF1F) + 1;
    gUnknown_03004978 += 1;
    gUnknown_0300497C = (gUnknown_0300497C << 8) + (gUnknown_030034A4->unk1C << 6) + (gUnknown_03004978 << 4) | gKeyState[0];
    SeedRandom(gUnknown_0300497C);
}
