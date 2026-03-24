#include <stdio.h>

void add(int *ptr );
int main( void )
{
	int num1 =0 ;
	add(&num1);
	printf("%d",num1);
    return 0; 
    
} 
void  add(int *ptr  )
{
	*ptr=10;
}