#include <stdio.h>
int main() {
  int y=20 ,x =20 ,i =20; // function scope
    if (1) 
	{
        int y = 10;
        printf("Y: %d\n", y); // 10
    }
	for (int x =0 ;x<1 ;x++)
	{
		 printf ("%d \n",x); //0
		
	   //lopping
	}
    {
        int i = 2;  
        printf("Inside inner block: i = %d\n", i); // 2
    }
	printf ( "%d %d %d",x,y,i); //20 20 20
    return 0;
}
