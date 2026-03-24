#include <stdio.h>
// main function 
void  main (void )
{
	 int number1 , number2  , sum =0 , mul =1;
	 printf(" please enter number 1 :  " );
	 scanf("%d",&number1);
	 printf("\n please enter number 2 :  " );
	 scanf("%d",&number2);
	 
	 sum=number1+number2;
	 mul=number1*number2;
	 
	 printf(" number1 + number2 is %d \n" ,sum );
	 printf(" number1 * number2 is %d " ,mul);
	 
}