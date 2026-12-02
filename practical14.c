#include <stdio.h>
#include <math.h>

int main() {
    int originalNum, temp, remainder;
    int digits = 0;
    double sum = 0.0;

    // 1. Input from user
    printf("Enter an integer: ");
    if (scanf("%d", &originalNum) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    // 2. Count the number of digits
    temp = originalNum;
    while (temp != 0) {
        digits++;
        temp /= 10;
    }

    // 3. Process each digit using a for loop
    // Initialization: copy original number to temp
    // Condition: continue until temp becomes 0
    // Updation: remove the last digit by dividing by 10
    for (temp = originalNum; temp != 0; temp /= 10) {
        remainder = temp % 10;                     // Extract the last digit
        sum += pow(remainder, digits);             // Raise it to the power of total digits and add to sum
    }
    // 4. Check if the sum matches the original number
    // Typecast sum to int to avoid floating-point comparison issues
    if ((int)sum == originalNum) {
        printf("%d is an Armstrong number.\n", originalNum);
    } else {
        printf("%d is not an Armstrong number.\n", originalNum);
    }

    return 0;
}
