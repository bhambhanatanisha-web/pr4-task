#include <stdio.h>

int main() {
    int rows = 5;

    for (int i = 1; i <= rows; i++) {
        
        for (int s = rows - i; s > 0; s--) {
            printf("  ");       
        }
        for (int num = rows - i + 1; num <= 5; num++) {
            printf("%d ", num);
        }
        printf("\n");
    }
}
