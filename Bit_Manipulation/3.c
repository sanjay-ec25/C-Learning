//Reverse Bits in a integer 


#include <stdio.h>

int main(void) {
    unsigned int n = 1212;
    unsigned int result = 0;

    for (int i = 0; i < 32; i++) {
        result = result << 1;
        result = result | (n & 1);
        n = n >> 1;
    }

    printf("%u\n", result);
    return 0;
}
