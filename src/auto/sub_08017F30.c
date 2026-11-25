extern unsigned int gUnknown_03004980[];

void sub_08017948(void);
int sub_0801811C(int, int, int);

int sub_08017F30(int a)
{
    int index = a * 20 + 2;
    sub_08017948();
    return sub_0801811C(index, 0x14, gUnknown_03004980[4]);
}
