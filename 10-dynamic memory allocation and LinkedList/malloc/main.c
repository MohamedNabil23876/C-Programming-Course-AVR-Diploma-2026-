#include <stdio.h>   // For printf
#include <stdlib.h>  // For malloc and free

int main() {
    // Pointer to hold the allocated memory address for each data type
    int *intPtr;
    float *floatPtr;
    double *doublePtr;
    char *charPtr;
    long *longPtr;
    short *shortPtr;

    // --- Allocate memory for an int ---
    // sizeof(int) gives the size of an integer in bytes
    intPtr = (int *)malloc(sizeof(int));
    *intPtr = 123; // Assign a value
    printf("Allocated memory for int: %d\n", *intPtr);

    // --- Allocate memory for a float ---
    floatPtr = (float *)malloc(sizeof(float));
    *floatPtr = 3.14f;
    printf("Allocated memory for float: %.2f\n", *floatPtr);

    // --- Allocate memory for a double ---
    doublePtr = (double *)malloc(sizeof(double));
    *doublePtr = 3.1415926535;
    printf("Allocated memory for double: %.10f\n", *doublePtr);

    // --- Allocate memory for a char ---
    charPtr = (char *)malloc(sizeof(char));
    *charPtr = 'A';
     printf("Allocated memory for char: %c\n", *charPtr);

    // --- Allocate memory for a long ---
    longPtr = (long *)malloc(sizeof(long));
    *longPtr = 1234567890L;
    printf("Allocated memory for long: %ld\n", *longPtr);

    // --- Allocate memory for a short ---
    shortPtr = (short *)malloc(sizeof(short));
    *shortPtr = 32000;
    printf("Allocated memory for short: %hd\n", *shortPtr);

    // --- Free the allocated memory ---
    free(intPtr);
    free(floatPtr);
    free(doublePtr);
    free(charPtr);
    free(longPtr);
    free(shortPtr);

    printf("\nAll allocated memory has been freed.\n");

    return 0; // Indicate successful execution
}