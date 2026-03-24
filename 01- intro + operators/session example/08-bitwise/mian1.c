#include <stdio.h>
// main function 
void  main (void )
{
	 char i ,j ;
	i=13;
    j=i<<2;
    //j=i>>2; 
	printf("j= %d",j);  // 53  

	j=i<<2+1;
	j=i<<(2+1);
	j=(i<<2)+1;
	printf("j= %d",j);
	 
}
