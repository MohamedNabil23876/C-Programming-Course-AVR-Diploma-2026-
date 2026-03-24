#include <stdio.h>

int main() {
    int counter;
	
	for(counter =0 ; counter <=20 ; counter ++ )
	{
		
		if ( counter % 2 == 0 ) 
		{
			printf( " %d : this number is even \n" ,counter);
		}
	}
    return 0;
}
