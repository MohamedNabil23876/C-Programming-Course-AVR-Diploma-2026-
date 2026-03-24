#include <stdio.h>

int x = 100;

void test() {
    int x = 50;
    printf("X inside function: %d\n", x);//50
}

int main() {
    test();
    printf("X in main: %d\n", x);//100
    return 0;
}
