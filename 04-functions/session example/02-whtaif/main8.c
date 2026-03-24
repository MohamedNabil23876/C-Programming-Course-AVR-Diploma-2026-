#include <stdio.h>
int x;
void print (void);
void print2 (int);
int main( void )
{   
x=20;
	print();	
} 
void print (void)
{
	 int y;
	x=30;
	printf("void function");
}
void print2 (int)
{
	y=10;
	x=50;
	printf("void function");
}
