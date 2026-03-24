#include <stdio.h>
// main function 
void  main (void )
{
	int x =10 ,y ,z=0;
	//x++;
	//++x;
	//printf("%d",x); 
	
	 /*y=++x;
	printf(" x=%d \t y=%d",x,y); */
	
	/* y=x++;
	printf(" x=%d \t y=%d",x,y);*/ 
	
	//printf(" x = %d " ,x++); 


	//printf(" x = %d " ,++x);
	//printf(" x = %d " ,x); 
	
	/* y=20;
	z=x+++y;
	printf("z = %d " ,z);  */
	
	 //z=x+++ +y; 
	
	//  use more than once in the same expression 
	
	
	int i=1 ,j=2 ;
	int k=0;
	
	 k = ++i + j++ ;
	
	printf( " k= %d " ,k); 
	
	/* rule : ++op mean immediately op++ use old value inc later
        
	*/
   	
	/* k = i++ + j++ ;
	
	printf( " k= %d " ,k); */
	
	
	int a ,b=1;
	
	a=b++  + b++  + b++;
	
	//printf("a = %d",a);
	
	
}
