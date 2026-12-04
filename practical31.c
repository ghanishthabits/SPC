#include <stdio.h>
int main() {
  int arr[] = {2, 3, 5, 2, 4, 3, 6, 5};
  int n = 8;

  printf("Duplicates: ");
  for(int i = 0; i < n; i++) {
    for(int j = i + 1; j < n; j++) {
      if(arr[i] == arr[j]) {
        printf("%d ", arr[i]);
        break; // ek baar mil gaya to aage mat check karo
      }
    }
  }
  return 0;
}
