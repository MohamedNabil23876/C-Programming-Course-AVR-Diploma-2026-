#include <stdio.h>
int main()
{

    int x = 5;
    int y = 10;
    int z = 0; 

    printf("Result of (x > 0 && y < 20): %d\n", (x > 0 && y < 20)); 
    printf("Result of (x > 10 && y < 20): %d\n", (x > 10 && y < 20));
    printf("Result of (z && y > 0): %d\n", (z && y > 0)); 


    int a = 15;
    int b = 3;
    int c = 20;

   
    printf("Result of (a < 10 || b > 0): %d\n", (a < 10 || b > 0)); 
    printf("Result of (a > 10 || c < 5): %d\n", (a > 10 || c < 5)); 

    
    printf("Result of (a < 10 || c < 5): %d\n", (a < 10 || c < 5)); 




    int isLoggedIn = 0; 
    int isAdmin = 1;    
    
    printf("Result of !isLoggedIn: %d\n", !isLoggedIn); 

   
    printf("Result of !isAdmin: %d\n", !isAdmin);     

  
    printf("Result of !(5 > 3): %d\n", !(5 > 3));     

  
    printf("Result of !(5 < 3): %d\n", !(5 < 3));     


	
	return 0 ;
}