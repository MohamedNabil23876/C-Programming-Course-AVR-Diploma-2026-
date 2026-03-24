#include <stdio.h>
int add(int a, int b);

int main (void)
{
     printf("%p", add);   
 
}
int add(int a, int b)
 {
    return a + b;
}