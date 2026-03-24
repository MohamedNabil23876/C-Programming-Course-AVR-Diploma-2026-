#include <stdio.h>
#define BAD_SQUARE(x) x*x

#define MAX(x,y)   (((x)>(y))?(x):(y))

int main() {
    
	//printf ("%d",BAD_SQUARE(2+1) ); 
	printf ("%d",MAX(5,6) ); 

    return 0;
}
