#include <stdio.h>
int main()
{
   int S, u, t, a;
   printf("Enter u: ");
   scanf("%d", &u);
   printf("Enter a: ");
   scanf("%d", &a);
   printf("Enter t: ");
   scanf("%d", &t);
   S = u * t + 0.5 * a *  t * t;
   printf("Distance = %d\n",S);
    return 0;
  }
