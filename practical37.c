#include <stdio.h>
struct Employee {
  int id;
  char name[20];
  int marks[3]; // Array within Structure
};

int main() {
  struct Employee e[2] = {
    {101, "Rahul", {80, 85, 90}},
    {102, "Priya", {75, 88, 92}}
  };

  for(int i = 0; i < 2; i++) {
    printf("ID: %d Name: %s Marks: ", e[i].id, e[i].name);
    for(int j = 0; j < 3; j++) {
      printf("%d ", e[i].marks[j]);
    }
    printf("\n");
  }
  return 0;
}
