#include <stdio.h>
void  clac(int op );
int main( void )
{
	
    clac(0);
    return 0; 
  
} 
void clac(int op)
{
	 //if op =0 -> add
	void  add (void)
	{
		int x ,y;
		scanf("%d",&x);
		scanf("%d",&y);
		int res = x+y;
		printf("%d",res);
	}
	
	add();
}