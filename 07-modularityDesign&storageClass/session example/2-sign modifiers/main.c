#include <stdio.h>

int main() {
    signed char s_char = -1;
    signed int s_int = -100;

    
    unsigned char u_char = 255;
    unsigned int u_int = 4294967196;  

    printf("Signed char: %d\n", s_char);       
    printf("Unsigned char: %u\n", u_char);     

    printf("Signed int: %d\n", s_int);         
    printf("Unsigned int: %u\n", u_int);       

    
    printf("\nSame binary (0xFF) as signed char: %d\n", (signed char)0xFF);    
    printf("Same binary (0xFF) as unsigned char: %u\n", (unsigned char)0xFF);  

    return 0;
}
