#include<stdio.h>
void printArray(int arr[ ], char size)  {
	
	printf("%d",sizeof(arr));
	
   
}

int main (void)
{
	int arr[10];
	
	printf("%d \n",sizeof(arr));
	
    printArray(arr,10);
	
	
}