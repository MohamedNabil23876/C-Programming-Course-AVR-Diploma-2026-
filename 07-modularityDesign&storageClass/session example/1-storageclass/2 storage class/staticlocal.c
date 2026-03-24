#include <stdio.h>
void counter(void) {
	static int x = 0;
    x++;
    printf("x = %d\n", x);
}
void main(void) {
	x=20;
    counter(); // 1
    counter(); // 1
    counter(); // 1 
}
