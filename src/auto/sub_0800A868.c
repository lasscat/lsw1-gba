extern void sub_0800A8B0(void *);
extern unsigned int gUnknown_03003190[];

extern const unsigned char gUnknown_080481E4[];
extern const unsigned char gUnknown_08048204[];

void sub_0800A868(void)
{
    unsigned int p = gUnknown_03003190[0xC];

    if (p == (unsigned int)gUnknown_080481E4)
        sub_0800A8B0((void *)gUnknown_08048204);
    else
        sub_0800A8B0((void *)gUnknown_080481E4);
}
