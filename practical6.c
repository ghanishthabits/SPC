#include <stdio.h>
int main()
{
    int a, b, c, d, addition;
    printf("enter a: ");
    scanf("%d",&a);
    printf("enter b: ");
    scanf("%d",&b);
    // assignment
    printf("Value of a is %d\n", a);
    addition = a + b;
   printf("addition = %d\n",a + b);
   //increment
   c = a++;
   printf("value of c = %d\n",c);
   //decrement
   d = a--;
   printf("value of d = %d\n",d);
  // relational
   if (a > b)
   printf("a is greater than b\n");
   else
   printf("a is less than or equal to b\n");
   //logical
   if ((a > 0 && b > 0)) {
 printf("Both values are greater than 0\n");
}
else {
printf("Both values are less than 0\n");
return 0;
}
}
