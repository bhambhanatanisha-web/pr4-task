#include <stdio.h>

int main() {
    int rows = 5;
    int start;

    for (int i = 0; i < rows; i++) {

        for (int s = 0; s < i; s++) {
            printf("  ");   
        }
        start = (i % 2 == 0) ? 1 : 0;

        for (int j = rows - i; j > 0; j--) {
            printf("%d ", start);
            start = 1 - start;  
        }

        printf("\n");
    }
}

