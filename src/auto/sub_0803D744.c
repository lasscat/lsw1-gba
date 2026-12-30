#include "functions.h"

struct unk {
    unsigned char pad00[0xE8];
    void *slots[4];
};

unsigned int sub_0803D744(struct unk *obj)
{
    unsigned char i;

    for (i = 0; i < 4; i++) {
        if (obj->slots[i] == 0)
            return i;
    }
    return 4;
}
