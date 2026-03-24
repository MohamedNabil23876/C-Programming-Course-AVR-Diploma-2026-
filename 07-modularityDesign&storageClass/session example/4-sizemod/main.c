#include <stdio.h>

int main() {
    short int a = 100;
    int b = 200;
    long int c = 30000;
    long long int d = 4000000000;

    float f = 3.14f;
    double g = 3.1415926535;
    long double h = 3.141592653589793238;

    printf("short int: %hd\n", a);
    printf("int: %d\n", b);
    printf("long int: %ld\n", c);
    printf("long long int: %lld\n", d);

    printf("\nfloat: %f\n", f);
    printf("double: %lf\n", g);
    printf("long double: %Lf\n", h);

    return 0;
}
