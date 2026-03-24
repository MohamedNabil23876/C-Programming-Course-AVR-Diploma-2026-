#include <stdio.h>

void add(int x ,int y);
int main( void )
{
	int sum =add(5,6);
	printf("sum = %d " ,sum);
    return 0; 
    
} 
void add(int x ,int y)
{
	int res = x+y;
	return res;
}