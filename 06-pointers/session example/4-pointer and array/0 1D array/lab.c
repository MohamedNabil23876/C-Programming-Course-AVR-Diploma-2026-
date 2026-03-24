#include <stdio.h>

int main() {
    int arr[5]={1,2,3,4,5};
	int(*ptr)[5]=&arr;
	int *ptr_1=arr;
		
	printf("%d",sizeof(*ptr_1));
	printf("%d",sizeof(*ptr));

}
