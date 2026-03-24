#include <stdio.h>

int  add(int   ,int );
int main( void )
{
    int sum=0;
	sum =add(5,6);
	printf("%d",sum);
	
    return 0; 
    
} 
int add(int x ,int y)
{
	int res = x+y;
	return res;
}