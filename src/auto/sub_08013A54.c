struct Node
{
    char unk0[8];
    struct Node *next;
    struct Node *prev;
};

struct Head
{
    char unk0[4];
    struct Node *head;
    char unk8[8];
};

extern struct Head gUnknown_03003678[];

void sub_08013A54(struct Node *a, int index)
{
    a->prev = 0;
    a->next = gUnknown_03003678[index].head;
    gUnknown_03003678[index].head = a;
    if (a->next != 0)
    {
        a->next->prev = a;
    }
}
