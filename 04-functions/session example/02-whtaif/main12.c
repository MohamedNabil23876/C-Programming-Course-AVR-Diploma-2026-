#include <stdio.h>
int  add(int x ,int y ,int z)
{
	int res = x+y+z;
	return res;
} 
int main( void )
{
    int sum=0;
	sum =add(5,6,8);
	printf("%d",sum);	
   return 0;   
} 

/*
 int  add(int x ,int y ,int z)
{
	int res = x+y+z;
	return res;
} 
*/

