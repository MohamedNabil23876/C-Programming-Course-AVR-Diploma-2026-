#include <stdio.h>

int main()
{
	int arr[5]={1,2,3,4,5};
	int (*x)[5]=&arr;
	for (i=0; i<5 ;i++)
	{
		printf("value of element %d : %d \n",i,(*x)[i]);
	}

	
	
	return 0;
}