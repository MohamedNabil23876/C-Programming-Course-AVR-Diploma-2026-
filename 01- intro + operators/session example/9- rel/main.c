#include <stdio.h>
int main()
{

   int a = 5;
   int b = 5;
    int c = 10;

printf("%d\n", a == b); //1 
printf("%d\n", a == c); // 0 

printf("%d\n", a != b); //0 
printf("%d\n", a != c); //1

int x = 10;
int y = 5;
int z = 10;

printf("%d\n", x > y); //1
printf("%d\n", x > z);  //0

printf("%d\n", y < x); 
printf("%d\n", x < z); 
	

printf("%d\n", x >= y); 
printf("%d\n", x >= z); 
printf("%d\n", y >= x); 
	
	
	return 0 ;
}