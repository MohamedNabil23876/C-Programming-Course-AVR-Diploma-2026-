#include <stdio.h>

int value = 100; // global //extern 
void printValue(int x) { 
    printf(" value = %d\n", value); //100
    int value = 20;  // local
	printf(" value = %d\n", value); //20
    //int value = 20;  
    //printf("value = %d\n", value);
	
    {
        int value = 5;  
        printf("value = %d\n", value); //5
    }

    printf("value = %d\n", value); //20
}

int main() {
    printValue(50);
    printf("Global variable in main: %d\n", value);//100
    return 0;
}
