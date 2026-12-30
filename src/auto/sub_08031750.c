#include "functions.h"

extern unsigned int gUnknown_03006FD4;

typedef struct {
    unsigned char pad00[8];
    unsigned char f08;
} Struct_03006FD4;

void sub_08031750(unsigned int arg0)
{
    Struct_03006FD4 *p = (Struct_03006FD4 *)&gUnknown_03006FD4;
    unsigned int offset = arg0 * 16;
    unsigned char *q = (unsigned char *)p + offset;
    q[8] |= 1;
}
