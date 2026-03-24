// calc.c
// Source file implementing calculator operations

#include "calc.h"
extern int var=10;

// Adds two integers and returns the result
int add(int a, int b)
 {
	 var=30;
    return a + b;
}

// Subtracts second integer from the first
int subtract(int a, int b) {
    return a - b;
}

// Multiplies two integers
int multiply(int a, int b) {
    return a * b;
}

// Divides a by b and returns the result as a float
float divide(int a, int b) {
    if (b == 0) {
        return 0.0; // return 0 if division by zero
    }
    return (float)a / b;
}
