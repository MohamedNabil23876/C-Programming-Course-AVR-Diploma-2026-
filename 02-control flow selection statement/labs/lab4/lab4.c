#include <stdio.h>

int main() {
    int userID;

    printf("Please enter your ID: ");
    scanf("%d", &userID);

    switch (userID) {
        case 1234:
            printf("Welcome Ahmed\n");
            break;
        case 5677:
            printf("Welcome Youssef\n");
            break;
        case 1145:
            printf("Welcome Mina\n");
            break;
        default:
            printf("Wrong ID\n");
            break;
    }

 


    /* if (userID == 1234) {
        printf("Welcome Ahmed\n");
    } else if (userID == 5677) {
        printf("Welcome Youssef\n");
    } else if (userID == 1145) {
        printf("Welcome Mina\n");
    } else {
        printf("Wrong ID\n");
    } */

    return 0;
}