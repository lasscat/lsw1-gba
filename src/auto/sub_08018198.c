#include "functions.h"

int sub_08018198(int index, int count, void *ptr)
{
    unsigned int result = 0;
    int attempts;
    sub_08018220();
    if (count) {
        do {
            int retries = 3;
            do {
                sub_080475B4(index, ptr);
                result = sub_08047728(index, ptr);
                if (result == 0)
                    break;
                attempts = retries--;
            } while (attempts);
            if (result == 0) {
                ptr += 8;
                index++;
                count--;
            } else {
                break;
            }
        } while (count);
    }
    sub_0801826C();
    return result == 0;
}
