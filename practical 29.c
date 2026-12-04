#include <stdio.h>
int x = 100; // extern jaisa - global

void test() {
  auto int a = 10;
  static int s = 0;
  register int r = 5;
  s++;
  printf("auto=%d static=%d register=%d\n", a, s, r);
}

int main() {
  extern int x;
  printf("extern x = %d\n", x);
  test();
  test();
  test();
  return 0;
}
