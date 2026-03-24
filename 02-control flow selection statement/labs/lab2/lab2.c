#include <stdio.h> 

int main() {
    int score; 

    printf("Please enter your grade: "); 
    scanf("%d", &score); 

    
    if (score >= 85) {
        printf("Excellent\n");
    } else if (score >= 75) {
        printf("Very Good\n");
    } else if (score >= 65) {
        printf("Good\n");
    } else if (score >= 50) {
        printf("Pass\n");
    } else {
        printf("Failed\n");
    }

    return 0; 
}