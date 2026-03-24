#include <stdio.h>

int main() {
    int num;
	
	printf("Please enter a number less than 100 : ");
    scanf("%d", &num);

    while (num >= 100) {
        printf("Please enter a number less than 100 : ");
        scanf("%d", &num);
    }
	
	
	
    do {
        printf("Please enter a number less than 100 : ");
		scanf("%d", &num);
    } while (num >=100);

   printf("number = %d ",num);
    return 0;
}
