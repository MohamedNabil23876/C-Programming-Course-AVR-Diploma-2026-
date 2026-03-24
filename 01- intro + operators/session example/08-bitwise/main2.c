#include <stdio.h>
// main function 

int main() {
    unsigned short i, j, k;

    i = 5;
    j = 3;

    k = ~i;
    printf("k after ~i: %hu\n", k); 

    k = i & j;
    printf("k after i & j: %hu\n", k);

    k = i ^ j;
    printf("k after i ^ j: %hu\n", k);

    k = i | j;
    printf("k after i | j: %hu\n", k);

    return 0;
}

