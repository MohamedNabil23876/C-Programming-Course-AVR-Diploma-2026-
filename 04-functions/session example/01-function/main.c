#include <stdio.h>
 void inc (int x);
 
 int main (void)
 {
	 
	 int z =10;
	 inc (z);
	 printf("%d",z); //10  //11	
	 
	 return 0;	 
 }
 void inc (int x)
 {
	 x++;
 }
 