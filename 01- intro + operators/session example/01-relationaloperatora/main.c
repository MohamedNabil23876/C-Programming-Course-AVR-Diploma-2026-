#include <stdio.h>

int main() {
    int a = 10;
    int b = 20;

    printf("a = %d, b = %d\n\n", a, b);

    printf("a == b : %d\n", a == b);   // Equal to (false)
    printf("a != b : %d\n", a != b);   // Not equal to (true)
    printf("a > b  : %d\n", a > b);    // Greater than (false)
    printf("a < b  : %d\n", a < b);    // Less than (true)
    printf("a >= b : %d\n", a >= b);   // Greater than or equal (false)
    printf("a <= b : %d\n", a <= b);   // Less than or equal (true)

    return 0;
}
