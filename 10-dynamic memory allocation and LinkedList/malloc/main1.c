#include <stdio.h>   // For printf
#include <stdlib.h>  // For malloc and free

#define ARRAY_SIZE 5

int main() {
    // Pointers to hold the allocated memory addresses for each array type
    int *intArray;
    float *floatArray;
    double *doubleArray;
    char *charArray;
    long *longArray;
    short *shortArray;

    int i; // For loop counter

    printf("--- Dynamically Allocating Arrays using malloc (WITHOUT NULL CHECKS - NOT RECOMMENDED!) ---\n\n");

    // --- Allocate memory for an array of integers (int) ---
	
	
    intArray = (int *)malloc(ARRAY_SIZE * sizeof(int));
	
	
    for (i = 0; i < ARRAY_SIZE; i++) {
        intArray[i] = i * 10;
        printf("intArray[%d] = %d\n", i, intArray[i]);
    }
 
   printf("\n");
   
   
   
   

    // --- Allocate memory for an array of floats (float) ---
    floatArray = (float *)malloc(ARRAY_SIZE * sizeof(float));
    printf("Allocated memory for float array (size %d):\n", ARRAY_SIZE);
    for (i = 0; i < ARRAY_SIZE; i++) {
        floatArray[i] = (float)i / 2.0f;
        printf("floatArray[%d] = %.2f\n", i, floatArray[i]);
    }
    printf("\n");

    // --- Allocate memory for an array of doubles (double) ---
    doubleArray = (double *)malloc(ARRAY_SIZE * sizeof(double));
    printf("Allocated memory for double array (size %d):\n", ARRAY_SIZE);
    for (i = 0; i < ARRAY_SIZE; i++) {
        doubleArray[i] = (double)i / 3.0;
        printf("doubleArray[%d] = %.5f\n", i, doubleArray[i]);
    }
    printf("\n");

    // --- Allocate memory for an array of characters (char) ---
    charArray = (char *)malloc(ARRAY_SIZE * sizeof(char));
    printf("Allocated memory for char array (size %d):\n", ARRAY_SIZE);
    for (i = 0; i < ARRAY_SIZE; i++) {
        charArray[i] = 'A' + i;
        printf("charArray[%d] = %c\n", i, charArray[i]);
    }
    printf("\n");

    // --- Allocate memory for an array of long integers (long) ---
    longArray = (long *)malloc(ARRAY_SIZE * sizeof(long));
    printf("Allocated memory for long array (size %d):\n", ARRAY_SIZE);
    for (i = 0; i < ARRAY_SIZE; i++) {
        longArray[i] = (long)i * 1000000L;
        printf("longArray[%d] = %ld\n", i, longArray[i]);
    }
    printf("\n");

    // --- Allocate memory for an array of short integers (short) ---
    shortArray = (short *)malloc(ARRAY_SIZE * sizeof(short));
    printf("Allocated memory for short array (size %d):\n", ARRAY_SIZE);
    for (i = 0; i < ARRAY_SIZE; i++) {
        shortArray[i] = (short)i * 100;
        printf("shortArray[%d] = %hd\n", i, shortArray[i]);
    }
    printf("\n");

    // --- Free the allocated memory for all arrays ---
    printf("--- Freeing all allocated memory ---\n");
    free(intArray);
    free(floatArray);
    free(doubleArray);
    free(charArray);
    free(longArray);
    free(shortArray);

    printf("All dynamically allocated arrays have been freed.\n");

    return 0;
}