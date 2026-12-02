#include <stdio.h>
int main() {
    int n;
    int sum = 0;
    int i = 1; // Loop counter starting at the first natural number

    // 1. Take input from the user
    printf("Enter a positive integer (n): ");
    if (scanf("%d", &n) != 1) {
        printf("Invalid input. Please enter an integer.\n");
        return 1;
    }

    // 2. Validate that the input is a positive integer
    if (n < 1) {
        printf("Error: Please enter a natural number greater than or equal to 1.\n");
        return 1;
    }

    // 3. Calculate sum using a while loop
    while (i <= n) {
        sum += i; // Add the current value of i to sum
        i++;      // Increment the counter to move to the next number
    }

    // 4. Display the result
    printf("The sum of the first %d natural numbers is: %d\n", n, sum);

    return 0;
}
