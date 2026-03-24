#include <stdio.h>

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int *p = arr;
    printf(": %d\n", *p);
	
    p++;
    printf(": %d\n", *p);
	
    p += 2;
    printf(": %d\n", *p); 
	
    p--;
    printf(": %d\n", *p);
	
	p= p + 1; 
    printf(": %d\n", *p);
	 
	printf(": %d\n", (*p) + 1 );
	
	int a = 10;
    int *ptr = &a;
	//printf(": %d\n", ptr+1);
	//printf(": %d\n", *ptr+1);
	printf(": %d\n", ptr );
	printf(": %d\n", *ptr++ );
    printf(": %d\n", a );
	printf(": %d\n", ptr );

	
    return 0;
}
