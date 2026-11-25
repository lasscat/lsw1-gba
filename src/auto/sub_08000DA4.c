void sub_08000DA4(void *arg0, unsigned short arg1, unsigned short arg2)
{
    ((unsigned int *)arg0)[3] = arg1 << 16;
    ((unsigned int *)arg0)[4] = arg2 << 16;
    ((unsigned int *)arg0)[5] = arg1 << 16;
    ((unsigned int *)arg0)[6] = arg2 << 16;
}
