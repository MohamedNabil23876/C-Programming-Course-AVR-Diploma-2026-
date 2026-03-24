#include <stdio.h>
#include <stdlib.h>

int main() {
    int *numPtr;

    numPtr = (int *)calloc(1, sizeof(int));
    // Check for NULL is omitted as per your request, but highly recommended in real code
    // if (numPtr == NULL) { /* handle error */ }

    printf("Normal Data (int) allocated by calloc: %d\n", *numPtr);
    *numPtr = 100;
    printf("Normal Data (int) after assignment: %d\n", *numPtr);

    free(numPtr);
    return 0;
}