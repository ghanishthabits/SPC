#include <stdio.h>
struct Complex {
  float real;
  float imag;
};

int main() {
  struct Complex c1 = {2, 3};
  struct Complex c2 = {4, 5};
  struct Complex sum;

  sum.real = c1.real + c2.real;
  sum.imag = c1.imag + c2.imag;

  printf("Sum = %.1f + %.1fi", sum.real, sum.imag);
  return 0;
}
