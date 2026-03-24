#include <stdio.h>

int main() {
    int a = 42;

    int *p = &a;
    int **pp = &p;
    int ***ppp = &pp;

    printf("a      = %d\n", a);       // 42
    printf("*p     = %d\n", *p);      // 42
    printf("**pp   = %d\n", **pp);    // 42
    printf("***ppp = %d\n", ***ppp);  // 42

    return 0;
}

