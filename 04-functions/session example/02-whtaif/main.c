#include <stdio.h>

void print (void);
int main( void )
{
    int x=5;
   // print(x);
	x=print();
     //print();
} 
void print (void)
{
	printf("void function");
}