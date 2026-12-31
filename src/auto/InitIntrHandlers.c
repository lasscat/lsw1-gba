#include "globals.h"

void CpuSet(const void *src, void *dest, unsigned int count);

extern unsigned int gIntrMainBuf[];
extern unsigned int gIntrVector;

extern const unsigned char gUnknown_0804B9D0[];

void InitIntrHandlers(const void *src)
{
    unsigned short saved;

    // FAKE: local volatile cast keeps the saved MMIO value in a stack slot, as in the original
    *(volatile unsigned short *)&saved = *(volatile unsigned short *)0x04000208;
    *(volatile unsigned short *)0x04000208 = 0;
    CpuSet(src, gIntrMainBuf, 0x04000064);
    gIntrVector = (unsigned int)gIntrMainBuf;
    CpuSet((const void *)gUnknown_0804B9D0, gIntrTable, 0x0400000D);
    // FAKE: local volatile cast keeps the saved MMIO value in a stack slot, as in the original
    *(volatile unsigned short *)0x04000208 = *(volatile unsigned short *)&saved;
}
