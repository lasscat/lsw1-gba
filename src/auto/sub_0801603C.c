typedef struct Node {
    struct Node *next;
    unsigned int unk04;
    unsigned int id;
    unsigned int pad0c[7];
    unsigned int flags;
} Node;

typedef struct Manager {
    Node *list;
    Node *head;
    unsigned char pad08[0x14];
    unsigned char flag1c;
    unsigned char pad1d[7];
    unsigned short count24;
} Manager;

extern Manager gUnknown_03004920;
extern void sub_08016000(int);

void sub_0801603C(void)
{
    Node *node;
    Node *next;
    if (gUnknown_03004920.count24 != 0) {
        node = gUnknown_03004920.head;
        if (node != 0) {
            do {
                next = node->next;
                sub_08016000((int)node);
                node = next;
            } while (node != 0);
        }
    }
}
