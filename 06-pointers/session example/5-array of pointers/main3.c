#include <stdio.h>

int main() {
    int arr[5] = {1, 2, 3, 4, 5};
    int (*x)[5] = &arr;
    int *ptr =arr;
	
	printf("%d",sizeof(*x));
	printf("%d",sizeof(*ptr));
		
    return 0;
}
