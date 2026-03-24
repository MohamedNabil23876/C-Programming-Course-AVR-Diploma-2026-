#include <stdio.h>

void add(int x );
int main( void )
{   
	int num1 =0 ;
	add(num1);
	printf("%d",num1);
    return 0; 
    
} 
void  add(int x  )
{
	x=10;
}