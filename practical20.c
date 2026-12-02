#include <stdio.h>

int main() {
    int i, j, k, rows = 6;

    for (i = 1; i <= rows; i++) {
        // print leading spaces
        for (k = 1; k <= rows - i; k++) {
            printf("  ");
        }
        // print stars
        for (j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }
  return 0;
}
