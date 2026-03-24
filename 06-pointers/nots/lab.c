#include <stdio.h>
void printarray(int ptr [] , int size);
int main (void)
{
	  int arr[5]={1,2,3,4,5};
	  printarray(arr,5);//ptr=arr;
	    
	  for ( int i=0 ;i<5 ;i++)
	{
		
		 arr[i]=0;
		printf("%d \t",arr[i]);
	}
}



void printarray(int *ptr  , int size)
{
	
	int i;
	for ( i=0 ;i<size ;i++)
	{
		
		 ptr[i]=0;
		printf("%d \t",ptr[i]);
	}
}

