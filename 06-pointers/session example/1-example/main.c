#include <stdio.h>

int main (void)
{
    int y ,x=10;
	int *ptr=&x;
 	*ptr =20;
	y=*ptr;
	ptr=&y;
	 printf ("%d",*ptr );  

	
	
	 /* printf("%d",&x);
     printf("%d",ptr);
	 printf("%d",*ptr);
	 printf("%d",&ptr); */
	
	
	
}	