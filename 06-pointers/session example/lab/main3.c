#include <stdio.h>
int add (int x , int y);
int sub (int x ,int y);
int mul  (int x ,int y);
int main(void)
{
	int (*function_ptr[3])( int,int)={&add,&sub,&mul};
	
	printf("add= %d ",function_ptr[0](5,2));
   	printf(" \n sub= %d ",function_ptr[1](5,2));

}

int add (int x , int y)
{
	return x+y;
}
int sub (int x ,int y)
{
	return x-y;
}
int mul  (int x ,int y)
{
	return x*y;
}