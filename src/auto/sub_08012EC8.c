#include "functions.h"

int sub_08012EC8(int a, int b)
{
    a >>= 6;
    b >>= 6;
    return (a * b) >> 4;
}
