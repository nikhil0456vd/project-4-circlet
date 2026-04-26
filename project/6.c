#include <stdio.h>

int main() {
    int i, j, k, n = 5;

    for(i = 1; i <= n; i++) {
        // Left increasing numbers
        for(j = 1; j <= i; j++) {
            printf("%d ", j);
        }

        // Spaces
        for(j = 1; j <= 2*(n - i); j++) {
            printf("  ");
        }

        // Right decreasing numbers
        for(k = i; k >= 1; k--) {
            printf("%d ", k);
        }

        printf("\n");
    }

    return 0;
}