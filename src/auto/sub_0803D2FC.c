#include "functions.h"

struct S { unsigned char pad[0xd4]; unsigned int flags; unsigned char pad2[0x31]; unsigned char flag109; };
struct S *sub_0803D2FC(void){ struct S *p = sub_0803D1D8(); p->flag109 = 1; p->flags |= 0x80; return p; }
