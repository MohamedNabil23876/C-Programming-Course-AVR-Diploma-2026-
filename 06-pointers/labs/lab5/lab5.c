#include <stdio.h>

int main() {
    int num, fact = 1;

    printf("Enter an integer: ");
    scanf("%d", &num);


    do {
        fact *= num;
        num--;
    } while (num > 0);

    printf("Factorial= %d\n", fact);
    return 0;
}




   /*  while (num > 0) {
        fact *= num;
        num--;
    } */




