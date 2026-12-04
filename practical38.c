#include <stdio.h>
#include <string.h>
int main() {
  char s1[50] = "Hello";
  char s2[50] = "World";
  char temp[50];
  int ch;

  while(1) {
    printf("\n1.Length 2.Copy 3.Join 4.Compare 5.Reverse 0.Exit\n");
    printf("Enter choice: ");
    scanf("%d", &ch);

    switch(ch) {
      case 1: printf("Length = %d", strlen(s1)); break;
      case 2: strcpy(temp, s1); printf("Copied = %s", temp); break;
      case 3: strcpy(temp, s1); strcat(temp, s2);
              printf("Joined = %s", temp); break;
      case 4: printf("Compare = %d (0 means same)", strcmp(s1, s2)); break;
      case 5: strcpy(temp, s1); strrev(temp);
              printf("Reverse = %s", temp); break;
      case 0: return 0;
      default: printf("Wrong choice!");
    }
  }
}
