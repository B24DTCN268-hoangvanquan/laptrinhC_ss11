#include <stdio.h>
int binarySearch(int arr[], int size, int target) {
  int left = 0;
  int right = size - 1;
  while (left <= right) {
    int mid = (left + right) / 2;
    if (arr[mid] == target) {
      return mid;
    } else if (arr[mid] > target) {
      right = mid - 1;
    } else {
      left = mid + 1;
    }
  }
  return -1;
}
int main() {
  int arr[5] = {1, 2, 3, 4, 5};
  int size = sizeof(arr) / sizeof(arr[0]);
  int target;
  printf("Nhập phần tử cần tìm kiếm:");
  scanf("%d", &target);
  printf("Bạn đã nhập: %d\n", target);

  int result = binarySearch(arr, size, target);
  if (result != -1) {
    printf("Phần tử cần tìm ở vị trí thứ arr[%d]", result);
  } else {
    printf("Không tìm thấy phần tử trong mảng");
  }

  return 0;
}