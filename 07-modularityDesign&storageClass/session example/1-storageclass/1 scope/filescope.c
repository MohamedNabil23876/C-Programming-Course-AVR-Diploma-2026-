#include <stdio.h>

int globalVar = 42;

void printGlobal() {
    printf("Global Var: %d\n", globalVar);
}

int main() {
    printGlobal();
	printf("%d",globalVar);
    return 0;
}
