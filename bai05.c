#include <stdio.h>
#include <string.h>

int main() {
  char arr[][20] = {"apple", "banana", "cherry", "grape", "orange"};
  int size = sizeof(arr) / sizeof(arr[0]);
  char target[20];
  int found = 0;

  printf("Nhập chuỗi cần tìm: ");
  scanf("%s", target);
  for (int i = 0; i < size; i++) {
    if (strcmp(arr[i], target) == 0) {
      printf("Chuỗi \"%s\" được tìm thấy tại vị trí arr[%d]\n", target, i);
      found = 1;
      break;
    }
  }

  if (!found) {
    printf("Không tìm thấy chuỗi \"%s\" trong mảng.\n", target);
  }

  return 0;
}
