#include "functions.h"

struct Item {
    struct Item *next;
    unsigned char pad[88];
    unsigned char unk5c;
};

extern struct Item *gUnknown_030024EC;

struct Item *sub_0800178C(void)
{
    struct Item *cur = gUnknown_030024EC;
    while (cur != 0) {
        struct Item *next = cur->next;
        if (cur->unk5c == 0x2a)
            return cur;
        cur = next;
    }
    return 0;
}
