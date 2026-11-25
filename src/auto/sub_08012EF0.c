int sub_08043C3C_from_thumb(int a, int b);

int sub_08012EF0(int a)
{
    return sub_08043C3C_from_thumb(0x10000, a) << 16;
}
