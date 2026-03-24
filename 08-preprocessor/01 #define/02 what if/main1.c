#include <stdio.h>

/* #define z 10
#define x z  */
 
 
#define x z
#define z 10  // pre symbol table / 
int main() 
{
	  int y=x;
	 int x=10; // error */
	
	int y = x;
	printf("%d",y);
	 
	
}