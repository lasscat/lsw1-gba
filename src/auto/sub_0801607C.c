extern void sub_08016108(void *);
extern char gUnknown_03004920[];

struct Node {
    void *next;
    unsigned char pad[0x1c];
    unsigned short flag;
};

void sub_0801607C(void)
{
    struct Node *s = (struct Node *)gUnknown_03004920;
    void *p;
    void *next;

    if (s->flag != 0) {
        p = s->next;
        while (p != 0) {
            next = *(void **)p;
            sub_08016108(p);
            p = next;
        }
    }
}
