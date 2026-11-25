typedef struct {
    void *p0;
    unsigned char *p4;
} A;

typedef struct {
    unsigned char unk00[0x98];
    A *p98;
} Main;

void sub_0800118C(Main *arg0, unsigned int *arg1)
{
    A *a = arg0->p98;
    unsigned char *q = a->p4;
    arg1[0] = q[0];
    arg1[1] = q[1];
}
