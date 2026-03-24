#include <stdio.h>

int main() {
    int x = 15;
    int y = 20;

    int z = x & y;   // Bitwise AND
    int k = x | y;   // Bitwise OR
    int l = x ^ y;   // Bitwise XOR
    int m = x >> 3;  // Right shift x by 3 bits
    int n = y << 4;  // Left shift y by 4 bits

    printf("x & y = %d\n", z);
    printf("x | y = %d\n", k);
    printf("x ^ y = %d\n", l);
    printf("x >> 3 = %d\n", m);
    printf("y << 4 = %d\n", n);

    return 0;
}
