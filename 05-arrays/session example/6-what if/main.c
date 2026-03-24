
#include <stdio.h>


// Function that takes an array and its size
/* void printArray(int arr[10], int size) */
/*void printArray(int arr[0], int size)*/ 
 /*void printArray(int arr[-2], int size)*/  {
	
	int i;
    for ( i = 0; i < size; i++) {
        printf("%d \t ", arr[i]);
    }
   
}

int main (void)
{
	int arr[10],i;
	
	for ( i = 0; i < 10; i++) {
		
        printf("enter array element %d : ", (i+1));
		scanf("%d",&arr[i]);
		printf("\n");
    }
	printArray(arr,10);
 
	
	
}