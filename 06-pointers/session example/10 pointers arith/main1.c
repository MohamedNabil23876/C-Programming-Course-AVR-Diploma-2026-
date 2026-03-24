#include <stdio.h>

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int *ptr1 = &arr[4];
    int *ptr2 = &arr[1];

    int diff = ptr1 - ptr2;

    printf("Difference = %d\n", diff); 
    return 0;
}
