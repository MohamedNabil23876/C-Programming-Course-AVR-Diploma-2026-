#include <stdio.h>
struct  // no tag
{
    int x; 
    int y;
} position;  
int main() {
    
	
    position.x = 10;
    position.y = 20;

    printf("X = %d, Y = %d\n", position.x, position.y);

    return 0;
}
