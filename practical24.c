#include <stdio.h>

int main() {
    int i;

    printf("Demo of continue and break:\n");
    for (i = 1; i <= 10; i++) {
        if (i == 3)
            continue;       // skip 3
        if (i == 8)
            break;          // stop the loop at 8
        printf("%d ", i);
    }
    printf("\n");

    printf("\nDemo of goto:\n");
    i = 1;
loop:
    if (i <= 5) {
        printf("%d ", i);
        i++;
        goto loop;          // jump back to the label
    }
    printf("\n");

    return 0;
}
