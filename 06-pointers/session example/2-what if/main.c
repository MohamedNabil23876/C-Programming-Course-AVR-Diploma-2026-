#include <stdio.h>

int main (void)
{
    /*  int i=10 ;
	int	 *p=&i;
	int j;
	j =*&i;
	printf("%d",j) ;   */
	 
	/* int i =5,j =6 ,*ptr1 ,*ptr2;
	ptr1=&i;
	ptr2=ptr1;
	
	printf("%p : \n",ptr1);
	printf("%p : \n",ptr2); 
	printf("%p : \n",&i); 	 */
	
	int x = 1, y = 2, z = 3;
    int *a = &x, *b = &y, *c = &z;

     a = b;
    *b = *c;
    *c = *a;
    printf("%d %d %d  ",a,b,c);	
    printf("%d %d %d\n", x, y, z); 
 	  
	/*  int a = 7, b = 9;
	int *p1 = &a, *p2 = &b;

	*p1 = *p2;   
	p2 = p1;     
	*p2 = 100;   
	printf("%d %d\n", a, b); 
	
	
	/* int a = 1, b = 2;
	int *p = &a;
	int *q = &b;
	
	*p = *q;
	*q = 5; */
	
	/* printf("%d %d\n", a, b); */



	
	
	
	
	
}	0
