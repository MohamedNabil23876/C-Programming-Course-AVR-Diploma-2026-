#include <stdio.h>

int main() {
    int a = 5, b = 10;

    const int *p1 = &a;     // can't change *p1
    int *const p2 = &a;     // can't change p2
    const int *const p3 = &a; // can't change *p3 or p3

    // *p1 = 6;    
    p1 = &b;   
	
    *p2 = 7;     
    // p2 = &b;   

    // *p3 = 8;   
    // p3 = &b;   

    return 0;
}
