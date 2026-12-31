#include "functions.h"

int IsInVBlank(void);

void sub_08012AB4(void)
{
    while (IsInVBlank() == 0)
        ;
}
