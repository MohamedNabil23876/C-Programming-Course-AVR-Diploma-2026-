#include <stdio.h>

int main() {
    int a = 5, b = 10;

 
    int and_result = (a > 3 && b < 15);
    int or_result = (a > 6 || b < 15);
    int not_result = !(a == b);

    printf("AND Result: %d\n", and_result);
    printf("OR Result: %d\n", or_result);
    printf("NOT Result: %d\n", not_result);

    return 0;
}
