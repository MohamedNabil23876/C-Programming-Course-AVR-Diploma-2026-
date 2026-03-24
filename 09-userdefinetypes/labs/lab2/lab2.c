#include <stdio.h>

int main() {
    int counter ,sum = 0 ,num;
	
	for(counter =0 ; counter <10 ; counter ++ )
	{
		
		printf ( " enter number %d : " ,counter+1);
		scanf("%d",&num);
		sum+=num;
	}
	
	printf(" \n sum = %d",sum);
    return 0;
}
