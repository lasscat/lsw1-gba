extern void sub_0801DE20(void *);

int sub_0801D96C(void *arg)
{
    unsigned char *p = (unsigned char *)arg + 0x35;
    int v = p[0] - ((unsigned char *)arg)[0x33];
    if (v >= 0) {
        p[0] = v;
        sub_0801DE20(arg);
        return 1;
    } else {
        return 0;
    }
}
