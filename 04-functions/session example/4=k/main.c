#include <stdio.h>
double cylinderVolume( r, h )
double r, h; // Parameter declarations
{
 double pi = 3.1415926536; // pi is constant
return pi * r * r * h;
}
int main( void )
{
    double x =cylinderVolume(2,3)	;
	printf("%f",x);
    return 0; 
    
} 