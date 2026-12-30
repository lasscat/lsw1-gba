#include "functions.h"

void sub_08000D7C(void *arg0, int arg1, int arg2)
{
    ((int *)arg0)[3] = arg1;
    ((int *)arg0)[4] = arg2;
    ((int *)arg0)[5] = arg1;
    ((int *)arg0)[6] = arg2;
}
