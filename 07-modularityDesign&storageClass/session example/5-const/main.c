#include <stdio.h>
int main(void)
{
	const int a = 0;
	int *a_ptr = &a; /* This conversion must be explicitly done with a cast */
	*a_ptr += 10; /* This has undefined behavior */
	printf("a = %d\n", a); /* May print: "a = 10" */
}	
	
	