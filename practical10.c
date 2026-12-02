#include <stdio.h>
#include<math.h>
int main()
{
   float c, b, T, a;
   printf("Enter a: ");
   scanf("%f", &a);
   printf("Enter b: ");
   scanf("%f", &b);
   printf("Enter c: ");
   scanf("%f", &c);
   T = 2 * a + sqrt(b) + 9 * c;
   printf("T = %.2f\n",T);
    return 0;

}
