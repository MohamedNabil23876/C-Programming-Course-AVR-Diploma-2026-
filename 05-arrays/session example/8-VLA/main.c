#include<stdio.h>


int main (void)
{
	int arr[10];
	int i, n;
	
	scanf("%d",&n);
	
	int arr[n];
	
	for(i=0 ; i< n ; i++ )
	{
		scanf("%d",&arr[i]);
	}
	
	for(i=0 ; i< n ; i++ )
	{
		printf("%d \n",arr[i]);
	}
	
	
	
}