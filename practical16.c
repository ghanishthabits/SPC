#include <stdio.h> 
int main() 
{ 
int n,  i;
 long long first = 0,  second = 1,  next; 
printf("Enter the number of terms: "); 
scanf("%d", &n); 
if (n <= 0) { 
printf("Please enter a positive number.\n");
 return 0; 
} 
printf("Fibonacci Series: "); 
for (i = 1; i <= n; i++) {
 printf("%lld ", first);
 next = first + second;
 // sum of previous two terms
 first = second; 
// shift forward 
second = next; 
}
 printf("\n"); 
return 0;
 }
