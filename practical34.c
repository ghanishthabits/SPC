#include <stdio.h>
struct Student {
  int roll;
  char name[20];
  float marks;
};

int main() {
  struct Student s[3] = {
    {1, "Rahul", 85.5},
    {2, "Priya", 92.0},
    {3, "Aman", 78.5}
  };

  printf("Roll  Name   Marks\n");
  for(int i = 0; i < 3; i++) {
    printf("%d  %s  %.1f\n", s[i].roll, s[i].name, s[i].marks);
  }
  return 0;
}
