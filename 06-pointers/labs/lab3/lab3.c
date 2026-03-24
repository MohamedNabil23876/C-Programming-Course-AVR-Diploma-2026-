#include <stdio.h>

int main() {
    int num;

    printf("Please enter a number less than 100 : ");
    scanf("%d", &num);

    while (num >= 100) {
        printf("Please enter a number less than 100 : ");
        scanf("%d", &num);
    }

    printf("Thanks.\n");
    return 0;
}
