#include <stdio.h>

int main() {
    int a = 5;
    {
        int i = 10;
        printf("A = %d\n", i);
    } 
    printf("A = %d\n", a);
	  printf("A = %d\n", i);
    return 0;
}
