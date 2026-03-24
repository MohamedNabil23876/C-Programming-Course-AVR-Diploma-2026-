#include <stdio.h>
#include <string.h>
int main() {
    char password[20];

    do {
        printf("enter password : ");
        scanf("%s", password);
    } while (strcmp(password, "1234") != 0);
	
	printf("enter password : ");
    scanf("%s", password);
	while(strcmp(password, "1234") != 0)
	{
		printf("enter password : ");
        scanf("%s", password);
	}
	

    printf("done \n");
    return 0;
}
