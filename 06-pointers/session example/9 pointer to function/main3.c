
#include <stdio.h>
int main(void) {
    void (*f)(void);
    f = hello;
    f();        // ??
}
void hello(void) {
    printf("Hello\n");
}