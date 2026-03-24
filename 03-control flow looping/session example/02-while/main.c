#include <stdio.h>

int main() {
    
	int number1 , number2;
	
	printf(" enter number 1 : " ) ;
	scanf("%d",&number1);
	
	printf(" enter number 2 : " ) ;
	scanf("%d",&number2);
	
	
	while ( number2 == 0)
	{
		printf(" enter number 2 : " ) ;
		scanf("%d",&number2);
	}
		
	
	
	printf(" \n div = %d",(number1/number2));
    return 0;
}
