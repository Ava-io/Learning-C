#include <stdio.h>

char name;

int main(void) {
    
    printf("Hello World\n");
    printf("What is your name?: ");
    scanf("%c\n", &name);

    return 0;
}