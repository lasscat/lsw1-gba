#include "functions.h"

typedef struct {
    unsigned char pad[0xa];
    unsigned short flags[5];
    unsigned int count;
    unsigned int total;
    unsigned int other;
} Unk;

extern Unk gKeyState;

unsigned int sub_08012134(unsigned int a, unsigned int b, unsigned int c)
{
    if (gKeyState.count != 0) {
        if (gKeyState.count <= a) {
            sub_08011F3C(&gKeyState.other, 0, gKeyState.count - 1, b, c);
        } else {
            if (gKeyState.flags[c] & 0x40) {
                if (gKeyState.other >= (a >> 1)) {
                    gKeyState.other--;
                } else if (gKeyState.total != 0) {
                    gKeyState.total--;
                } else if (gKeyState.other != 0) {
                    gKeyState.other--;
                }
            } else {
                if (gKeyState.other < (a >> 1)) {
                    gKeyState.other++;
                } else if (gKeyState.total < gKeyState.count - a) {
                    gKeyState.total++;
                } else if (gKeyState.other < a - 1) {
                    gKeyState.other++;
                }
            }
        }
    }
    return gKeyState.total + gKeyState.other;
}
