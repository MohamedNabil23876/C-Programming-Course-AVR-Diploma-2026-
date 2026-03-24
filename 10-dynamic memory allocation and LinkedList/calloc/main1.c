#include <stdio.h>
#include <stdlib.h>

#define ARRAY_SIZE 5

int main() {
    int *intArray;
    int i;

    intArray = (int *)calloc(ARRAY_SIZE, sizeof(int));
    // Check for NULL is omitted as per your request, but highly recommended in real code
    // if (intArray == NULL) { /* handle error */ }

    for (i = 0; i < ARRAY_SIZE; i++) {
        printf("%d ", intArray[i]);
    }
    printf("\n");
	

    for (i = 0; i < ARRAY_SIZE; i++) {
        intArray[i] = (i + 1) * 10;
    }

   
    for (i = 0; i < ARRAY_SIZE; i++) {
        printf("%d ", intArray[i]);
    }
    printf("\n");

    free(intArray);
    return 0;
}