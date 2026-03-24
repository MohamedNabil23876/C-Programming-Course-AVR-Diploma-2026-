#include <stdio.h>

int main( void )
{
	int a; /* a is an integer */
	int *aptr; /* aptr is a pointer to an integer */
	a = 7;
	aptr = &a; /* aptr set to address of a */
	
	
	printf( " %p \t %p \n",&a ,aptr );
	
	printf( " %d \t %d \n ",a ,*aptr );
	
	printf( " %p  \t %p \n ",&*aptr ,*&aptr );
	
	return 0; 
	
	}
	