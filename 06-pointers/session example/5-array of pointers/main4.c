#include <stdio.h>

int main() {
    int a = 100, b = 200, c = 300, d = 400, e = 500;
    int *arr[5] = {&a, &b, &c, &d, &e};

    int *(*x)[5] = &arr;

    for (int i = 0; i < 5; i++) {
        printf("(*x)[%d] = %d\n", i, *(*x)[i]);
    }

    return 0;
}
