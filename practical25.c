#include <stdio.h>

// Function to check whether a number is prime
int isPrime(int n) {
    int i;

    if (n < 2)
        return 0;               // 0, 1 and negatives are not prime

    for (i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return 0;           // divisor found, not prime
    }
    return 1;                   // no divisor found, prime
}

int main() {
    int low, high, i;

    printf("Enter lower limit: ");
    scanf("%d", &low);
    printf("Enter upper limit: ");
    scanf("%d", &high);

    printf("Prime numbers between %d and %d are:\n", low, high);
    for (i = low; i <= high; i++) {
        if (isPrime(i))
            printf("%d ", i);
    }
    printf("\n");

    return 0;
}
