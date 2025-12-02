#include <stdio.h>

int main() {

    for (int i = 0; i < 5; i++) {
        printf("* ");
    }
    printf("\n");

   
    printf("* ");
    for (int i = 0; i < 5 - 2; i++) {
        printf("  ");  
    }
    printf("* \n");
    for (int i = 0; i < 5; i++) {
        printf("* ");
    }
    printf("\n");
    printf("*\n");
    printf("*\n");
}