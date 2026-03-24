#include <stdio.h>

void f1() {
    int v = 1;
    printf("f1: %d\n", v);
	x=20;
	printf("%d",x);
}
int x=10;
void f2() {
    int v = 2;
    printf("f2: %d\n", v);
}

int main() {
    f1();
    f2();
    return 0;
}
