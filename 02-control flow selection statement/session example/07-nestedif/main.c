#include <stdio.h> 
int main() {
    int num; 

    printf("Enter an integer number: "); 
    scanf("%d", &num);  
    if (num > 0) {
        printf("The number is positive.\n");

        if (num % 2 == 0) {
            printf("And it is an even number.\n");
        } else {
            printf("And it is an odd number.\n");
        }
    }
	printf("hi");
	else {
        printf("The number is not positive (it's zero or negative).\n");
    }

    return 0; 
}