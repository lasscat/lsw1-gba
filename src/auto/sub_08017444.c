int sub_08017830(void);

int sub_08017444(int a, int b)
{
    int r = sub_08017830();
    int m = r & 0x7FFF;
    int d = b - a + 1;
    int p = m * d;
    int q = p >> 15;
    return a + q;
}
