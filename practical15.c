#include <stdio.h>

int main() {
    int num, original, digit;
    int count = 0;
    int reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;

    // Handle negative numbers
    if (num < 0) {
        num = -num;
    }

    // Special case: 0 has 1 digit
    if (num == 0) {
        count = 1;
    }

    while (num != 0) {
        digit = num % 10;            // extract last digit
        reverse = reverse * 10 + digit; // build reversed number
        num = num / 10;              // remove last digit
        count++;                     // count the digit
    }

    printf("Number of digits in %d = %d\n", original, count);
    printf("Reverse of the number = %d\n", reverse);

    return 0;
}
