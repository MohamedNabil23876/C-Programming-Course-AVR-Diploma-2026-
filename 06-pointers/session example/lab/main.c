#include <stdio.h>

int main()
{
	int a =10 ,b =20 ,c =30 , d=40 ,e =50;
	int *arr[5]={&a ,&b ,&c ,&d ,&e};
	char i;
	
	for (i=0; i<5 ;i++)
	{
		printf("address of element %d : %p \n",i,arr[i]);
		printf("value of element %d : %d \n",i,*arr[i]);
	}

	
	
	return 0;
}