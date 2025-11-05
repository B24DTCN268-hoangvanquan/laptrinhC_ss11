#include <stdio.h>

int main() {
  int arr[] = {1, 2, 3, 2, 4, 2, 3, 3, 3};
  int size = sizeof(arr) / sizeof(arr[0]);

  int maxCount = 0;
  int mostFrequent;

  for (int i = 0; i < size; i++) {
    int count = 0;
    for (int j = 0; j < size; j++) {
      if (arr[i] == arr[j]) {
        count++;
      }
    }
    if (count > maxCount) {
      maxCount = count;
      mostFrequent = arr[i];
    }
  }

  printf("Phần tử xuất hiện nhiều nhất là: %d\n", mostFrequent);
  printf("Số lần xuất hiện: %d\n", maxCount);

  return 0;
}
