#include "functions.h"

void sub_08040640(void *arg0, unsigned short arg1)
{
    *(unsigned short *)((unsigned char *)arg0 + 0xdc) = arg1;
}
