#include <stdio.h>
int main() {
  int marks[5], i, total = 0, high, low;
  float avg;

  printf("Enter 5 marks: ");
  for(i = 0; i < 5; i++) {
    scanf("%d", &marks[i]);
    total += marks[i];
  }
  avg = total / 5.0;
  high = low = marks[0];
  for(i = 1; i < 5; i++) {
    if(marks[i] > high) high = marks[i];
    if(marks[i] < low) low = marks[i];
  }
  printf("Total=%d Avg=%.2f High=%d Low=%d\n", total, avg, high, low);

  // 2D Array - Matrix Addition
  int a[2][2] = {{1,2},{3,4}};
  int b[2][2] = {{5,6},{7,8}};
  int c[2][2];
  printf("Matrix Sum:\n");
  for(i = 0; i < 2; i++) {
    for(int j = 0; j < 2; j++) {
      c[i][j] = a[i][j] + b[i][j];
      printf("%d ", c[i][j]);
    }
    printf("\n");
  }
  return 0;
}
