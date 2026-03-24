#include <stdio.h>

void add(int x ,int y );
int main( void )
{ 
	int x=10,y=20 ;
	add(x,y);
	printf("x =  %d , y =  %d",x,y);
    return 0;    
} 
void add(int x ,int y )
{
	x=5;
	y=7;
	add(x,y);
}