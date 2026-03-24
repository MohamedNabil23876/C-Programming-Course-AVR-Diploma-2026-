#include <stdio.h>

int main() {
    int num;

    printf("Please enter a number to count down from it : ");
    scanf("%d", &num);

    while (num >= 0 ) {
        printf("%d\n",num);
		num--;
        
    }

    printf("\nThanks.\n");
    return 0;
}
