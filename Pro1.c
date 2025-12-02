#include <stdio.h>

int main() {
    int start = 41; 

    for (int i = 1; i <= 5; i++) {     
        int num = start;

        for (int j = 1; j <= i; j++) {      
            printf("%d ", num);
            num++;             
        }

        printf("\n");
    }
}

