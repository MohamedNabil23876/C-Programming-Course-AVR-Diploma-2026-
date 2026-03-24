#include <stdio.h>
void printArray(int *ptr , int size);
int main (void)
{
	int arr[10],i;
	for ( i = 0; i < 10; i++) {
        printf("enter array element %d : ", (i+1));
		scanf("%d",&arr[i]);
		printf("\n");
    }
	printArray(&arr,10);	
}
void printArray(int *ptr , int size) {
	int i;
    for ( i = 0; i < size; i++) {
        printf("%d \t ", ptr[i]);
    }
}