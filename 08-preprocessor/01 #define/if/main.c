#define VERSION 2


#include <stdio.h>

int main() {
	#if VERSION == 1
    printf("%d\n",VERSION);
#elif VERSION == 2
    printf("%d\n",VERSION);
#else
    #error "wrong"
#endif

    
    return 0;
}
