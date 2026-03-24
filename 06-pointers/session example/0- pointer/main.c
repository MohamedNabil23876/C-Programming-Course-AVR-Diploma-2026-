#include <stdio.h>

int main (void)
{
    int x=10;
    int *ptr =&x;
    *ptr=20;
	printf("%d",*ptr);
	printf("%d",x);
}	