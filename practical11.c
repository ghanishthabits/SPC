#include <stdio.h>
#include<math.h>
int main()
{
   float H, b, p;
   printf("Enter p: ");
   scanf("%f", &p);
   printf("Enter b: ");
   scanf("%f", &b);
   H = sqrt((b * b) + ( p * p));
   
   printf("H = %.2f\n",H);
    return 0;

}


