#include <limits.h>
#include <stdio.h>

int main() {
  int arr[] = {10, 20, 5, 20, 8};
  int size = sizeof(arr) / sizeof(arr[0]);

  if (size < 2) {
    printf("Mảng phải có ít nhất 2 phần tử.\n");
    return 1;
  }

  int max = INT_MIN;
  int secondMax = INT_MIN;

  for (int i = 0; i < size; i++) {
    if (arr[i] > max) {
      secondMax = max;
      max = arr[i];
    } else if (arr[i] > secondMax && arr[i] != max) {
      secondMax = arr[i];
    }
  }

  if (secondMax == INT_MIN) {
    printf("Không có phần tử lớn thứ hai trong mảng.\n");
  } else {
    printf("Phần tử lớn nhất: %d\n", max);
    printf("Phần tử lớn thứ hai: %d\n", secondMax);
  }

  return 0;
}
