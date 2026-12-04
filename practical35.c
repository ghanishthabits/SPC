#include <stdio.h>
struct Distance {
  int feet;
  float inch;
};

int main() {
  struct Distance d1 = {5, 8.5};
  struct Distance d2 = {3, 6.5};
  struct Distance sum;

  sum.feet = d1.feet + d2.feet;
  sum.inch = d1.inch + d2.inch;

  // 12 inch se zyada ho to feet me badlo
  if(sum.inch >= 12) {
    sum.inch -= 12;
    sum.feet++;
  }

  printf("Sum = %d feet %.1f inch", sum.feet, sum.inch);
  return 0;
}
