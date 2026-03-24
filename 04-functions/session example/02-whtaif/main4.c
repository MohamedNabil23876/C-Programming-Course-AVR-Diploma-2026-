#include <stdio.h>

int add(int x ,int y);
int main( void )
{
	add(5,6);
    return 0; 
    
} 
 int add(int x ,int y)
{
	int res = x+y;
	printf("res = %d " ,res);
	return res;
}