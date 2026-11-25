typedef struct {
    unsigned char unk00[0xF4];
    unsigned char unkF4;
    unsigned char unkF5;
} SomeStruct;

void sub_08030FE8(SomeStruct *a, unsigned int b, unsigned int c, unsigned int d)
{
    a->unkF4 = b * d >> 8;
    a->unkF5 = c;
}
